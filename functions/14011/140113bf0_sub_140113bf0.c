/* sub_140113bf0 @ 0x140113bf0
 * 6028 bytes, 169 blocks, 1240 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140115380, unwind sub_1401154d0, unwind sub_140115620, unwind sub_140115770, unwind sub_1401158c0, unwind sub_140115a10, unwind sub_140115b50, unwind sub_140115c90 (+43)
 * calls:
 *   0x140113c4d class_141fff7e0::class_141fff7e0
 *   0x140113c59 sub_1401289b0
 *   0x140113c9e class_141fff7e0::class_141fff7e0 (4)
 *   0x140113cb2 class_141fff7e0::class_141fff7e0 (4)
 *   0x140113cc6 class_141fff7e0::class_141fff7e0 (4)
 *   0x140113ce5 sub_1400a1530
 *   0x140113cf6 sub_1400b0580
 *   0x140113d05 sub_1400a1530
 *   0x140113d32 sub_1400a13d0
 *   0x140113dfa free (import)
 *   0x140113eba free (import)
 *   0x140113f7a free (import)
 *   0x14011403a free (import)
 *   0x1401140fa free (import)
 *   0x1401141ba free (import)
 *   0x1401141c2 sub_1401289b0
 *   0x1401141ea sub_1400b4a00
 *   0x14011421c sub_1400b4a00
 *   0x14011428e (indirect)
 *   0x1401142a5 exp2 (import)
 *   0x1401142bd class_141fff7e0::class_141fff7e0
 *   0x1401142c9 class_141fff7e0::class_141fff7e0
 *   0x1401142dd sub_140113bf0
 *   0x1401142ec sub_1400a1530
 *   0x140114306 sub_1400b3c40
 *   0x1401143ca free (import)
 *   0x1401143e6 sub_1400c4620
 *   0x140114424 sub_1400ad5b0
 *   0x14011442c sub_1400ad5a0
 *   0x140114457 sub_1400a13d0
 *   0x14011446a sub_1400bdd20
 *   0x14011447b sub_1400b08a0
 *   0x140114487 sub_1400aeb60
 *   0x14011448f sub_1401289b0
 *   0x1401144ba sub_1400b4a00
 *   0x1401144e6 sub_1400b4a00
 *   0x1401144f4 sub_1400ad5b0
 *   0x1401144fc sub_1400ad5a0
 *   0x140114510 class_141fff7e0::class_141fff7e0 (4)
 *   0x140114526 sub_1400b0580
 *   0x14011453a class_141fff7e0::class_141fff7e0 (4)
 *   0x14011455e sub_1400a13d0
 *   0x140114626 free (import)
 *   0x1401146db free (import)
 *   0x140114790 free (import)
 *   0x14011479d class_141fff7e0::class_141fff7e0 (4)
 *   0x1401147b7 sub_1400b0580
 *   0x1401147d0 sub_1400b3c40
 *   0x1401147e6 sub_1400b61f0
 *   0x1401147f5 sub_1400a1ae0
 *   0x1401148aa free (import)
 *   0x14011495f free (import)
 *   0x140114a14 free (import)
 *   0x140114abd free (import)
 *   0x140114aca class_141fff7e0::class_141fff7e0 (4)
 *   0x140114adb class_141fff7e0::class_141fff7e0 (4)
 *   0x140114af4 sub_1400b0580
 *   0x140114b0d sub_1400b62d0
 *   0x140114b18 sub_1400b4cb0
 *   0x140114b36 class_141fff7e0::class_141fff7e0 (4)
 *   0x140114b53 sub_1400b61f0
 *   0x140114b5f sub_1400b4cb0
 *   0x140114c0e free (import)
 *   0x140114cb7 free (import)
 *   0x140114d6c free (import)
 *   0x140114e21 free (import)
 *   0x140114eca free (import)
 *   0x140114f7f free (import)
 *   0x140115046 free (import)
 *   0x140115106 free (import)
 *   0x1401151c6 free (import)
 *   0x140115286 free (import)
 *   0x140115336 free (import)
 * structure: 139 ifs, 0 switches, 55 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140113bf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_140113bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140113bf0_32) == 16, "");

// 0x140113bf0 sub_140113bf0 (6028 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_140113bf0(struct class_141fff7e0 *a1, void *a2, uint32_t a3)
{
    struct s_140113bf0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v15, v16, v21, v22, v24, v25, v26, v27, v28, v31, v32, v33,
        v34, v35, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v59, v60,
        v61, v62, v63, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v87,
        v88, v89, v90, v91, v94, v95, v96, v97, v98, v101, v102, v103, v104, v105, v108, v109, v110, v111,
        v112, v115, v116, v117, v118, v119, v122, v123, v124, v125, v126, v129, v130, v131, v132, v133,
        v136, v137, v138, v139, v140, v143, v144, v145, v146, v147, v150, v151, v152, v153, v154, v156,
        v158, v159, v160, v161, v162, v165, v166, v167, v168, v169, v172, v173, v174, v175, v176, v179,
        v180, v181, v182, v183, v186, v187, v188, v189, v190, v193, v194, v199, v200;
    double v4;
    uint32_t v11, v12, v13, v19, v197;
    uint8_t v14;
    void *v17, *v29, *v30, *v36, *v37, *v43, *v44, *v50, *v51, *v57, *v58, *v64, *v65, *v71, *v72, *v78,
        *v79, *v85, *v86, *v92, *v93, *v99, *v100, *v106, *v107, *v113, *v114, *v120, *v121, *v127, *v128,
        *v134, *v135, *v141, *v142, *v148, *v149, *v155, *v157, *v163, *v164, *v170, *v171, *v177, *v178,
        *v184, *v185, *v191, *v192, *v195;
    uint16_t v18, v20, v23, v196, v198, v201;
    uint64_t local_2d0;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a0;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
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
    uint64_t local_a0;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = (uint64_t)a1;
    class_141fff7e0__ctor(a1);
    v1 = (struct s_140113bf0_32 *)sub_1401289b0();
    if (a3 > 28) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64 - v2;
        do {
            v4 = as_f64((uint64_t)exp2((double)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 8)(a2, 0, 0xffffffff) /* likely */ / 4294967295.0 + -1.0) /* likely */) * (double)(int64_t)(uint64_t)a3;
        } while (v4 >= (double)(int64_t)(uint64_t)(a3 - (a3 < 51 ? (a3 - 10) >> 1 : 20)));
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_228);
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_1c8);
        sub_140113bf0(&local_198, a2, f64_to_i64_trunc(v4)) /* likely */;
        sub_1400a1530(&local_108, a3 - 2);
        sub_1400b3c40(&local_108, &local_1f8, &local_198);
        local_108 = (uint64_t)&g_141fff7e0;
        v5 = local_f8;
        v6 = local_f0;
        v7 = v5 < v6 ? v5 : v6;
        v8 = local_e8;
        if (v7 == 0) {
            v9 = __clobbered_rdx;
        } else {
            v9 = v8 + (v7 << 3);
            v6 = v7 - 1;
            v10 = v7 & 7;
            while (v10 != 0) {
                v7 = v7 - 1;
                v9 = v9 - 8;
                *(uint64_u *)v9 = 0;
                v10 = v10 - 1;
            }
            if (v6 >= 7) {
                do {
                    *(uint64_u *)(v9 - 8) = 0;
                    *(uint64_u *)(v9 - 16) = 0;
                    *(uint64_u *)(v9 - 24) = 0;
                    *(uint64_u *)(v9 - 32) = 0;
                    *(uint64_u *)(v9 - 40) = 0;
                    *(uint64_u *)(v9 - 48) = 0;
                    *(uint64_u *)(v9 - 56) = 0;
                    v9 = v9 - 64;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 - 8;
                } while (v7 != 0);
            }
        }
        free(v8, v9, v6) /* likely */;
        sub_1400c4620(&local_1f8, &local_108, 1);
        v11 = a3 * a3 / 10;
        v12 = *(uint16_u *)(v2 + ((uint64_t)((uint32_t)(v3 >> 1) - 1) << 1));
        v13 = v11 < v12 ? v11 : v12;
        v14 = 0;
    continue_b61:
        while ((v14 & 1) == 0) {
            v15 = sub_1400ad5b0();
            v16 = sub_1400ad5a0();
            sub_1400a13d0(local_a8, a2, &local_1f8, &local_108, 0, v16, v15);
            sub_1400bdd20(local_a8, &local_198);
            sub_1400b08a0(local_a8, 1);
            sub_1400aeb60(local_a8);
            v17 = *(ptr_u *)sub_1401289b0();
            v18 = *(uint16_u *)v17;
            if (v13 <= v18) {
                v19 = v18;
            } else {
                v20 = v18;
                v21 = 0;
                do {
                    v22 = sub_1400b4a00(local_a8, v20);
                    v21 = (uint32_t)v21 + 1;
                    if (v22 == 0) goto continue_b61;
                    v23 = *(uint16_u *)(v17 + (v21 << 1));
                    v20 = v23;
                } while (v13 > v20);
                v19 = v23;
            }
            if (v19 == v13) {
                if (sub_1400b4a00(local_a8, v13) == 0) continue;
            }
            v24 = sub_1400ad5b0();
            v25 = sub_1400ad5a0();
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_138, 1);
            sub_1400b0580(local_a8, &local_d8, &local_138);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_168, 2);
            sub_1400a13d0(&local_228, a2, &local_168, &local_d8, 0, v25, v24);
            local_168 = (uint64_t)&g_141fff7e0;
            v26 = local_158;
            v27 = local_150;
            v28 = v26 < v27 ? v26 : v27;
            v29 = (void *)local_148;
            if (v28 != 0) {
                v30 = v29 + (v28 << 3);
                v31 = v28 & 7;
                v32 = v28;
                while (v31 != 0) {
                    v32 = v32 - 1;
                    v30 = v30 - 8;
                    *(uint64_u *)v30 = 0;
                    v31 = v31 - 1;
                }
                if (v28 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v30 - 8) = 0;
                        *(uint64_u *)(v30 - 16) = 0;
                        *(uint64_u *)(v30 - 24) = 0;
                        *(uint64_u *)(v30 - 32) = 0;
                        *(uint64_u *)(v30 - 40) = 0;
                        *(uint64_u *)(v30 - 48) = 0;
                        *(uint64_u *)(v30 - 56) = 0;
                        v30 = v30 - 64;
                        *(uint64_u *)v30 = 0;
                        v32 = v32 - 8;
                    } while (v32 != 0);
                }
            }
            free(v29) /* likely */;
            local_d8 = (uint64_t)&g_141fff7e0;
            v33 = local_c8;
            v34 = local_c0;
            v35 = v33 < v34 ? v33 : v34;
            v36 = (void *)local_b8;
            if (v35 != 0) {
                v37 = v36 + (v35 << 3);
                v38 = v35 & 7;
                v39 = v35;
                while (v38 != 0) {
                    v39 = v39 - 1;
                    v37 = v37 - 8;
                    *(uint64_u *)v37 = 0;
                    v38 = v38 - 1;
                }
                if (v35 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v37 - 8) = 0;
                        *(uint64_u *)(v37 - 16) = 0;
                        *(uint64_u *)(v37 - 24) = 0;
                        *(uint64_u *)(v37 - 32) = 0;
                        *(uint64_u *)(v37 - 40) = 0;
                        *(uint64_u *)(v37 - 48) = 0;
                        *(uint64_u *)(v37 - 56) = 0;
                        v37 = v37 - 64;
                        *(uint64_u *)v37 = 0;
                        v39 = v39 - 8;
                    } while (v39 != 0);
                }
            }
            free(v36) /* likely */;
            local_138 = (uint64_t)&g_141fff7e0;
            v40 = local_128;
            v41 = local_120;
            v42 = v40 < v41 ? v40 : v41;
            v43 = (void *)local_118;
            if (v42 != 0) {
                v44 = v43 + (v42 << 3);
                v45 = v42 & 7;
                v46 = v42;
                while (v45 != 0) {
                    v46 = v46 - 1;
                    v44 = v44 - 8;
                    *(uint64_u *)v44 = 0;
                    v45 = v45 - 1;
                }
                if (v42 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v44 - 8) = 0;
                        *(uint64_u *)(v44 - 16) = 0;
                        *(uint64_u *)(v44 - 24) = 0;
                        *(uint64_u *)(v44 - 32) = 0;
                        *(uint64_u *)(v44 - 40) = 0;
                        *(uint64_u *)(v44 - 48) = 0;
                        *(uint64_u *)(v44 - 56) = 0;
                        v44 = v44 - 64;
                        *(uint64_u *)v44 = 0;
                        v46 = v46 - 8;
                    } while (v46 != 0);
                }
            }
            free(v43) /* likely */;
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_258, 1);
            sub_1400b0580(local_a8, &local_168, &local_258);
            sub_1400b3c40(&local_168, &local_138, &local_198);
            sub_1400b61f0(&local_d8, &local_228, &local_138, local_a8);
            sub_1400a1ae0(&local_1c8, &local_d8);
            local_d8 = (uint64_t)&g_141fff7e0;
            v47 = local_c8;
            v48 = local_c0;
            v49 = v47 < v48 ? v47 : v48;
            v50 = (void *)local_b8;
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
                if (v49 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v51 - 8) = 0;
                        *(uint64_u *)(v51 - 16) = 0;
                        *(uint64_u *)(v51 - 24) = 0;
                        *(uint64_u *)(v51 - 32) = 0;
                        *(uint64_u *)(v51 - 40) = 0;
                        *(uint64_u *)(v51 - 48) = 0;
                        *(uint64_u *)(v51 - 56) = 0;
                        v51 = v51 - 64;
                        *(uint64_u *)v51 = 0;
                        v53 = v53 - 8;
                    } while (v53 != 0);
                }
            }
            free(v50) /* likely */;
            local_138 = (uint64_t)&g_141fff7e0;
            v54 = local_128;
            v55 = local_120;
            v56 = v54 < v55 ? v54 : v55;
            v57 = (void *)local_118;
            if (v56 != 0) {
                v58 = v57 + (v56 << 3);
                v59 = v56 & 7;
                v60 = v56;
                while (v59 != 0) {
                    v60 = v60 - 1;
                    v58 = v58 - 8;
                    *(uint64_u *)v58 = 0;
                    v59 = v59 - 1;
                }
                if (v56 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v58 - 8) = 0;
                        *(uint64_u *)(v58 - 16) = 0;
                        *(uint64_u *)(v58 - 24) = 0;
                        *(uint64_u *)(v58 - 32) = 0;
                        *(uint64_u *)(v58 - 40) = 0;
                        *(uint64_u *)(v58 - 48) = 0;
                        *(uint64_u *)(v58 - 56) = 0;
                        v58 = v58 - 64;
                        *(uint64_u *)v58 = 0;
                        v60 = v60 - 8;
                    } while (v60 != 0);
                }
            }
            free(v57) /* likely */;
            local_168 = (uint64_t)&g_141fff7e0;
            v61 = local_158;
            v62 = local_150;
            v63 = v61 < v62 ? v61 : v62;
            v64 = (void *)local_148;
            if (v63 != 0) {
                v65 = v64 + (v63 << 3);
                v66 = v63 & 7;
                v67 = v63;
                while (v66 != 0) {
                    v67 = v67 - 1;
                    v65 = v65 - 8;
                    *(uint64_u *)v65 = 0;
                    v66 = v66 - 1;
                }
                if (v63 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v65 - 8) = 0;
                        *(uint64_u *)(v65 - 16) = 0;
                        *(uint64_u *)(v65 - 24) = 0;
                        *(uint64_u *)(v65 - 32) = 0;
                        *(uint64_u *)(v65 - 40) = 0;
                        *(uint64_u *)(v65 - 48) = 0;
                        *(uint64_u *)(v65 - 56) = 0;
                        v65 = v65 - 64;
                        *(uint64_u *)v65 = 0;
                        v67 = v67 - 8;
                    } while (v67 != 0);
                }
            }
            free(v64) /* likely */;
            local_258 = (uint64_t)&g_141fff7e0;
            v68 = local_248;
            v69 = local_240;
            v70 = v68 < v69 ? v68 : v69;
            v71 = (void *)local_238;
            if (v70 != 0) {
                v72 = v71 + (v70 << 3);
                v73 = v70 & 7;
                v74 = v70;
                while (v73 != 0) {
                    v74 = v74 - 1;
                    v72 = v72 - 8;
                    *(uint64_u *)v72 = 0;
                    v73 = v73 - 1;
                }
                if (v70 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v72 - 8) = 0;
                        *(uint64_u *)(v72 - 16) = 0;
                        *(uint64_u *)(v72 - 24) = 0;
                        *(uint64_u *)(v72 - 32) = 0;
                        *(uint64_u *)(v72 - 40) = 0;
                        *(uint64_u *)(v72 - 48) = 0;
                        *(uint64_u *)(v72 - 56) = 0;
                        v72 = v72 - 64;
                        *(uint64_u *)v72 = 0;
                        v74 = v74 - 8;
                    } while (v74 != 0);
                }
            }
            free(v71) /* likely */;
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d8, 1);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_258, 1);
            sub_1400b0580(&local_1c8, &local_168, &local_258);
            sub_1400b62d0(&local_138, &local_168, local_a8);
            if ((uint32_t)sub_1400b4cb0(&local_138, &local_d8) == 0) {
                class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_2a0, 1);
                sub_1400b61f0(&local_2d0, &local_1c8, &local_198, local_a8);
                v14 = (uint32_t)sub_1400b4cb0(&local_2d0, &local_2a0) == 0;
                local_2d0 = (uint64_t)&g_141fff7e0;
                v75 = local_2c0;
                v76 = local_2b8;
                v77 = v75 < v76 ? v75 : v76;
                v78 = (void *)local_2b0;
                if (v77 != 0) {
                    v79 = v78 + (v77 << 3);
                    v80 = v77 & 7;
                    v81 = v77;
                    while (v80 != 0) {
                        v81 = v81 - 1;
                        v79 = v79 - 8;
                        *(uint64_u *)v79 = 0;
                        v80 = v80 - 1;
                    }
                    if (v77 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v79 - 8) = 0;
                            *(uint64_u *)(v79 - 16) = 0;
                            *(uint64_u *)(v79 - 24) = 0;
                            *(uint64_u *)(v79 - 32) = 0;
                            *(uint64_u *)(v79 - 40) = 0;
                            *(uint64_u *)(v79 - 48) = 0;
                            *(uint64_u *)(v79 - 56) = 0;
                            v79 = v79 - 64;
                            *(uint64_u *)v79 = 0;
                            v81 = v81 - 8;
                        } while (v81 != 0);
                    }
                }
                free(v78) /* likely */;
                local_2a0 = (uint64_t)&g_141fff7e0;
                v82 = local_290;
                v83 = local_288;
                v84 = v82 < v83 ? v82 : v83;
                v85 = (void *)local_280;
                if (v84 != 0) {
                    v86 = v85 + (v84 << 3);
                    v87 = v84 & 7;
                    v88 = v84;
                    while (v87 != 0) {
                        v88 = v88 - 1;
                        v86 = v86 - 8;
                        *(uint64_u *)v86 = 0;
                        v87 = v87 - 1;
                    }
                    if (v84 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v86 - 8) = 0;
                            *(uint64_u *)(v86 - 16) = 0;
                            *(uint64_u *)(v86 - 24) = 0;
                            *(uint64_u *)(v86 - 32) = 0;
                            *(uint64_u *)(v86 - 40) = 0;
                            *(uint64_u *)(v86 - 48) = 0;
                            *(uint64_u *)(v86 - 56) = 0;
                            v86 = v86 - 64;
                            *(uint64_u *)v86 = 0;
                            v88 = v88 - 8;
                        } while (v88 != 0);
                    }
                }
                free(v85) /* likely */;
            } else {
                v14 = 0;
            }
            local_138 = (uint64_t)&g_141fff7e0;
            v89 = local_128;
            v90 = local_120;
            v91 = v89 < v90 ? v89 : v90;
            v92 = (void *)local_118;
            if (v91 != 0) {
                v93 = v92 + (v91 << 3);
                v94 = v91 & 7;
                v95 = v91;
                while (v94 != 0) {
                    v95 = v95 - 1;
                    v93 = v93 - 8;
                    *(uint64_u *)v93 = 0;
                    v94 = v94 - 1;
                }
                if (v91 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v93 - 8) = 0;
                        *(uint64_u *)(v93 - 16) = 0;
                        *(uint64_u *)(v93 - 24) = 0;
                        *(uint64_u *)(v93 - 32) = 0;
                        *(uint64_u *)(v93 - 40) = 0;
                        *(uint64_u *)(v93 - 48) = 0;
                        *(uint64_u *)(v93 - 56) = 0;
                        v93 = v93 - 64;
                        *(uint64_u *)v93 = 0;
                        v95 = v95 - 8;
                    } while (v95 != 0);
                }
            }
            free(v92) /* likely */;
            local_168 = (uint64_t)&g_141fff7e0;
            v96 = local_158;
            v97 = local_150;
            v98 = v96 < v97 ? v96 : v97;
            v99 = (void *)local_148;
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
            local_258 = (uint64_t)&g_141fff7e0;
            v103 = local_248;
            v104 = local_240;
            v105 = v103 < v104 ? v103 : v104;
            v106 = (void *)local_238;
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
            local_d8 = (uint64_t)&g_141fff7e0;
            v110 = local_c8;
            v111 = local_c0;
            v112 = v110 < v111 ? v110 : v111;
            v113 = (void *)local_b8;
            if (v112 != 0) {
                v114 = v113 + (v112 << 3);
                v115 = v112 & 7;
                v116 = v112;
                while (v115 != 0) {
                    v116 = v116 - 1;
                    v114 = v114 - 8;
                    *(uint64_u *)v114 = 0;
                    v115 = v115 - 1;
                }
                if (v112 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v114 - 8) = 0;
                        *(uint64_u *)(v114 - 16) = 0;
                        *(uint64_u *)(v114 - 24) = 0;
                        *(uint64_u *)(v114 - 32) = 0;
                        *(uint64_u *)(v114 - 40) = 0;
                        *(uint64_u *)(v114 - 48) = 0;
                        *(uint64_u *)(v114 - 56) = 0;
                        v114 = v114 - 64;
                        *(uint64_u *)v114 = 0;
                        v116 = v116 - 8;
                    } while (v116 != 0);
                }
            }
            free(v113) /* likely */;
        }
        local_108 = (uint64_t)&g_141fff7e0;
        v117 = local_f8;
        v118 = local_f0;
        v119 = v117 < v118 ? v117 : v118;
        v120 = (void *)local_e8;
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
        local_1f8 = (uint64_t)&g_141fff7e0;
        v124 = local_1e8;
        v125 = local_1e0;
        v126 = v124 < v125 ? v124 : v125;
        v127 = (void *)local_1d8;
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
        local_198 = (uint64_t)&g_141fff7e0;
        v131 = local_188;
        v132 = local_180;
        v133 = v131 < v132 ? v131 : v132;
        v134 = (void *)local_178;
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
        local_1c8 = (uint64_t)&g_141fff7e0;
        v138 = local_1b8;
        v139 = local_1b0;
        v140 = v138 < v139 ? v138 : v139;
        v141 = (void *)local_1a8;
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
        local_228 = (uint64_t)&g_141fff7e0;
        v145 = local_218;
        v146 = local_210;
        v147 = v145 < v146 ? v145 : v146;
        v148 = (void *)local_208;
        if (v147 == 0) {
            free(v148) /* likely */;
            return (struct class_141fff7e0 *)local_a8;
        }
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
        free(v148) /* likely */;
    } else {
        local_270 = a3;
        local_268 = a3 - 1;
        local_260 = (uint32_t)1 << ((uint8_t)((a3 + 1) >> 1) & 0x1f);
        for (;;) {
        continue_140113c96:
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_228, 2);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_1c8, 1);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_1f8, 1);
            sub_1400a1530(&local_108, local_270);
            sub_1400b0580(&local_108, &local_198, &local_1f8);
            sub_1400a1530(&local_d8, local_268);
            sub_1400a13d0(local_a8, a2, &local_d8, &local_198, 0, &local_1c8, &local_228);
            local_d8 = (uint64_t)&g_141fff7e0;
            v152 = local_c8;
            v153 = local_c0;
            v154 = v152 < v153 ? v152 : v153;
            v155 = (void *)local_b8;
            v156 = local_260;
            if (v154 != 0) {
                v157 = v155 + (v154 << 3);
                v158 = v154 & 7;
                v159 = v154;
                while (v158 != 0) {
                    v159 = v159 - 1;
                    v157 = v157 - 8;
                    *(uint64_u *)v157 = 0;
                    v158 = v158 - 1;
                }
                if (v154 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v157 - 8) = 0;
                        *(uint64_u *)(v157 - 16) = 0;
                        *(uint64_u *)(v157 - 24) = 0;
                        *(uint64_u *)(v157 - 32) = 0;
                        *(uint64_u *)(v157 - 40) = 0;
                        *(uint64_u *)(v157 - 48) = 0;
                        *(uint64_u *)(v157 - 56) = 0;
                        v157 = v157 - 64;
                        *(uint64_u *)v157 = 0;
                        v159 = v159 - 8;
                    } while (v159 != 0);
                }
            }
            free(v155) /* likely */;
            local_198 = (uint64_t)&g_141fff7e0;
            v160 = local_188;
            v161 = local_180;
            v162 = v160 < v161 ? v160 : v161;
            v163 = (void *)local_178;
            if (v162 != 0) {
                v164 = v163 + (v162 << 3);
                v165 = v162 & 7;
                v166 = v162;
                while (v165 != 0) {
                    v166 = v166 - 1;
                    v164 = v164 - 8;
                    *(uint64_u *)v164 = 0;
                    v165 = v165 - 1;
                }
                if (v162 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v164 - 8) = 0;
                        *(uint64_u *)(v164 - 16) = 0;
                        *(uint64_u *)(v164 - 24) = 0;
                        *(uint64_u *)(v164 - 32) = 0;
                        *(uint64_u *)(v164 - 40) = 0;
                        *(uint64_u *)(v164 - 48) = 0;
                        *(uint64_u *)(v164 - 56) = 0;
                        v164 = v164 - 64;
                        *(uint64_u *)v164 = 0;
                        v166 = v166 - 8;
                    } while (v166 != 0);
                }
            }
            free(v163) /* likely */;
            local_108 = (uint64_t)&g_141fff7e0;
            v167 = local_f8;
            v168 = local_f0;
            v169 = v167 < v168 ? v167 : v168;
            v170 = (void *)local_e8;
            if (v169 != 0) {
                v171 = v170 + (v169 << 3);
                v172 = v169 & 7;
                v173 = v169;
                while (v172 != 0) {
                    v173 = v173 - 1;
                    v171 = v171 - 8;
                    *(uint64_u *)v171 = 0;
                    v172 = v172 - 1;
                }
                if (v169 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v171 - 8) = 0;
                        *(uint64_u *)(v171 - 16) = 0;
                        *(uint64_u *)(v171 - 24) = 0;
                        *(uint64_u *)(v171 - 32) = 0;
                        *(uint64_u *)(v171 - 40) = 0;
                        *(uint64_u *)(v171 - 48) = 0;
                        *(uint64_u *)(v171 - 56) = 0;
                        v171 = v171 - 64;
                        *(uint64_u *)v171 = 0;
                        v173 = v173 - 8;
                    } while (v173 != 0);
                }
            }
            free(v170) /* likely */;
            local_1f8 = (uint64_t)&g_141fff7e0;
            v174 = local_1e8;
            v175 = local_1e0;
            v176 = v174 < v175 ? v174 : v175;
            v177 = (void *)local_1d8;
            if (v176 != 0) {
                v178 = v177 + (v176 << 3);
                v179 = v176 & 7;
                v180 = v176;
                while (v179 != 0) {
                    v180 = v180 - 1;
                    v178 = v178 - 8;
                    *(uint64_u *)v178 = 0;
                    v179 = v179 - 1;
                }
                if (v176 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v178 - 8) = 0;
                        *(uint64_u *)(v178 - 16) = 0;
                        *(uint64_u *)(v178 - 24) = 0;
                        *(uint64_u *)(v178 - 32) = 0;
                        *(uint64_u *)(v178 - 40) = 0;
                        *(uint64_u *)(v178 - 48) = 0;
                        *(uint64_u *)(v178 - 56) = 0;
                        v178 = v178 - 64;
                        *(uint64_u *)v178 = 0;
                        v180 = v180 - 8;
                    } while (v180 != 0);
                }
            }
            free(v177) /* likely */;
            local_1c8 = (uint64_t)&g_141fff7e0;
            v181 = local_1b8;
            v182 = local_1b0;
            v183 = v181 < v182 ? v181 : v182;
            v184 = (void *)local_1a8;
            if (v183 != 0) {
                v185 = v184 + (v183 << 3);
                v186 = v183 & 7;
                v187 = v183;
                while (v186 != 0) {
                    v187 = v187 - 1;
                    v185 = v185 - 8;
                    *(uint64_u *)v185 = 0;
                    v186 = v186 - 1;
                }
                if (v183 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v185 - 8) = 0;
                        *(uint64_u *)(v185 - 16) = 0;
                        *(uint64_u *)(v185 - 24) = 0;
                        *(uint64_u *)(v185 - 32) = 0;
                        *(uint64_u *)(v185 - 40) = 0;
                        *(uint64_u *)(v185 - 48) = 0;
                        *(uint64_u *)(v185 - 56) = 0;
                        v185 = v185 - 64;
                        *(uint64_u *)v185 = 0;
                        v187 = v187 - 8;
                    } while (v187 != 0);
                }
            }
            free(v184) /* likely */;
            local_228 = (uint64_t)&g_141fff7e0;
            v188 = local_218;
            v189 = local_210;
            v190 = v188 < v189 ? v188 : v189;
            v191 = (void *)local_208;
            if (v190 != 0) {
                v192 = v191 + (v190 << 3);
                v193 = v190 & 7;
                v194 = v190;
                while (v193 != 0) {
                    v194 = v194 - 1;
                    v192 = v192 - 8;
                    *(uint64_u *)v192 = 0;
                    v193 = v193 - 1;
                }
                if (v190 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v192 - 8) = 0;
                        *(uint64_u *)(v192 - 16) = 0;
                        *(uint64_u *)(v192 - 24) = 0;
                        *(uint64_u *)(v192 - 32) = 0;
                        *(uint64_u *)(v192 - 40) = 0;
                        *(uint64_u *)(v192 - 48) = 0;
                        *(uint64_u *)(v192 - 56) = 0;
                        v192 = v192 - 64;
                        *(uint64_u *)v192 = 0;
                        v194 = v194 - 8;
                    } while (v194 != 0);
                }
            }
            free(v191) /* likely */;
            v195 = *(ptr_u *)sub_1401289b0();
            v196 = *(uint16_u *)v195;
            if ((uint32_t)v156 <= v196) {
                v197 = v196;
            } else {
                v198 = v196;
                v199 = 0;
                do {
                    v200 = sub_1400b4a00(local_a8, v198);
                    v199 = (uint32_t)v199 + 1;
                    if (v200 == 0) goto continue_140113c96;
                    v201 = *(uint16_u *)(v195 + (v199 << 1));
                    v198 = v201;
                } while ((uint32_t)v156 > v198);
                v197 = v201;
            }
            if (v197 != (uint32_t)v156) break;
            if (sub_1400b4a00(local_a8, v156) != 0) break;
        }
    }
    return (struct class_141fff7e0 *)local_a8;
}
