/* sub_14010ffd0 @ 0x14010ffd0
 * 6872 bytes, 221 blocks, 1387 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140111ab0, unwind sub_140111ae0, unwind sub_140111b10, unwind sub_140111b40, unwind sub_140111b70, unwind sub_140111ba0, unwind sub_140111bd0, unwind sub_140111c00 (+50)
 * calls:
 *   0x140110003 class_141fff7e0::class_141fff7e0
 *   0x140110013 sub_1400a1530
 *   0x140110021 class_141fff7e0::class_141fff7e0 (4)
 *   0x140110033 sub_1400a1530
 *   0x14011004a sub_1400b0580
 *   0x140110121 free (import)
 *   0x1401101f1 free (import)
 *   0x140110202 class_141fff7e0::class_141fff7e0 (4)
 *   0x140110215 sub_1400b21d0
 *   0x140110225 sub_1400b4cb0
 *   0x140110301 free (import)
 *   0x1401103e1 free (import)
 *   0x140110403 (indirect)
 *   0x140110429 sub_14010ffd0
 *   0x14011044c sub_1400c4620
 *   0x140110472 sub_1400ad5b0
 *   0x14011047a sub_1400ad5a0
 *   0x1401104a9 sub_1400a13d0
 *   0x140110581 free (import)
 *   0x140110661 free (import)
 *   0x140110685 class_141fff7e0::class_141fff7e0 (17)
 *   0x1401106a9 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401106dc sub_1400a13d0
 *   0x14011079a free (import)
 *   0x1401107a5 sub_1400a7890
 *   0x1401107b6 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401107c4 sub_1400b21d0
 *   0x1401107d6 sub_1400b03f0
 *   0x1401107e1 sub_1400b4cb0
 *   0x140110805 sub_14010a970
 *   0x1401108ca free (import)
 *   0x14011098a free (import)
 *   0x140110a4a free (import)
 *   0x140110a5a sub_14010c180
 *   0x140110a72 class_141fff7e0::class_141fff7e0 (4)
 *   0x140110a81 sub_140101170
 *   0x140110b4a free (import)
 *   0x140110b62 class_141fff7e0::class_141fff7e0 (4)
 *   0x140110b77 sub_1400b0580
 *   0x140110b89 sub_1400b3c40
 *   0x140110c4a free (import)
 *   0x140110d0a free (import)
 *   0x140110d23 sub_1400b3c40
 *   0x140110d3a class_141fff7e0::class_141fff7e0 (4)
 *   0x140110d4c sub_1400b21d0
 *   0x140110d65 sub_1400b41f0
 *   0x140110d7a sub_1400b21d0
 *   0x140110d88 sub_1400b0580
 *   0x140110d90 sub_1400b5ba0
 *   0x140110e5a free (import)
 *   0x140110f1a free (import)
 *   0x140110fda free (import)
 *   0x14011109a free (import)
 *   0x14011115a free (import)
 *   0x14011121a free (import)
 *   0x1401112fa free (import)
 *   0x140111317 sub_1401289b0
 *   0x14011134d class_141fff7e0::class_141fff7e0 (4)
 *   0x140111362 sub_1400b61f0
 *   0x14011142a free (import)
 *   0x14011143a class_141fff7e0::class_141fff7e0 (4)
 *   0x140111445 sub_1400b4cb0
 *   0x14011150a free (import)
 *   0x14011151f class_141fff7e0::class_141fff7e0 (4)
 *   0x14011153f sub_1400b61f0
 *   0x14011154a sub_1400b4cb0
 *   0x14011161a free (import)
 *   0x1401116da free (import)
 *   0x1401117aa free (import)
 *   0x1401117ca class_141fff7e0::class_141fff7e0 (17)
 *   0x14011187f free (import)
 *   0x140111934 free (import)
 *   0x1401119e9 free (import)
 *   0x140111a9e free (import)
 * structure: 153 ifs, 0 switches, 61 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_14010ffd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x14010ffd0 sub_14010ffd0 (6872 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_14010ffd0(struct class_141fff7e0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v27, v28,
        v29, v30, v32, v33, v34, v37, v38, v39, v40, v42, v43, v44, v45, v46, v49, v50, v51, v52, v54,
        v55, v56, v59, v60, v61, v62, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v78, v79, v80,
        v81, v82, v85, v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v100, v101, v102, v103, v104,
        v107, v108, v109, v110, v111, v114, v115, v116, v117, v118, v119, v122, v123, v124, v125, v126,
        v129, v130, v131, v132, v133, v136, v137, v138, v139, v140, v143, v144, v145, v146, v147, v150,
        v151, v152, v153, v154, v157, v158, v159, v161, v162, v163, v166, v167, v168, v169, v170, v171,
        v174, v175, v178, v179, v180, v183, v184, v185, v186, v187, v190, v191, v192, v193, v194, v197,
        v198, v199, v200, v201, v205, v206, v207, v208, v209, v212, v213, v214, v215, v216, v219, v220,
        v221, v222, v223, v226, v227, v228, v229, v230, v233, v234;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v25, *v26, *v31, *v35, *v36, *v41, *v47, *v48, *v53, *v57,
        *v58, *v63, *v68, *v69, *v76, *v77, *v83, *v84, *v90, *v91, *v98, *v99, *v105, *v106, *v112, *v113,
        *v120, *v121, *v127, *v128, *v134, *v135, *v141, *v142, *v148, *v149, *v155, *v156, *v164, *v165,
        *v172, *v173, *v181, *v182, *v188, *v189, *v195, *v196, *v202, *v204, *v210, *v211, *v217, *v218,
        *v224, *v225, *v231, *v232;
    uint32_t v160, v176, v177;
    uint8_t v203;
    uint64_t local_338;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_278;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_248;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_218;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_50 = (uint64_t)a1;
    class_141fff7e0__ctor(a1);
    sub_1400a1530(&local_178, a3 - 1);
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_338, 1);
    sub_1400a1530(&local_b8, a3);
    sub_1400b0580(&local_b8, &local_148, &local_338);
    local_b8 = (uint64_t)&g_141fff7e0;
    v1 = local_a8;
    v2 = local_a0;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_98;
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
    local_338 = (uint64_t)&g_141fff7e0;
    v11 = local_328;
    v12 = local_320;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)local_318;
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
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b8, 0x7fcf);
    sub_1400b21d0(&local_b8, &local_338, &local_b8);
    v21 = sub_1400b4cb0(&local_148, &local_338);
    local_338 = (uint64_t)&g_141fff7e0;
    v22 = local_328;
    v23 = local_320;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_318;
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
    local_b8 = (uint64_t)&g_141fff7e0;
    v32 = local_a8;
    v33 = local_a0;
    v34 = v32 < v33 ? v32 : v33;
    v35 = (void *)local_98;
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
    if ((int32_t)v21 < 1) {
        v42 = sub_1400ad5b0();
        v43 = sub_1400ad5a0();
        sub_1400a13d0(local_50, a2, &local_178, &local_148, 1, v43, v42);
        local_148 = (uint64_t)&g_141fff7e0;
        v44 = local_138;
        v45 = local_130;
        v46 = v44 < v45 ? v44 : v45;
        v47 = (void *)local_128;
        if (v46 != 0) {
            v48 = v47 + (v46 << 3);
            v49 = v46 & 7;
            if (v49 == 0) {
                v50 = v46;
            } else {
                v51 = 0;
                do {
                    v48 = v48 - 8;
                    *(uint64_u *)v48 = 0;
                    v51 = v51 + 1;
                } while (v49 != v51);
                v50 = v46 - v51;
            }
            if (v46 - 1 >= 7) {
                v52 = 0;
                do {
                    v53 = v48 + (v52 << 3);
                    *(uint64_u *)(v53 - 8) = 0;
                    *(uint64_u *)(v53 - 16) = 0;
                    *(uint64_u *)(v53 - 24) = 0;
                    *(uint64_u *)(v53 - 32) = 0;
                    *(uint64_u *)(v53 - 40) = 0;
                    *(uint64_u *)(v53 - 48) = 0;
                    *(uint64_u *)(v53 - 56) = 0;
                    *(uint64_u *)(v53 - 64) = 0;
                    v52 = v52 - 8;
                } while (-v50 != v52);
            }
        }
        free(v47) /* likely */;
        local_178 = (uint64_t)&g_141fff7e0;
        v54 = local_168;
        v55 = local_160;
        v56 = v54 < v55 ? v54 : v55;
        v57 = (void *)local_158;
        if (v56 == 0) {
            free(v57) /* likely */;
            return (struct class_141fff7e0 *)local_50;
        }
        v58 = v57 + (v56 << 3);
        v59 = v56 & 7;
        if (v59 == 0) {
            v60 = v56;
        } else {
            v61 = 0;
            do {
                v58 = v58 - 8;
                *(uint64_u *)v58 = 0;
                v61 = v61 + 1;
            } while (v59 != v61);
            v60 = v56 - v61;
        }
        if (v56 - 1 >= 7) {
            v62 = 0;
            do {
                v63 = v58 + (v62 << 3);
                *(uint64_u *)(v63 - 8) = 0;
                *(uint64_u *)(v63 - 16) = 0;
                *(uint64_u *)(v63 - 24) = 0;
                *(uint64_u *)(v63 - 32) = 0;
                *(uint64_u *)(v63 - 40) = 0;
                *(uint64_u *)(v63 - 48) = 0;
                *(uint64_u *)(v63 - 56) = 0;
                *(uint64_u *)(v63 - 64) = 0;
                v62 = v62 - 8;
            } while (-v60 != v62);
        }
        free(v57) /* likely */;
    } else {
        v64 = VCALL(a2, 8)(a2, 0, a3 / 36) /* likely */;
        sub_14010ffd0(&local_1a8, a2, (uint32_t)((a3 + 2) / 3 + v64) + 1) /* likely */;
        local_1b8 = (uint64_t)a2;
        sub_1400c4620(&local_1a8, &local_1e8, 1);
        for (;;) {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_338, 1);
            sub_1400a13d0(local_50, local_1b8, &local_178, &local_148, 0, &local_338, &local_1e8);
            local_338 = (uint64_t)&g_141fff7e0;
            v65 = local_328;
            v66 = local_320;
            v67 = v65 < v66 ? v65 : v66;
            v68 = (void *)local_318;
            if (v67 != 0) {
                v69 = v68 + (v67 << 3);
                v70 = v67 & 7;
                v71 = v67;
                while (v70 != 0) {
                    v71 = v71 - 1;
                    v69 = v69 - 8;
                    *(uint64_u *)v69 = 0;
                    v70 = v70 - 1;
                }
                if (v67 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v69 - 8) = 0;
                        *(uint64_u *)(v69 - 16) = 0;
                        *(uint64_u *)(v69 - 24) = 0;
                        *(uint64_u *)(v69 - 32) = 0;
                        *(uint64_u *)(v69 - 40) = 0;
                        *(uint64_u *)(v69 - 48) = 0;
                        *(uint64_u *)(v69 - 56) = 0;
                        v69 = v69 - 64;
                        *(uint64_u *)v69 = 0;
                        v71 = v71 - 8;
                    } while (v71 != 0);
                }
            }
            free(v68) /* likely */;
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, (uint32_t)sub_1400a7890(&local_148));
            sub_1400b21d0(&local_88, &local_e8, &local_1e8);
            sub_1400b03f0(local_50, &local_b8, &local_e8);
            v72 = sub_1400b4cb0(&local_148, &local_b8);
            sub_14010a970(&local_338, local_50, (int32_t)v72 < 0 ? (uint64_t)&local_148 : (uint64_t)&local_b8, &local_1e8, 0);
            local_b8 = (uint64_t)&g_141fff7e0;
            v73 = local_a8;
            v74 = local_a0;
            v75 = v73 < v74 ? v73 : v74;
            v76 = (void *)local_98;
            if (v75 != 0) {
                v77 = v76 + (v75 << 3);
                v78 = v75 & 7;
                v79 = v75;
                while (v78 != 0) {
                    v79 = v79 - 1;
                    v77 = v77 - 8;
                    *(uint64_u *)v77 = 0;
                    v78 = v78 - 1;
                }
                if (v75 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v77 - 8) = 0;
                        *(uint64_u *)(v77 - 16) = 0;
                        *(uint64_u *)(v77 - 24) = 0;
                        *(uint64_u *)(v77 - 32) = 0;
                        *(uint64_u *)(v77 - 40) = 0;
                        *(uint64_u *)(v77 - 48) = 0;
                        *(uint64_u *)(v77 - 56) = 0;
                        v77 = v77 - 64;
                        *(uint64_u *)v77 = 0;
                        v79 = v79 - 8;
                    } while (v79 != 0);
                }
            }
            free(v76) /* likely */;
            local_e8 = (uint64_t)&g_141fff7e0;
            v80 = local_d8;
            v81 = local_d0;
            v82 = v80 < v81 ? v80 : v81;
            v83 = (void *)local_c8;
            if (v82 != 0) {
                v84 = v83 + (v82 << 3);
                v85 = v82 & 7;
                v86 = v82;
                while (v85 != 0) {
                    v86 = v86 - 1;
                    v84 = v84 - 8;
                    *(uint64_u *)v84 = 0;
                    v85 = v85 - 1;
                }
                if (v82 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v84 - 8) = 0;
                        *(uint64_u *)(v84 - 16) = 0;
                        *(uint64_u *)(v84 - 24) = 0;
                        *(uint64_u *)(v84 - 32) = 0;
                        *(uint64_u *)(v84 - 40) = 0;
                        *(uint64_u *)(v84 - 48) = 0;
                        *(uint64_u *)(v84 - 56) = 0;
                        v84 = v84 - 64;
                        *(uint64_u *)v84 = 0;
                        v86 = v86 - 8;
                    } while (v86 != 0);
                }
            }
            free(v83) /* likely */;
            local_88 = (uint64_t)&g_141fff7e0;
            v87 = local_78;
            v88 = local_70;
            v89 = v87 < v88 ? v87 : v88;
            v90 = (void *)local_68;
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
            for (;;) {
                if ((uint8_t)sub_14010c180(&local_338, local_50) == 0) break;
                class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b8, 2);
                v94 = sub_140101170(local_50, &local_b8);
                local_b8 = (uint64_t)&g_141fff7e0;
                v95 = local_a8;
                v96 = local_a0;
                v97 = v95 < v96 ? v95 : v96;
                v98 = (void *)local_98;
                if (v97 != 0) {
                    v99 = v98 + (v97 << 3);
                    v100 = v97 & 7;
                    v101 = v97;
                    while (v100 != 0) {
                        v101 = v101 - 1;
                        v99 = v99 - 8;
                        *(uint64_u *)v99 = 0;
                        v100 = v100 - 1;
                    }
                    if (v97 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v99 - 8) = 0;
                            *(uint64_u *)(v99 - 16) = 0;
                            *(uint64_u *)(v99 - 24) = 0;
                            *(uint64_u *)(v99 - 32) = 0;
                            *(uint64_u *)(v99 - 40) = 0;
                            *(uint64_u *)(v99 - 48) = 0;
                            *(uint64_u *)(v99 - 56) = 0;
                            v99 = v99 - 64;
                            *(uint64_u *)v99 = 0;
                            v101 = v101 - 8;
                        } while (v101 != 0);
                    }
                }
                free(v98) /* likely */;
                if ((uint8_t)v94 == 0) continue;
                class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, 1);
                sub_1400b0580(local_50, &local_e8, &local_88);
                sub_1400b3c40(&local_e8, &local_b8, &local_1a8);
                local_e8 = (uint64_t)&g_141fff7e0;
                v102 = local_d8;
                v103 = local_d0;
                v104 = v102 < v103 ? v102 : v103;
                v105 = (void *)local_c8;
                if (v104 != 0) {
                    v106 = v105 + (v104 << 3);
                    v107 = v104 & 7;
                    v108 = v104;
                    while (v107 != 0) {
                        v108 = v108 - 1;
                        v106 = v106 - 8;
                        *(uint64_u *)v106 = 0;
                        v107 = v107 - 1;
                    }
                    if (v104 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v106 - 8) = 0;
                            *(uint64_u *)(v106 - 16) = 0;
                            *(uint64_u *)(v106 - 24) = 0;
                            *(uint64_u *)(v106 - 32) = 0;
                            *(uint64_u *)(v106 - 40) = 0;
                            *(uint64_u *)(v106 - 48) = 0;
                            *(uint64_u *)(v106 - 56) = 0;
                            v106 = v106 - 64;
                            *(uint64_u *)v106 = 0;
                            v108 = v108 - 8;
                        } while (v108 != 0);
                    }
                }
                free(v105) /* likely */;
                local_88 = (uint64_t)&g_141fff7e0;
                v109 = local_78;
                v110 = local_70;
                v111 = v109 < v110 ? v109 : v110;
                v112 = (void *)local_68;
                if (v111 != 0) {
                    v113 = v112 + (v111 << 3);
                    v114 = v111 & 7;
                    v115 = v111;
                    while (v114 != 0) {
                        v115 = v115 - 1;
                        v113 = v113 - 8;
                        *(uint64_u *)v113 = 0;
                        v114 = v114 - 1;
                    }
                    if (v111 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v113 - 8) = 0;
                            *(uint64_u *)(v113 - 16) = 0;
                            *(uint64_u *)(v113 - 24) = 0;
                            *(uint64_u *)(v113 - 32) = 0;
                            *(uint64_u *)(v113 - 40) = 0;
                            *(uint64_u *)(v113 - 48) = 0;
                            *(uint64_u *)(v113 - 56) = 0;
                            v113 = v113 - 64;
                            *(uint64_u *)v113 = 0;
                            v115 = v115 - 8;
                        } while (v115 != 0);
                    }
                }
                free(v112) /* likely */;
                sub_1400b3c40(&local_b8, &local_118, &local_1a8);
                class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_278, 4);
                sub_1400b21d0(&local_278, &local_88, &local_118);
                sub_1400b41f0(&local_b8, &local_218, &local_1a8);
                sub_1400b21d0(&local_218, &local_248, &local_218);
                sub_1400b0580(&local_248, &local_e8, &local_88);
                v116 = sub_1400b5ba0(&local_e8);
                local_e8 = (uint64_t)&g_141fff7e0;
                v117 = local_d8;
                v118 = local_d0;
                v119 = v117 < v118 ? v117 : v118;
                v120 = (void *)local_c8;
                if (v119 != 0) {
                    v121 = v120 + (v119 << 3);
                    v122 = v119 & 7;
                    v123 = v119;
                    while (v122 != 0) {
                        v123 = v123 - 1;
                        v121 = v121 - 8;
                        *(uint64_u *)v121 = 0;
                        v122 = v122 - 1;
                    }
                    if (v119 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v121 - 8) = 0;
                            *(uint64_u *)(v121 - 16) = 0;
                            *(uint64_u *)(v121 - 24) = 0;
                            *(uint64_u *)(v121 - 32) = 0;
                            *(uint64_u *)(v121 - 40) = 0;
                            *(uint64_u *)(v121 - 48) = 0;
                            *(uint64_u *)(v121 - 56) = 0;
                            v121 = v121 - 64;
                            *(uint64_u *)v121 = 0;
                            v123 = v123 - 8;
                        } while (v123 != 0);
                    }
                }
                free(v120) /* likely */;
                local_248 = (uint64_t)&g_141fff7e0;
                v124 = local_238;
                v125 = local_230;
                v126 = v124 < v125 ? v124 : v125;
                v127 = (void *)local_228;
                if (v126 != 0) {
                    v128 = v127 + (v126 << 3);
                    v129 = v126 & 7;
                    v130 = v126;
                    while (v129 != 0) {
                        v130 = v130 - 1;
                        v128 = v128 - 8;
                        *(uint64_u *)v128 = 0;
                        v129 = v129 - 1;
                    }
                    if (v126 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v128 - 8) = 0;
                            *(uint64_u *)(v128 - 16) = 0;
                            *(uint64_u *)(v128 - 24) = 0;
                            *(uint64_u *)(v128 - 32) = 0;
                            *(uint64_u *)(v128 - 40) = 0;
                            *(uint64_u *)(v128 - 48) = 0;
                            *(uint64_u *)(v128 - 56) = 0;
                            v128 = v128 - 64;
                            *(uint64_u *)v128 = 0;
                            v130 = v130 - 8;
                        } while (v130 != 0);
                    }
                }
                free(v127) /* likely */;
                local_218 = (uint64_t)&g_141fff7e0;
                v131 = local_208;
                v132 = local_200;
                v133 = v131 < v132 ? v131 : v132;
                v134 = (void *)local_1f8;
                if (v133 != 0) {
                    v135 = v134 + (v133 << 3);
                    v136 = v133 & 7;
                    v137 = v133;
                    while (v136 != 0) {
                        v137 = v137 - 1;
                        v135 = v135 - 8;
                        *(uint64_u *)v135 = 0;
                        v136 = v136 - 1;
                    }
                    if (v133 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v135 - 8) = 0;
                            *(uint64_u *)(v135 - 16) = 0;
                            *(uint64_u *)(v135 - 24) = 0;
                            *(uint64_u *)(v135 - 32) = 0;
                            *(uint64_u *)(v135 - 40) = 0;
                            *(uint64_u *)(v135 - 48) = 0;
                            *(uint64_u *)(v135 - 56) = 0;
                            v135 = v135 - 64;
                            *(uint64_u *)v135 = 0;
                            v137 = v137 - 8;
                        } while (v137 != 0);
                    }
                }
                free(v134) /* likely */;
                local_88 = (uint64_t)&g_141fff7e0;
                v138 = local_78;
                v139 = local_70;
                v140 = v138 < v139 ? v138 : v139;
                v141 = (void *)local_68;
                if (v140 != 0) {
                    v142 = v141 + (v140 << 3);
                    v143 = v140 & 7;
                    v144 = v140;
                    while (v143 != 0) {
                        v144 = v144 - 1;
                        v142 = v142 - 8;
                        *(uint64_u *)v142 = 0;
                        v143 = v143 - 1;
                    }
                    if (v140 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v142 - 8) = 0;
                            *(uint64_u *)(v142 - 16) = 0;
                            *(uint64_u *)(v142 - 24) = 0;
                            *(uint64_u *)(v142 - 32) = 0;
                            *(uint64_u *)(v142 - 40) = 0;
                            *(uint64_u *)(v142 - 48) = 0;
                            *(uint64_u *)(v142 - 56) = 0;
                            v142 = v142 - 64;
                            *(uint64_u *)v142 = 0;
                            v144 = v144 - 8;
                        } while (v144 != 0);
                    }
                }
                free(v141) /* likely */;
                local_278 = (uint64_t)&g_141fff7e0;
                v145 = local_268;
                v146 = local_260;
                v147 = v145 < v146 ? v145 : v146;
                v148 = (void *)local_258;
                if (v147 != 0) {
                    v149 = v148 + (v147 << 3);
                    v150 = v147 & 7;
                    v151 = v147;
                    while (v150 != 0) {
                        v151 = v151 - 1;
                        v149 = v149 - 8;
                        *(uint64_u *)v149 = 0;
                        v150 = v150 - 1;
                    }
                    if (v147 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v149 - 8) = 0;
                            *(uint64_u *)(v149 - 16) = 0;
                            *(uint64_u *)(v149 - 24) = 0;
                            *(uint64_u *)(v149 - 32) = 0;
                            *(uint64_u *)(v149 - 40) = 0;
                            *(uint64_u *)(v149 - 48) = 0;
                            *(uint64_u *)(v149 - 56) = 0;
                            v149 = v149 - 64;
                            *(uint64_u *)v149 = 0;
                            v151 = v151 - 8;
                        } while (v151 != 0);
                    }
                }
                free(v148) /* likely */;
                local_118 = (uint64_t)&g_141fff7e0;
                v152 = local_108;
                v153 = local_100;
                v154 = v152 < v153 ? v152 : v153;
                v155 = (void *)local_f8;
                if (v154 != 0) {
                    v156 = v155 + (v154 << 3);
                    v157 = v154 & 7;
                    v158 = v154;
                    while (v157 != 0) {
                        v158 = v158 - 1;
                        v156 = v156 - 8;
                        *(uint64_u *)v156 = 0;
                        v157 = v157 - 1;
                    }
                    if (v154 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v156 - 8) = 0;
                            *(uint64_u *)(v156 - 16) = 0;
                            *(uint64_u *)(v156 - 24) = 0;
                            *(uint64_u *)(v156 - 32) = 0;
                            *(uint64_u *)(v156 - 40) = 0;
                            *(uint64_u *)(v156 - 48) = 0;
                            *(uint64_u *)(v156 - 56) = 0;
                            v156 = v156 - 64;
                            *(uint64_u *)v156 = 0;
                            v158 = v158 - 8;
                        } while (v158 != 0);
                    }
                }
                free(v155) /* likely */;
                if ((uint8_t)v116 == 0) {
                    v159 = *(uint64_u *)sub_1401289b0();
                    local_1b0 = v159;
                    local_54 = v159;
                    v160 = 0;
                    for (;;) {
                        if (v160 > 49) break;
                        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, *(uint16_u *)(local_1b0 + ((uint64_t)v160 << 1)));
                        sub_1400b61f0(&local_e8, &local_88, &local_b8, local_50);
                        local_88 = (uint64_t)&g_141fff7e0;
                        v161 = local_78;
                        v162 = local_70;
                        v163 = v161 < v162 ? v161 : v162;
                        v164 = (void *)local_68;
                        if (v163 != 0) {
                            v165 = v164 + (v163 << 3);
                            v166 = v163 & 7;
                            v167 = v163;
                            while (v166 != 0) {
                                v167 = v167 - 1;
                                v165 = v165 - 8;
                                *(uint64_u *)v165 = 0;
                                v166 = v166 - 1;
                            }
                            if (v163 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v165 - 8) = 0;
                                    *(uint64_u *)(v165 - 16) = 0;
                                    *(uint64_u *)(v165 - 24) = 0;
                                    *(uint64_u *)(v165 - 32) = 0;
                                    *(uint64_u *)(v165 - 40) = 0;
                                    *(uint64_u *)(v165 - 48) = 0;
                                    *(uint64_u *)(v165 - 56) = 0;
                                    v165 = v165 - 64;
                                    *(uint64_u *)v165 = 0;
                                    v167 = v167 - 8;
                                } while (v167 != 0);
                            }
                        }
                        free(v164) /* likely */;
                        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, 1);
                        v168 = sub_1400b4cb0(&local_e8, &local_88);
                        local_88 = (uint64_t)&g_141fff7e0;
                        v169 = local_78;
                        v170 = local_70;
                        v171 = v169 < v170 ? v169 : v170;
                        v172 = (void *)local_68;
                        if (v171 != 0) {
                            v173 = v172 + (v171 << 3);
                            v174 = v171 & 7;
                            v175 = v171;
                            while (v174 != 0) {
                                v175 = v175 - 1;
                                v173 = v173 - 8;
                                *(uint64_u *)v173 = 0;
                                v174 = v174 - 1;
                            }
                            if (v171 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v173 - 8) = 0;
                                    *(uint64_u *)(v173 - 16) = 0;
                                    *(uint64_u *)(v173 - 24) = 0;
                                    *(uint64_u *)(v173 - 32) = 0;
                                    *(uint64_u *)(v173 - 40) = 0;
                                    *(uint64_u *)(v173 - 48) = 0;
                                    *(uint64_u *)(v173 - 56) = 0;
                                    v173 = v173 - 64;
                                    *(uint64_u *)v173 = 0;
                                    v175 = v175 - 8;
                                } while (v175 != 0);
                            }
                        }
                        free(v172) /* likely */;
                        if ((uint32_t)v168 == 0) {
                            v176 = 0;
                        } else {
                            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, 1);
                            sub_1400b61f0(&local_118, &local_e8, &local_1a8, local_50);
                            v177 = ((uint64_t)&local_118 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(&local_118, &local_88) == 0);
                            local_118 = (uint64_t)&g_141fff7e0;
                            v178 = local_108;
                            v179 = local_100;
                            v180 = v178 < v179 ? v178 : v179;
                            v181 = (void *)local_f8;
                            if (v180 != 0) {
                                v182 = v181 + (v180 << 3);
                                v183 = v180 & 7;
                                v184 = v180;
                                while (v183 != 0) {
                                    v184 = v184 - 1;
                                    v182 = v182 - 8;
                                    *(uint64_u *)v182 = 0;
                                    v183 = v183 - 1;
                                }
                                if (v180 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v182 - 8) = 0;
                                        *(uint64_u *)(v182 - 16) = 0;
                                        *(uint64_u *)(v182 - 24) = 0;
                                        *(uint64_u *)(v182 - 32) = 0;
                                        *(uint64_u *)(v182 - 40) = 0;
                                        *(uint64_u *)(v182 - 48) = 0;
                                        *(uint64_u *)(v182 - 56) = 0;
                                        v182 = v182 - 64;
                                        *(uint64_u *)v182 = 0;
                                        v184 = v184 - 8;
                                    } while (v184 != 0);
                                }
                            }
                            free(v181) /* likely */;
                            local_88 = (uint64_t)&g_141fff7e0;
                            v185 = local_78;
                            v186 = local_70;
                            v187 = v185 < v186 ? v185 : v186;
                            v188 = (void *)local_68;
                            if (v187 != 0) {
                                v189 = v188 + (v187 << 3);
                                v190 = v187 & 7;
                                v191 = v187;
                                while (v190 != 0) {
                                    v191 = v191 - 1;
                                    v189 = v189 - 8;
                                    *(uint64_u *)v189 = 0;
                                    v190 = v190 - 1;
                                }
                                if (v187 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v189 - 8) = 0;
                                        *(uint64_u *)(v189 - 16) = 0;
                                        *(uint64_u *)(v189 - 24) = 0;
                                        *(uint64_u *)(v189 - 32) = 0;
                                        *(uint64_u *)(v189 - 40) = 0;
                                        *(uint64_u *)(v189 - 48) = 0;
                                        *(uint64_u *)(v189 - 56) = 0;
                                        v189 = v189 - 64;
                                        *(uint64_u *)v189 = 0;
                                        v191 = v191 - 8;
                                    } while (v191 != 0);
                                }
                            }
                            free(v188) /* likely */;
                            local_54 = v177;
                            v176 = 1;
                        }
                        local_e8 = (uint64_t)&g_141fff7e0;
                        v192 = local_d8;
                        v193 = local_d0;
                        v194 = v192 < v193 ? v192 : v193;
                        v195 = (void *)local_c8;
                        if (v194 == 0) goto continue_b198;
                        v196 = v195 + (v194 << 3);
                        v197 = v194 & 7;
                        v198 = v194;
                        while (v197 != 0) {
                            v198 = v198 - 1;
                            v196 = v196 - 8;
                            *(uint64_u *)v196 = 0;
                            v197 = v197 - 1;
                        }
                        if (v194 - 1 < 7) goto continue_b198;
                        do {
                            *(uint64_u *)(v196 - 8) = 0;
                            *(uint64_u *)(v196 - 16) = 0;
                            *(uint64_u *)(v196 - 24) = 0;
                            *(uint64_u *)(v196 - 32) = 0;
                            *(uint64_u *)(v196 - 40) = 0;
                            *(uint64_u *)(v196 - 48) = 0;
                            *(uint64_u *)(v196 - 56) = 0;
                            v196 = v196 - 64;
                            *(uint64_u *)v196 = 0;
                            v198 = v198 - 8;
                        } while (v198 != 0);
                    continue_b198:
                        free(v195) /* likely */;
                        if (v176 != 0) goto L_b149;
                        v160 = v160 + 1;
                    }
                }
                local_54 = 0;
            L_b149:
                local_b8 = (uint64_t)&g_141fff7e0;
                v199 = local_a8;
                v200 = local_a0;
                v201 = v199 < v200 ? v199 : v200;
                v202 = (void *)local_98;
                v203 = local_54;
                if (v201 != 0) {
                    v204 = v202 + (v201 << 3);
                    v205 = v201 & 7;
                    v206 = v201;
                    while (v205 != 0) {
                        v206 = v206 - 1;
                        v204 = v204 - 8;
                        *(uint64_u *)v204 = 0;
                        v205 = v205 - 1;
                    }
                    if (v201 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v204 - 8) = 0;
                            *(uint64_u *)(v204 - 16) = 0;
                            *(uint64_u *)(v204 - 24) = 0;
                            *(uint64_u *)(v204 - 32) = 0;
                            *(uint64_u *)(v204 - 40) = 0;
                            *(uint64_u *)(v204 - 48) = 0;
                            *(uint64_u *)(v204 - 56) = 0;
                            v204 = v204 - 64;
                            *(uint64_u *)v204 = 0;
                            v206 = v206 - 8;
                        } while (v206 != 0);
                    }
                }
                free(v202) /* likely */;
                if ((v203 & 1) == 0) continue;
                class_141fff7e0__ctor_17((struct class_141fff7e0 *)&local_338, __noarg, __noarg, __noarg) /* likely */;
                local_1e8 = (uint64_t)&g_141fff7e0;
                v207 = local_1d8;
                v208 = local_1d0;
                v209 = v207 < v208 ? v207 : v208;
                v210 = (void *)local_1c8;
                if (v209 != 0) {
                    v211 = v210 + (v209 << 3);
                    v212 = v209 & 7;
                    v213 = v209;
                    while (v212 != 0) {
                        v213 = v213 - 1;
                        v211 = v211 - 8;
                        *(uint64_u *)v211 = 0;
                        v212 = v212 - 1;
                    }
                    if (v209 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v211 - 8) = 0;
                            *(uint64_u *)(v211 - 16) = 0;
                            *(uint64_u *)(v211 - 24) = 0;
                            *(uint64_u *)(v211 - 32) = 0;
                            *(uint64_u *)(v211 - 40) = 0;
                            *(uint64_u *)(v211 - 48) = 0;
                            *(uint64_u *)(v211 - 56) = 0;
                            v211 = v211 - 64;
                            *(uint64_u *)v211 = 0;
                            v213 = v213 - 8;
                        } while (v213 != 0);
                    }
                }
                free(v210) /* likely */;
                local_1a8 = (uint64_t)&g_141fff7e0;
                v214 = local_198;
                v215 = local_190;
                v216 = v214 < v215 ? v214 : v215;
                v217 = (void *)local_188;
                if (v216 != 0) {
                    v218 = v217 + (v216 << 3);
                    v219 = v216 & 7;
                    v220 = v216;
                    while (v219 != 0) {
                        v220 = v220 - 1;
                        v218 = v218 - 8;
                        *(uint64_u *)v218 = 0;
                        v219 = v219 - 1;
                    }
                    if (v216 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v218 - 8) = 0;
                            *(uint64_u *)(v218 - 16) = 0;
                            *(uint64_u *)(v218 - 24) = 0;
                            *(uint64_u *)(v218 - 32) = 0;
                            *(uint64_u *)(v218 - 40) = 0;
                            *(uint64_u *)(v218 - 48) = 0;
                            *(uint64_u *)(v218 - 56) = 0;
                            v218 = v218 - 64;
                            *(uint64_u *)v218 = 0;
                            v220 = v220 - 8;
                        } while (v220 != 0);
                    }
                }
                free(v217) /* likely */;
                local_148 = (uint64_t)&g_141fff7e0;
                v221 = local_138;
                v222 = local_130;
                v223 = v221 < v222 ? v221 : v222;
                v224 = (void *)local_128;
                if (v223 != 0) {
                    v225 = v224 + (v223 << 3);
                    v226 = v223 & 7;
                    v227 = v223;
                    while (v226 != 0) {
                        v227 = v227 - 1;
                        v225 = v225 - 8;
                        *(uint64_u *)v225 = 0;
                        v226 = v226 - 1;
                    }
                    if (v223 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v225 - 8) = 0;
                            *(uint64_u *)(v225 - 16) = 0;
                            *(uint64_u *)(v225 - 24) = 0;
                            *(uint64_u *)(v225 - 32) = 0;
                            *(uint64_u *)(v225 - 40) = 0;
                            *(uint64_u *)(v225 - 48) = 0;
                            *(uint64_u *)(v225 - 56) = 0;
                            v225 = v225 - 64;
                            *(uint64_u *)v225 = 0;
                            v227 = v227 - 8;
                        } while (v227 != 0);
                    }
                }
                free(v224) /* likely */;
                local_178 = (uint64_t)&g_141fff7e0;
                v228 = local_168;
                v229 = local_160;
                v230 = v228 < v229 ? v228 : v229;
                v231 = (void *)local_158;
                if (v230 == 0) {
                    free(v231) /* likely */;
                    return (struct class_141fff7e0 *)local_50;
                }
                v232 = v231 + (v230 << 3);
                v233 = v230 & 7;
                v234 = v230;
                while (v233 != 0) {
                    v234 = v234 - 1;
                    v232 = v232 - 8;
                    *(uint64_u *)v232 = 0;
                    v233 = v233 - 1;
                }
                if (v230 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v232 - 8) = 0;
                        *(uint64_u *)(v232 - 16) = 0;
                        *(uint64_u *)(v232 - 24) = 0;
                        *(uint64_u *)(v232 - 32) = 0;
                        *(uint64_u *)(v232 - 40) = 0;
                        *(uint64_u *)(v232 - 48) = 0;
                        *(uint64_u *)(v232 - 56) = 0;
                        v232 = v232 - 64;
                        *(uint64_u *)v232 = 0;
                        v234 = v234 - 8;
                    } while (v234 != 0);
                }
                free(v231) /* likely */;
                return (struct class_141fff7e0 *)local_50;
            }
            class_141fff7e0__ctor_17((struct class_141fff7e0 *)&local_338, __noarg, __noarg, __noarg) /* likely */;
        }
    }
    return (struct class_141fff7e0 *)local_50;
}
