/* sub_140639980 @ 0x140639980
 * 13198 bytes, 385 blocks, 2842 instructions; found by UnwindHint (High confidence); state ok
 * structure: 194 ifs, 0 switches, 0 loops, 17 gotos, 15 labels
 * premises: P5 116 loads from read-only memory folded
 * globals:
 *   0x1424fb588 g_1424fb588 read|write 4
 *   0x1424fb58c g_1424fb58c read|write 4
 *   0x1424fb590 g_1424fb590 read|write 4
 *   0x1424fb594 g_1424fb594 read|write 4
 *   0x1424fb598 g_1424fb598 read|write 4
 *   0x1424fb59c g_1424fb59c read|write 4
 *   0x1424fb5a0 g_1424fb5a0 read|write 4
 *   0x1424fb5a8 g_1424fb5a8 read|write 4
 *   0x1424fb5ac g_1424fb5ac read|write 4
 *   0x1424fb5b0 g_1424fb5b0 read|write 4
 * interface:
 *   signature: i32@rax sub_140639980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140639980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140639980_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_1) == 12, "");

struct s_140639980_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_0) == 12, "");

struct s_140639980_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_3) == 12, "");

struct s_140639980_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_2) == 12, "");

struct s_140639980_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_32) == 12, "");

struct s_140639980_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_33) == 12, "");

struct s_140639980_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639980_34) == 12, "");

// 0x140639980 sub_140639980 (13198 bytes)
// likely: the result (heuristic)
int32_t sub_140639980(struct s_140639980_0 *a1, struct s_140639980_1 *a2, struct s_140639980_2 *a3, struct s_140639980_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140639980_34 *v1;
    void *v2;
    struct s_140639980_33 *v3;
    struct s_140639980_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v65, v66, v67, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v80, v81, v83, v84, v85, v86, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102,
        v105, v106, v107, v110, v111, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v125,
        v126, v129, v130, v131, v134, v135, v137, v139, v140, v141, v142, v143, v144, v145, v146, v148,
        v149, v152, v153, v154, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v170, v171, v174, v175, v176, v179, v180, v182, v183, v185, v186, v187, v188, v189, v190, v191,
        v192, v194, v195, v198, v199, v200, v203, v204, v206, v208, v209, v210, v211, v212, v213, v214,
        v215, v217, v218, v221, v222, v223, v226, v227, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v239, v240, v243, v244, v245, v249, v250, v254, v256, v257, v258, v259, v260, v261, v262,
        v263, v265, v266, v269, v270, v271, v275, v276, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v287, v288, v289, v290, v291, v295, v296, v297, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v316, v317, v318, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v339, v340, v341, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v358, v359, v360, v361, v362;
    uint64_t v12, v43, v62, v228, v246, v252, v272, v356, v357;
    uint128_t v20, v28, v30, v32, v44, v45, v68, v70, v79, v87, v100, v103, v108, v112, v115, v124, v127,
        v132, v136, v138, v147, v150, v155, v169, v172, v177, v181, v184, v193, v196, v201, v205, v207,
        v216, v219, v224, v238, v241, v247, v253, v255, v264, v267, v273, v292, v293, v298, v313, v314,
        v319, v342, v343;
    bool v47, v82, v104, v128, v151, v173, v197, v220, v242, v268, v294, v315;
    uint32_t v60, v61, v63, v64, v88, v109, v133, v156, v178, v202, v225, v248, v251, v274, v277, v299,
        v320, v338;
    uint8_t local_138[8];
    uint8_t local_118[8];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_140639980_34 *)a8;
    v2 = (void *)a7;
    v3 = (struct s_140639980_33 *)a6;
    v4 = (struct s_140639980_32 *)a5;
    v5 = a2->f0x4_f32 - a1->f0x4_f32;
    v6 = a2->f0x8_f32 - a1->f0x8_f32;
    v7 = a2->f0x0_f32;
    v8 = v7 - a1->f0x0_f32;
    v9 = v5 * v5 + v8 * v8 + v6 * v6;
    if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v10 = 1.0f / f32_sqrt(v9);
            v5 = v10 * v5;
            *(uint128_u *)local_e8 = insert128(0x3f800000, as_u32(v10 * v6), 0, 32);
            v11 = v10 * v8;
            v12 = insert128(0x3f800000, as_u32(v5), 0, 32);
        } else {
            *(uint32_u *)local_e8 = 0;
            v5 = 0.0f;
            v11 = 0.0f;
            v12 = 0;
        }
    } else {
        *(float_u *)local_118 = v8;
        *(float_u *)&local_118[4] = v5;
        v11 = *(float_u *)local_118;
        *(uint128_u *)local_e8 = (uint128_t)as_u32(v6);
        v12 = ((uint64_t)as_u32(v5) << 32) | as_u32(v5);
    }
    v13 = a3->f0x8_f32 - a2->f0x8_f32;
    v14 = a3->f0x0_f32;
    v15 = a3->f0x4_f32;
    v16 = v14 - v7;
    v17 = v15 - a2->f0x4_f32;
    v18 = v17 * v17 + v16 * v16 + v13 * v13;
    if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
        if (!(1e-8f > v18)) {
            v19 = 1.0f / f32_sqrt(v18);
            v16 = v19 * v16;
            v17 = v19 * v17;
            v13 = v19 * v13;
            *(float_u *)local_138 = v17;
            v20 = insert128(0x3f800000, as_u32(v13), 0, 32);
            v21 = v16;
        } else {
            *(uint32_u *)local_138 = 0;
            v20 = 0;
            v17 = 0.0f;
            v16 = 0.0f;
            v13 = 0.0f;
            v21 = 0.0f;
        }
    } else {
        *(float_u *)local_138 = v17;
        *(float_u *)&local_138[4] = v17;
        *(float_u *)local_118 = v16;
        *(float_u *)&local_118[4] = v17;
        v20 = (uint128_t)as_u32(v13);
        v21 = *(float_u *)local_118;
    }
    v22 = a1->f0x0_f32 - v14;
    v23 = a1->f0x4_f32 - v15;
    v24 = a1->f0x8_f32 - a3->f0x8_f32;
    v25 = v23 * v23 + v22 * v22 + v24 * v24;
    if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
        if (!(1e-8f > v25)) {
            v26 = 1.0f / f32_sqrt(v25);
            *(float_u *)local_118 = v26 * v23;
            *(uint128_u *)local_f8 = insert128(0x3f800000, as_u32(v26 * v24), 0, 32);
            v27 = v26 * v22;
        } else {
            *(uint32_u *)local_118 = 0;
            *(uint32_u *)local_f8 = 0;
            v27 = 0.0f;
        }
    } else {
        *(float_u *)local_108 = v22;
        *(float_u *)&local_108[4] = v23;
        *(uint128_u *)local_f8 = (uint128_t)as_u32(v24);
        *(float_u *)local_118 = v23;
        *(float_u *)&local_118[4] = v23;
        v27 = *(float_u *)local_108;
    }
    v28 = *(uint128_u *)local_e8;
    v29 = as_f32((uint32_t)v20) * v5 - v17 * as_f32((uint32_t)v28);
    v30 = insert128(v20, as_u32(v29), 0, 32);
    v31 = as_f32((uint32_t)v28) * v16 - as_f32((uint32_t)v20) * v11;
    v32 = insert128(v28, as_u32(v31), 0, 32);
    v33 = v17 * v11 - v5 * v16;
    if (!(1e-8f > v31 * v31 + v29 * v29 + v33 * v33)) {
        v34 = as_f32(as_u32(v31) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v29) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v33) & 0x7fffffff) * v3->f0x8_f32;
        v35 = v29 * a4->f0x0_f32 + v31 * a4->f0x4_f32 + v33 * a4->f0x8_f32;
        v36 = v29 * v4->f0x0_f32 + v31 * v4->f0x4_f32 + v33 * v4->f0x8_f32 - v35;
        v37 = v29 * a1->f0x0_f32 + v31 * a1->f0x4_f32 + v33 * a1->f0x8_f32;
        v38 = v29 * a2->f0x0_f32 + v31 * a2->f0x4_f32 + v33 * a2->f0x8_f32;
        v39 = v31 * a3->f0x4_f32 + v29 * a3->f0x0_f32 + v33 * a3->f0x8_f32;
        v40 = f32_min_x86(v37, f32_min_x86(v38, v39)) - v34;
        v41 = f32_max_x86(v37, f32_max_x86(v38, v39)) + v34;
        v42 = as_f32(as_u32(v36) & 0x7fffffff);
        if (!(0.0001f > v42)) {
            v43 = 0;
            v44 = 0;
            v45 = 0;
            v46 = 0.0f;
        } else {
            if (!(v40 > v35) || !(v35 > v40 - 0.0001f)) {
                v43 = 0;
                v44 = 0;
                v45 = 0;
                v46 = 0.0f;
            } else {
                v43 = 1;
                v44 = v30 ^ 0x80000000;
                v45 = v32 ^ 0x80000000;
                v46 = as_f32(as_u32(v33) ^ 0x80000000);
            }
            v47 = !(v35 > v41);
            if (!v47 && v41 + 0.0001f > v35) {
                v43 = 1;
                v44 = v30;
                v45 = v32;
                v46 = v33;
            }
            if (1e-8f > v42) {
                if (v40 > v35 || !v47) {
                    return 0;
                }
                v48 = 3.4e38f;
                v49 = -3.4e38f;
                v50 = 0.0f;
                v51 = 0.0f;
                v52 = 0.0f;
                v53 = 0.0f;
                v54 = 0.0f;
                v55 = 0.0f;
                v56 = -3.4e38f;
                goto L_b42;
            }
        }
        v57 = v41 - v35;
        v58 = v40 - v35;
        v59 = 1.0f / v36;
        if (!(v36 > 0.0f)) {
            v60 = as_u32(v57);
            v57 = v58;
            v58 = as_f32(v60);
        } else {
            v29 = as_f32(as_u32(v29) ^ 0x80000000);
            v31 = as_f32(as_u32(v31) ^ 0x80000000);
            v33 = as_f32(as_u32(v33) ^ 0x80000000);
        }
        v49 = v59 * v58;
        v48 = v59 * v57;
        if (!(v49 > -3.4e38f)) {
            v49 = -3.4e38f;
            v53 = 0.0f;
            v54 = 0.0f;
            v55 = 0.0f;
            v56 = -3.4e38f;
        } else {
            v53 = v29;
            v54 = v33;
            v55 = v31;
            v56 = v49;
        }
        if (!(3.4e38f > v48)) {
            v48 = 3.4e38f;
            v50 = v54;
            v51 = v54;
            v52 = v54;
        } else {
            v50 = as_f32(as_u32(v29) ^ 0x80000000);
            v51 = as_f32(as_u32(v31) ^ 0x80000000);
            v52 = as_f32(as_u32(v33) ^ 0x80000000);
        }
        if (v49 > v48 || 0.0f > v48) {
            return 0;
        }
    } else {
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0.0f;
        v48 = 3.4e38f;
        v49 = -3.4e38f;
        v50 = 0.0f;
        v51 = 0.0f;
        v52 = 0.0f;
        v53 = 0.0f;
        v54 = 0.0f;
        v55 = 0.0f;
        v56 = -3.4e38f;
    }
L_b42:
    v61 = *(uint32_u *)&g_1424fb594;
    if (((uint8_t)v61 & 1) != 0) {
        v62 = v61;
    } else {
        v63 = v61 | 1;
        *(uint32_u *)&g_1424fb594 = v63;
        *(uint32_u *)&g_1424fb588 = 0x3f800000;
        *(uint32_u *)&g_1424fb58c = 0;
        *(uint32_u *)&g_1424fb590 = 0;
        v62 = v63;
    }
    if (((uint8_t)v62 & 2) == 0) {
        v64 = (uint32_t)v62 | 2;
        *(uint32_u *)&g_1424fb594 = v64;
        *(uint32_u *)&g_1424fb598 = 0;
        *(uint32_u *)&g_1424fb59c = 0x3f800000;
        *(uint32_u *)&g_1424fb5a0 = 0;
        v62 = v64;
    }
    if (((uint8_t)v62 & 4) != 0) {
        v65 = *(float_u *)&g_1424fb5a8;
        v66 = *(float_u *)&g_1424fb5b0;
        v67 = *(float_u *)&g_1424fb5ac;
    } else {
        *(uint32_u *)&g_1424fb594 = (uint32_t)v62 | 4;
        *(uint32_u *)&g_1424fb5a8 = 0;
        *(uint32_u *)&g_1424fb5ac = 0;
        *(uint32_u *)&g_1424fb5b0 = 0x3f800000;
        v65 = 0.0f;
        v66 = 1.0f;
        v67 = 0.0f;
    }
    v68 = *(uint128_u *)local_e8;
    v69 = as_f32((uint32_t)v68) * v67 - as_f32((uint32_t)v12) * v66;
    v70 = insert128(v68, as_u32(v69), 0, 32);
    v71 = v11 * v66 - as_f32((uint32_t)*(uint128_u *)local_e8) * v65;
    v72 = as_f32((uint32_t)v12) * v65 - v11 * v67;
    if (!(1e-8f > v71 * v71 + v69 * v69 + v72 * v72)) {
        v73 = as_f32(as_u32(v69) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v71) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v72) & 0x7fffffff) * v3->f0x8_f32;
        v74 = v71 * a4->f0x4_f32 + v69 * a4->f0x0_f32 + v72 * a4->f0x8_f32;
        v75 = v69 * v4->f0x0_f32 + v71 * v4->f0x4_f32 + v72 * v4->f0x8_f32 - v74;
        v76 = v69 * a1->f0x0_f32 + v71 * a1->f0x4_f32 + v72 * a1->f0x8_f32;
        v77 = v69 * a2->f0x0_f32 + v71 * a2->f0x4_f32 + v72 * a2->f0x8_f32;
        v78 = v69 * a3->f0x0_f32 + v71 * a3->f0x4_f32 + v72 * a3->f0x8_f32;
        v79 = (uint128_t)as_u32(v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v80 = f32_min_x86(v76, f32_min_x86(v77, v78)) - v73;
        v81 = f32_max_x86(v76, f32_max_x86(v77, v78)) + v73;
        *(uint128_u *)local_108 = v79;
        if (0.0001f > as_f32((uint32_t)v79)) {
            if ((uint32_t)v43 == 0) {
                if (v80 > v74 && v74 > v80 - 0.0001f) {
                    v43 = 1;
                    v44 = v70 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v71) ^ 0x80000000;
                    v46 = as_f32(as_u32(v72) ^ 0x80000000);
                }
                if (v74 > v81) {
                    if (v81 + 0.0001f > v74) {
                        v43 = 1;
                        v44 = v70;
                        v45 = (uint128_t)as_u32(v71);
                        v46 = v72;
                    }
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v80 > v74) {
                    return 0;
                }
                v82 = !(v74 > v81);
                v83 = v56;
                goto L_b73;
            }
        }
        v84 = v81 - v74;
        v85 = v80 - v74;
        v86 = 1.0f / v75;
        if (!(v75 > 0.0f)) {
            v87 = (uint128_t)as_u32(v71);
            v88 = as_u32(v85);
            v85 = v84;
            v84 = as_f32(v88);
        } else {
            v69 = as_f32(as_u32(v69) ^ 0x80000000);
            v87 = (uint128_t)as_u32(v71) ^ 0x80000000;
            v72 = as_f32(as_u32(v72) ^ 0x80000000);
        }
        v83 = v86 * v85;
        v89 = v86 * v84;
        if (!(v83 > v56)) {
            v83 = v56;
        } else {
            v56 = v83;
            v53 = v69;
            v54 = v72;
            v55 = as_f32((uint32_t)v87);
        }
        if (v48 > v89) {
            v48 = v89;
            v50 = as_f32(as_u32(v69) ^ 0x80000000);
            v51 = as_f32((uint32_t)v87 ^ 0x80000000);
            v52 = as_f32(as_u32(v72) ^ 0x80000000);
        }
        if (v56 > v48) {
            return 0;
        }
        v82 = !(0.0f > v48);
    L_b73:
        if (!v82) {
            return 0;
        }
        v49 = v56;
        v56 = v83;
    }
    v90 = as_f32((uint32_t)*(uint64_u *)local_138);
    v91 = v13 * v67 - v90 * v66;
    v92 = v21 * v66 - v13 * v65;
    v93 = v90 * v65 - v21 * v67;
    if (!(1e-8f > v92 * v92 + v91 * v91 + v93 * v93)) {
        v94 = as_f32(as_u32(v91) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v92) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v93) & 0x7fffffff) * v3->f0x8_f32;
        v95 = v92 * a4->f0x4_f32 + v91 * a4->f0x0_f32 + v93 * a4->f0x8_f32;
        v96 = v91 * v4->f0x0_f32 + v92 * v4->f0x4_f32 + v93 * v4->f0x8_f32 - v95;
        v97 = v92 * a1->f0x4_f32 + v91 * a1->f0x0_f32 + v93 * a1->f0x8_f32;
        v98 = v91 * a2->f0x0_f32 + v92 * a2->f0x4_f32 + v93 * a2->f0x8_f32;
        v99 = v91 * a3->f0x0_f32 + v92 * a3->f0x4_f32 + v93 * a3->f0x8_f32;
        v100 = (uint128_t)as_u32(v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_108 = v100;
        v101 = f32_min_x86(v97, f32_min_x86(v98, v99)) - v94;
        v102 = f32_max_x86(v97, f32_max_x86(v98, v99)) + v94;
        if (0.0001f > as_f32((uint32_t)v100)) {
            if ((uint32_t)v43 == 0) {
                if (!(v101 > v95)) {
                    v103 = (uint128_t)as_u32(v92);
                } else if (!(v95 > v101 - 0.0001f)) {
                    v103 = (uint128_t)as_u32(v92);
                } else {
                    v103 = (uint128_t)as_u32(v92);
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v91) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v92) ^ 0x80000000;
                    v46 = as_f32(as_u32(v93) ^ 0x80000000);
                }
                if (v95 > v102 && v102 + 0.0001f > v95) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v91);
                    v45 = v103;
                    v46 = v93;
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v101 > v95) {
                    return 0;
                }
                v104 = !(v95 > v102);
                goto L_b97;
            }
        }
        v105 = v101 - v95;
        v106 = v102 - v95;
        v107 = 1.0f / v96;
        if (!(v96 > 0.0f)) {
            v108 = (uint128_t)as_u32(v92);
            v109 = as_u32(v105);
            v105 = v106;
            v106 = as_f32(v109);
        } else {
            v91 = as_f32(as_u32(v91) ^ 0x80000000);
            v108 = (uint128_t)as_u32(v92) ^ 0x80000000;
            v93 = as_f32(as_u32(v93) ^ 0x80000000);
        }
        v110 = v107 * v105;
        v111 = v107 * v106;
        if (v110 > v49) {
            v49 = v110;
            v53 = v91;
            v54 = v93;
            v55 = as_f32((uint32_t)v108);
            v56 = v110;
        }
        if (v48 > v111) {
            v48 = v111;
            v50 = as_f32(as_u32(v91) ^ 0x80000000);
            v51 = as_f32((uint32_t)v108 ^ 0x80000000);
            v52 = as_f32(as_u32(v93) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v104 = !(0.0f > v48);
    L_b97:
        if (!v104) {
            return 0;
        }
    }
    v112 = *(uint128_u *)local_f8;
    v113 = as_f32((uint32_t)*(uint64_u *)local_118);
    v114 = as_f32((uint32_t)v112) * v67 - v113 * v66;
    v115 = insert128(v112, as_u32(v114), 0, 32);
    v116 = v27 * v66 - as_f32((uint32_t)*(uint128_u *)local_f8) * v65;
    v117 = v113 * v65 - v27 * v67;
    if (!(1e-8f > v116 * v116 + v114 * v114 + v117 * v117)) {
        v118 = as_f32(as_u32(v116) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v114) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v117) & 0x7fffffff) * v3->f0x8_f32;
        v119 = v116 * a4->f0x4_f32 + v114 * a4->f0x0_f32 + v117 * a4->f0x8_f32;
        v120 = v116 * v4->f0x4_f32 + v114 * v4->f0x0_f32 + v117 * v4->f0x8_f32 - v119;
        v121 = v116 * a1->f0x4_f32 + v114 * a1->f0x0_f32 + v117 * a1->f0x8_f32;
        v122 = v114 * a2->f0x0_f32 + v116 * a2->f0x4_f32 + v117 * a2->f0x8_f32;
        v123 = v114 * a3->f0x0_f32 + v116 * a3->f0x4_f32 + v117 * a3->f0x8_f32;
        v124 = (uint128_t)as_u32(v120) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_108 = v124;
        v125 = f32_min_x86(v121, f32_min_x86(v122, v123)) - v118;
        v126 = f32_max_x86(v121, f32_max_x86(v122, v123)) + v118;
        if (0.0001f > as_f32((uint32_t)v124)) {
            if ((uint32_t)v43 == 0) {
                if (!(v125 > v119)) {
                    v127 = (uint128_t)as_u32(v116);
                } else if (!(v119 > v125 - 0.0001f)) {
                    v127 = (uint128_t)as_u32(v116);
                } else {
                    v127 = (uint128_t)as_u32(v116);
                    v43 = 1;
                    v44 = v115 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v116) ^ 0x80000000;
                    v46 = as_f32(as_u32(v117) ^ 0x80000000);
                }
                if (v119 > v126) {
                    if (v126 + 0.0001f > v119) {
                        v43 = 1;
                        v44 = v115;
                        v45 = v127;
                        v46 = v117;
                    }
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v125 > v119) {
                    return 0;
                }
                v128 = !(v119 > v126);
                goto L_b122;
            }
        }
        v129 = v125 - v119;
        v130 = v126 - v119;
        v131 = 1.0f / v120;
        if (!(v120 > 0.0f)) {
            v132 = (uint128_t)as_u32(v116);
            v133 = as_u32(v130);
            v130 = v129;
            v129 = as_f32(v133);
        } else {
            v114 = as_f32(as_u32(v114) ^ 0x80000000);
            v132 = (uint128_t)as_u32(v116) ^ 0x80000000;
            v117 = as_f32(as_u32(v117) ^ 0x80000000);
        }
        v134 = v129 * v131;
        v135 = v130 * v131;
        if (v134 > v49) {
            v49 = v134;
            v53 = v114;
            v54 = v117;
            v55 = as_f32((uint32_t)v132);
            v56 = v134;
        }
        if (v48 > v135) {
            v48 = v135;
            v50 = as_f32(as_u32(v114) ^ 0x80000000);
            v51 = as_f32((uint32_t)v132 ^ 0x80000000);
            v52 = as_f32(as_u32(v117) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v128 = !(0.0f > v48);
    L_b122:
        if (!v128) {
            return 0;
        }
    }
    v136 = *(uint128_u *)local_e8;
    v137 = as_f32((uint32_t)v136) * *(float_u *)&g_1424fb59c - as_f32((uint32_t)v12) * *(float_u *)&g_1424fb5a0;
    v138 = insert128(v136, as_u32(v137), 0, 32);
    v139 = v11 * *(float_u *)&g_1424fb5a0 - as_f32((uint32_t)*(uint128_u *)local_e8) * *(float_u *)&g_1424fb598;
    v140 = as_f32((uint32_t)v12) * *(float_u *)&g_1424fb598 - v11 * *(float_u *)&g_1424fb59c;
    if (!(1e-8f > v139 * v139 + v137 * v137 + v140 * v140)) {
        v141 = as_f32(as_u32(v137) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v139) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v140) & 0x7fffffff) * v3->f0x8_f32;
        v142 = v137 * a4->f0x0_f32 + v139 * a4->f0x4_f32 + v140 * a4->f0x8_f32;
        v143 = v137 * v4->f0x0_f32 + v139 * v4->f0x4_f32 + v140 * v4->f0x8_f32 - v142;
        v144 = v137 * a1->f0x0_f32 + v139 * a1->f0x4_f32 + v140 * a1->f0x8_f32;
        v145 = v137 * a2->f0x0_f32 + v139 * a2->f0x4_f32 + v140 * a2->f0x8_f32;
        v146 = v137 * a3->f0x0_f32 + v139 * a3->f0x4_f32 + v140 * a3->f0x8_f32;
        v147 = (uint128_t)as_u32(v143) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_108 = v147;
        v148 = f32_min_x86(v144, f32_min_x86(v145, v146)) - v141;
        v149 = f32_max_x86(v144, f32_max_x86(v145, v146)) + v141;
        if (0.0001f > as_f32((uint32_t)v147)) {
            if ((uint32_t)v43 == 0) {
                if (!(v148 > v142)) {
                    v150 = (uint128_t)as_u32(v139);
                } else if (!(v142 > v148 - 0.0001f)) {
                    v150 = (uint128_t)as_u32(v139);
                } else {
                    v150 = (uint128_t)as_u32(v139);
                    v43 = 1;
                    v44 = v138 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v139) ^ 0x80000000;
                    v46 = as_f32(as_u32(v140) ^ 0x80000000);
                }
                if (v142 > v149) {
                    if (v149 + 0.0001f > v142) {
                        v43 = 1;
                        v44 = v138;
                        v45 = v150;
                        v46 = v140;
                    }
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v148 > v142) {
                    return 0;
                }
                v151 = !(v142 > v149);
                goto L_b147;
            }
        }
        v152 = v148 - v142;
        v153 = v149 - v142;
        v154 = 1.0f / v143;
        if (!(v143 > 0.0f)) {
            v155 = (uint128_t)as_u32(v139);
            v156 = as_u32(v153);
            v153 = v152;
            v152 = as_f32(v156);
        } else {
            v137 = as_f32(as_u32(v137) ^ 0x80000000);
            v155 = (uint128_t)as_u32(v139) ^ 0x80000000;
            v140 = as_f32(as_u32(v140) ^ 0x80000000);
        }
        v157 = v152 * v154;
        v158 = v153 * v154;
        if (v157 > v49) {
            v49 = v157;
            v53 = v137;
            v54 = v140;
            v55 = as_f32((uint32_t)v155);
            v56 = v157;
        }
        if (v48 > v158) {
            v48 = v158;
            v50 = as_f32(as_u32(v137) ^ 0x80000000);
            v51 = as_f32((uint32_t)v155 ^ 0x80000000);
            v52 = as_f32(as_u32(v140) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v151 = !(0.0f > v48);
    L_b147:
        if (!v151) {
            return 0;
        }
    }
    v159 = as_f32((uint32_t)*(uint64_u *)local_138);
    v160 = v13 * *(float_u *)&g_1424fb59c - v159 * *(float_u *)&g_1424fb5a0;
    v161 = v21 * *(float_u *)&g_1424fb5a0 - v13 * *(float_u *)&g_1424fb598;
    v162 = v159 * *(float_u *)&g_1424fb598 - v21 * *(float_u *)&g_1424fb59c;
    if (!(1e-8f > v161 * v161 + v160 * v160 + v162 * v162)) {
        v163 = as_f32(as_u32(v160) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v161) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v162) & 0x7fffffff) * v3->f0x8_f32;
        v164 = v161 * a4->f0x4_f32 + v160 * a4->f0x0_f32 + v162 * a4->f0x8_f32;
        v165 = v160 * v4->f0x0_f32 + v161 * v4->f0x4_f32 + v162 * v4->f0x8_f32 - v164;
        v166 = v160 * a1->f0x0_f32 + v161 * a1->f0x4_f32 + v162 * a1->f0x8_f32;
        v167 = v160 * a2->f0x0_f32 + v161 * a2->f0x4_f32 + v162 * a2->f0x8_f32;
        v168 = v160 * a3->f0x0_f32 + v161 * a3->f0x4_f32 + v162 * a3->f0x8_f32;
        v169 = (uint128_t)as_u32(v165) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_108 = v169;
        v170 = f32_min_x86(v166, f32_min_x86(v167, v168)) - v163;
        v171 = f32_max_x86(v166, f32_max_x86(v167, v168)) + v163;
        if (0.0001f > as_f32((uint32_t)v169)) {
            if ((uint32_t)v43 == 0) {
                if (!(v170 > v164)) {
                    v172 = (uint128_t)as_u32(v161);
                } else if (!(v164 > v170 - 0.0001f)) {
                    v172 = (uint128_t)as_u32(v161);
                } else {
                    v172 = (uint128_t)as_u32(v161);
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v160) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v161) ^ 0x80000000;
                    v46 = as_f32(as_u32(v162) ^ 0x80000000);
                }
                if (v164 > v171) {
                    if (v171 + 0.0001f > v164) {
                        v43 = 1;
                        v44 = (uint128_t)as_u32(v160);
                        v45 = v172;
                        v46 = v162;
                    }
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v170 > v164) {
                    return 0;
                }
                v173 = !(v164 > v171);
                goto L_b172;
            }
        }
        v174 = v170 - v164;
        v175 = v171 - v164;
        v176 = 1.0f / v165;
        if (!(v165 > 0.0f)) {
            v177 = (uint128_t)as_u32(v161);
            v178 = as_u32(v175);
            v175 = v174;
            v174 = as_f32(v178);
        } else {
            v160 = as_f32(as_u32(v160) ^ 0x80000000);
            v177 = (uint128_t)as_u32(v161) ^ 0x80000000;
            v162 = as_f32(as_u32(v162) ^ 0x80000000);
        }
        v179 = v174 * v176;
        v180 = v175 * v176;
        if (v179 > v49) {
            v49 = v179;
            v53 = v160;
            v54 = v162;
            v55 = as_f32((uint32_t)v177);
            v56 = v179;
        }
        if (v48 > v180) {
            v48 = v180;
            v50 = as_f32(as_u32(v160) ^ 0x80000000);
            v51 = as_f32((uint32_t)v177 ^ 0x80000000);
            v52 = as_f32(as_u32(v162) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v173 = !(0.0f > v48);
    L_b172:
        if (!v173) {
            return 0;
        }
    }
    v181 = *(uint128_u *)local_f8;
    v182 = as_f32((uint32_t)*(uint64_u *)local_118);
    v183 = as_f32((uint32_t)v181) * *(float_u *)&g_1424fb59c - v182 * *(float_u *)&g_1424fb5a0;
    v184 = insert128(v181, as_u32(v183), 0, 32);
    v185 = v27 * *(float_u *)&g_1424fb5a0 - as_f32((uint32_t)*(uint128_u *)local_f8) * *(float_u *)&g_1424fb598;
    v186 = v182 * *(float_u *)&g_1424fb598 - v27 * *(float_u *)&g_1424fb59c;
    if (!(1e-8f > v185 * v185 + v183 * v183 + v186 * v186)) {
        v187 = as_f32(as_u32(v183) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v185) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v186) & 0x7fffffff) * v3->f0x8_f32;
        v188 = v185 * a4->f0x4_f32 + v183 * a4->f0x0_f32 + v186 * a4->f0x8_f32;
        v189 = v183 * v4->f0x0_f32 + v185 * v4->f0x4_f32 + v186 * v4->f0x8_f32 - v188;
        v190 = v185 * a1->f0x4_f32 + v183 * a1->f0x0_f32 + v186 * a1->f0x8_f32;
        v191 = v183 * a2->f0x0_f32 + v185 * a2->f0x4_f32 + v186 * a2->f0x8_f32;
        v192 = v183 * a3->f0x0_f32 + v185 * a3->f0x4_f32 + v186 * a3->f0x8_f32;
        v193 = (uint128_t)as_u32(v189) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_108 = v193;
        v194 = f32_min_x86(v190, f32_min_x86(v191, v192)) - v187;
        v195 = f32_max_x86(v190, f32_max_x86(v191, v192)) + v187;
        if (0.0001f > as_f32((uint32_t)v193)) {
            if ((uint32_t)v43 == 0) {
                if (!(v194 > v188)) {
                    v196 = (uint128_t)as_u32(v185);
                } else if (!(v188 > v194 - 0.0001f)) {
                    v196 = (uint128_t)as_u32(v185);
                } else {
                    v196 = (uint128_t)as_u32(v185);
                    v43 = 1;
                    v44 = v184 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v185) ^ 0x80000000;
                    v46 = as_f32(as_u32(v186) ^ 0x80000000);
                }
                if (v188 > v195) {
                    if (v195 + 0.0001f > v188) {
                        v43 = 1;
                        v44 = v184;
                        v45 = v196;
                        v46 = v186;
                    }
                }
            }
            if (1e-8f > *(float_u *)local_108) {
                if (v194 > v188) {
                    return 0;
                }
                v197 = !(v188 > v195);
                goto L_b197;
            }
        }
        v198 = v194 - v188;
        v199 = v195 - v188;
        v200 = 1.0f / v189;
        if (!(v189 > 0.0f)) {
            v201 = (uint128_t)as_u32(v185);
            v202 = as_u32(v199);
            v199 = v198;
            v198 = as_f32(v202);
        } else {
            v183 = as_f32(as_u32(v183) ^ 0x80000000);
            v201 = (uint128_t)as_u32(v185) ^ 0x80000000;
            v186 = as_f32(as_u32(v186) ^ 0x80000000);
        }
        v203 = v198 * v200;
        v204 = v199 * v200;
        if (v203 > v49) {
            v49 = v203;
            v53 = v183;
            v54 = v186;
            v55 = as_f32((uint32_t)v201);
            v56 = v203;
        }
        if (v48 > v204) {
            v48 = v204;
            v50 = as_f32(as_u32(v183) ^ 0x80000000);
            v51 = as_f32((uint32_t)v201 ^ 0x80000000);
            v52 = as_f32(as_u32(v186) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v197 = !(0.0f > v48);
    L_b197:
        if (!v197) {
            return 0;
        }
    }
    v205 = *(uint128_u *)local_e8;
    v206 = as_f32((uint32_t)v205) * *(float_u *)&g_1424fb58c - as_f32((uint32_t)v12) * *(float_u *)&g_1424fb590;
    v207 = insert128(v205, as_u32(v206), 0, 32);
    v208 = as_f32((uint32_t)v12) * *(float_u *)&g_1424fb588 - v11 * *(float_u *)&g_1424fb58c;
    v209 = v11 * *(float_u *)&g_1424fb590 - as_f32((uint32_t)v205) * *(float_u *)&g_1424fb588;
    if (!(1e-8f > v209 * v209 + v206 * v206 + v208 * v208)) {
        v210 = as_f32(as_u32(v209) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v206) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v208) & 0x7fffffff) * v3->f0x8_f32;
        v211 = v206 * a4->f0x0_f32 + v209 * a4->f0x4_f32 + v208 * a4->f0x8_f32;
        v212 = v209 * v4->f0x4_f32 + v206 * v4->f0x0_f32 + v208 * v4->f0x8_f32 - v211;
        v213 = v209 * a1->f0x4_f32 + v206 * a1->f0x0_f32 + v208 * a1->f0x8_f32;
        v214 = v206 * a2->f0x0_f32 + v209 * a2->f0x4_f32 + v208 * a2->f0x8_f32;
        v215 = v206 * a3->f0x0_f32 + v209 * a3->f0x4_f32 + v208 * a3->f0x8_f32;
        v216 = (uint128_t)as_u32(v212) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_e8 = v216;
        v217 = f32_max_x86(v213, f32_max_x86(v214, v215)) + v210;
        v218 = f32_min_x86(v213, f32_min_x86(v214, v215)) - v210;
        if (0.0001f > as_f32((uint32_t)v216)) {
            if ((uint32_t)v43 == 0) {
                if (!(v218 > v211)) {
                    v219 = (uint128_t)as_u32(v209);
                } else if (!(v211 > v218 - 0.0001f)) {
                    v219 = (uint128_t)as_u32(v209);
                } else {
                    v219 = (uint128_t)as_u32(v209);
                    v43 = 1;
                    v44 = v207 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v209) ^ 0x80000000;
                    v46 = as_f32(as_u32(v208) ^ 0x80000000);
                }
                if (v211 > v217 && v217 + 0.0001f > v211) {
                    v43 = 1;
                    v44 = v207;
                    v45 = v219;
                    v46 = v208;
                }
            }
            if (1e-8f > *(float_u *)local_e8) {
                if (v218 > v211) {
                    return 0;
                }
                v220 = !(v211 > v217);
                goto L_b222;
            }
        }
        v221 = v217 - v211;
        v222 = 1.0f / v212;
        v223 = v218 - v211;
        if (!(v212 > 0.0f)) {
            v224 = (uint128_t)as_u32(v209);
            v225 = as_u32(v223);
            v223 = v221;
            v221 = as_f32(v225);
        } else {
            v206 = as_f32(as_u32(v206) ^ 0x80000000);
            v224 = (uint128_t)as_u32(v209) ^ 0x80000000;
            v208 = as_f32(as_u32(v208) ^ 0x80000000);
        }
        v226 = v222 * v223;
        v227 = v222 * v221;
        if (v226 > v49) {
            v49 = v226;
            v53 = v206;
            v54 = v208;
            v55 = as_f32((uint32_t)v224);
            v56 = v226;
        }
        if (v48 > v227) {
            v48 = v227;
            v50 = as_f32(as_u32(v206) ^ 0x80000000);
            v51 = as_f32((uint32_t)v224 ^ 0x80000000);
            v52 = as_f32(as_u32(v208) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v220 = !(0.0f > v48);
    L_b222:
        if (!v220) {
            return 0;
        }
    }
    v228 = *(uint64_u *)local_138;
    v229 = v13 * *(float_u *)&g_1424fb58c - as_f32((uint32_t)v228) * *(float_u *)&g_1424fb590;
    v230 = as_f32((uint32_t)v228) * *(float_u *)&g_1424fb588 - v21 * *(float_u *)&g_1424fb58c;
    v231 = v21 * *(float_u *)&g_1424fb590 - v13 * *(float_u *)&g_1424fb588;
    *(uint64_u *)local_138 = insert128((uint128_t)v228, as_u32(v230), 0, 32);
    if (!(1e-8f > v231 * v231 + v229 * v229 + v230 * v230)) {
        v232 = as_f32(as_u32(v229) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v231) & 0x7fffffff) * v3->f0x4_f32 + as_f32(*(uint32_u *)local_138 & 0x7fffffff) * v3->f0x8_f32;
        v233 = v229 * a4->f0x0_f32 + v231 * a4->f0x4_f32 + *(float_u *)local_138 * a4->f0x8_f32;
        v234 = v229 * v4->f0x0_f32 + v231 * v4->f0x4_f32 + *(float_u *)local_138 * v4->f0x8_f32 - v233;
        v235 = v229 * a1->f0x0_f32 + v231 * a1->f0x4_f32 + *(float_u *)local_138 * a1->f0x8_f32;
        v236 = v229 * a2->f0x0_f32 + v231 * a2->f0x4_f32 + *(float_u *)local_138 * a2->f0x8_f32;
        v237 = v229 * a3->f0x0_f32 + v231 * a3->f0x4_f32 + *(float_u *)local_138 * a3->f0x8_f32;
        v238 = (uint128_t)as_u32(v234) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_e8 = v238;
        v239 = f32_max_x86(v235, f32_max_x86(v236, v237)) + v232;
        v240 = f32_min_x86(v235, f32_min_x86(v236, v237)) - v232;
        if (0.0001f > as_f32((uint32_t)v238)) {
            if ((uint32_t)v43 == 0) {
                if (!(v240 > v233)) {
                    v241 = (uint128_t)as_u32(v231);
                } else if (!(v233 > v240 - 0.0001f)) {
                    v241 = (uint128_t)as_u32(v231);
                } else {
                    v241 = (uint128_t)as_u32(v231);
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v229) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v231) ^ 0x80000000;
                    v46 = as_f32(*(uint32_u *)local_138 ^ 0x80000000);
                }
                if (v233 > v239 && v239 + 0.0001f > v233) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v229);
                    v45 = v241;
                    v46 = *(float_u *)local_138;
                }
            }
            if (1e-8f > *(float_u *)local_e8) {
                if (v240 > v233) {
                    return 0;
                }
                v242 = !(v233 > v239);
                goto L_b247;
            }
        }
        v243 = v239 - v233;
        v244 = 1.0f / v234;
        v245 = v240 - v233;
        v246 = *(uint64_u *)local_138;
        if (!(v234 > 0.0f)) {
            *(uint64_u *)local_138 = v246;
            v247 = (uint128_t)as_u32(v231);
            v248 = as_u32(v243);
            v243 = v245;
            v245 = as_f32(v248);
        } else {
            *(uint64_u *)local_138 = v246 ^ 0x80000000;
            v229 = as_f32(as_u32(v229) ^ 0x80000000);
            v247 = (uint128_t)as_u32(v231) ^ 0x80000000;
        }
        v249 = v244 * v245;
        v250 = v244 * v243;
        v251 = *(uint64_u *)local_138;
        if (v249 > v49) {
            v49 = v249;
            v53 = v229;
            v54 = as_f32(v251);
            v55 = as_f32((uint32_t)v247);
            v56 = v249;
        }
        if (v48 > v250) {
            v48 = v250;
            v50 = as_f32(as_u32(v229) ^ 0x80000000);
            v51 = as_f32((uint32_t)v247 ^ 0x80000000);
            v52 = as_f32(v251 ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v242 = !(0.0f > v48);
    L_b247:
        if (!v242) {
            return 0;
        }
    }
    v252 = *(uint64_u *)local_118;
    v253 = *(uint128_u *)local_f8;
    v254 = as_f32((uint32_t)v253) * *(float_u *)&g_1424fb58c - as_f32((uint32_t)v252) * *(float_u *)&g_1424fb590;
    v255 = insert128(v253, as_u32(v254), 0, 32);
    v256 = as_f32((uint32_t)v252) * *(float_u *)&g_1424fb588 - v27 * *(float_u *)&g_1424fb58c;
    v257 = v27 * *(float_u *)&g_1424fb590 - as_f32((uint32_t)v253) * *(float_u *)&g_1424fb588;
    *(uint64_u *)local_118 = insert128((uint128_t)v252, as_u32(v256), 0, 32);
    if (!(1e-8f > v257 * v257 + v254 * v254 + v256 * v256)) {
        v258 = as_f32(as_u32(v257) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v254) & 0x7fffffff) * v3->f0x0_f32 + as_f32(*(uint32_u *)local_118 & 0x7fffffff) * v3->f0x8_f32;
        v259 = v257 * a4->f0x4_f32 + v254 * a4->f0x0_f32 + *(float_u *)local_118 * a4->f0x8_f32;
        v260 = v254 * v4->f0x0_f32 + v257 * v4->f0x4_f32 + *(float_u *)local_118 * v4->f0x8_f32 - v259;
        v261 = v254 * a1->f0x0_f32 + v257 * a1->f0x4_f32 + *(float_u *)local_118 * a1->f0x8_f32;
        v262 = v254 * a2->f0x0_f32 + v257 * a2->f0x4_f32 + *(float_u *)local_118 * a2->f0x8_f32;
        v263 = v254 * a3->f0x0_f32 + v257 * a3->f0x4_f32 + *(float_u *)local_118 * a3->f0x8_f32;
        v264 = (uint128_t)as_u32(v260) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_f8 = v264;
        v265 = f32_max_x86(v261, f32_max_x86(v262, v263)) + v258;
        v266 = f32_min_x86(v261, f32_min_x86(v262, v263)) - v258;
        if (0.0001f > as_f32((uint32_t)v264)) {
            if ((uint32_t)v43 == 0) {
                if (!(v266 > v259)) {
                    v267 = (uint128_t)as_u32(v257);
                } else if (!(v259 > v266 - 0.0001f)) {
                    v267 = (uint128_t)as_u32(v257);
                } else {
                    v267 = (uint128_t)as_u32(v257);
                    v43 = 1;
                    v44 = v255 ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v257) ^ 0x80000000;
                    v46 = as_f32(*(uint32_u *)local_118 ^ 0x80000000);
                }
                if (v259 > v265 && v265 + 0.0001f > v259) {
                    v43 = 1;
                    v44 = v255;
                    v45 = v267;
                    v46 = *(float_u *)local_118;
                }
            }
            if (1e-8f > *(float_u *)local_f8) {
                if (v266 > v259) {
                    return 0;
                }
                v268 = !(v259 > v265);
                goto L_b272;
            }
        }
        v269 = v265 - v259;
        v270 = 1.0f / v260;
        v271 = v266 - v259;
        v272 = *(uint64_u *)local_118;
        if (!(v260 > 0.0f)) {
            *(uint64_u *)local_118 = v272;
            v273 = (uint128_t)as_u32(v257);
            v274 = as_u32(v269);
            v269 = v271;
            v271 = as_f32(v274);
        } else {
            *(uint64_u *)local_118 = v272 ^ 0x80000000;
            v254 = as_f32(as_u32(v254) ^ 0x80000000);
            v273 = (uint128_t)as_u32(v257) ^ 0x80000000;
        }
        v275 = v270 * v271;
        v276 = v270 * v269;
        v277 = *(uint64_u *)local_118;
        if (v275 > v49) {
            v49 = v275;
            v53 = v254;
            v54 = as_f32(v277);
            v55 = as_f32((uint32_t)v273);
            v56 = v275;
        }
        if (v48 > v276) {
            v48 = v276;
            v50 = as_f32(as_u32(v254) ^ 0x80000000);
            v51 = as_f32((uint32_t)v273 ^ 0x80000000);
            v52 = as_f32(v277 ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v268 = !(0.0f > v48);
    L_b272:
        if (!v268) {
            return 0;
        }
    }
    v278 = *(float_u *)&g_1424fb59c;
    v279 = *(float_u *)&g_1424fb5a0;
    v280 = *(float_u *)&g_1424fb598;
    v281 = v278 * *(float_u *)&g_1424fb590 - v279 * *(float_u *)&g_1424fb58c;
    v282 = v279 * *(float_u *)&g_1424fb588 - v280 * *(float_u *)&g_1424fb590;
    v283 = v280 * *(float_u *)&g_1424fb58c - v278 * *(float_u *)&g_1424fb588;
    if (!(1e-8f > v282 * v282 + v281 * v281 + v283 * v283)) {
        v284 = as_f32(as_u32(v281) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v282) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v283) & 0x7fffffff) * v3->f0x8_f32;
        v285 = v282 * a4->f0x4_f32 + v281 * a4->f0x0_f32 + v283 * a4->f0x8_f32;
        v286 = v281 * v4->f0x0_f32 + v282 * v4->f0x4_f32 + v283 * v4->f0x8_f32 - v285;
        v287 = v282 * a1->f0x4_f32 + v281 * a1->f0x0_f32 + v283 * a1->f0x8_f32;
        v288 = v281 * a2->f0x0_f32 + v282 * a2->f0x4_f32 + v283 * a2->f0x8_f32;
        v289 = v281 * a3->f0x0_f32 + v282 * a3->f0x4_f32 + v283 * a3->f0x8_f32;
        v290 = f32_min_x86(v287, f32_min_x86(v288, v289)) - v284;
        v291 = f32_max_x86(v287, f32_max_x86(v288, v289)) + v284;
        v292 = (uint128_t)as_u32(v286) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_f8 = v292;
        if (0.0001f > as_f32((uint32_t)v292)) {
            if ((uint32_t)v43 == 0) {
                if (!(v290 > v285)) {
                    v293 = (uint128_t)as_u32(v282);
                } else if (!(v285 > v290 - 0.0001f)) {
                    v293 = (uint128_t)as_u32(v282);
                } else {
                    v293 = (uint128_t)as_u32(v282);
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v281) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v282) ^ 0x80000000;
                    v46 = as_f32(as_u32(v283) ^ 0x80000000);
                }
                if (v285 > v291 && v291 + 0.0001f > v285) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v281);
                    v45 = v293;
                    v46 = v283;
                }
            }
            if (1e-8f > *(float_u *)local_f8) {
                if (v290 > v285) {
                    return 0;
                }
                v294 = !(v285 > v291);
                goto L_b296;
            }
        }
        v295 = v290 - v285;
        v296 = v291 - v285;
        v297 = 1.0f / v286;
        if (!(v286 > 0.0f)) {
            v298 = (uint128_t)as_u32(v282);
            v299 = as_u32(v295);
            v295 = v296;
            v296 = as_f32(v299);
        } else {
            v281 = as_f32(as_u32(v281) ^ 0x80000000);
            v298 = (uint128_t)as_u32(v282) ^ 0x80000000;
            v283 = as_f32(as_u32(v283) ^ 0x80000000);
        }
        v300 = v297 * v295;
        v301 = v297 * v296;
        if (v300 > v49) {
            v49 = v300;
            v53 = v281;
            v54 = v283;
            v55 = as_f32((uint32_t)v298);
            v56 = v300;
        }
        if (v48 > v301) {
            v48 = v301;
            v50 = as_f32(as_u32(v281) ^ 0x80000000);
            v51 = as_f32((uint32_t)v298 ^ 0x80000000);
            v52 = as_f32(as_u32(v283) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v294 = !(0.0f > v48);
    L_b296:
        if (!v294) {
            return 0;
        }
    }
    v302 = v67 * *(float_u *)&g_1424fb5a0 - v66 * *(float_u *)&g_1424fb59c;
    v303 = v66 * *(float_u *)&g_1424fb598 - v65 * *(float_u *)&g_1424fb5a0;
    v304 = v65 * *(float_u *)&g_1424fb59c - v67 * *(float_u *)&g_1424fb598;
    if (!(1e-8f > v303 * v303 + v302 * v302 + v304 * v304)) {
        v305 = as_f32(as_u32(v303) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v302) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v304) & 0x7fffffff) * v3->f0x8_f32;
        v306 = v302 * a4->f0x0_f32 + v303 * a4->f0x4_f32 + v304 * a4->f0x8_f32;
        v307 = v303 * v4->f0x4_f32 + v302 * v4->f0x0_f32 + v304 * v4->f0x8_f32 - v306;
        v308 = v303 * a1->f0x4_f32 + v302 * a1->f0x0_f32 + v304 * a1->f0x8_f32;
        v309 = v302 * a2->f0x0_f32 + v303 * a2->f0x4_f32 + v304 * a2->f0x8_f32;
        v310 = v302 * a3->f0x0_f32 + v303 * a3->f0x4_f32 + v304 * a3->f0x8_f32;
        v311 = f32_min_x86(v308, f32_min_x86(v309, v310)) - v305;
        v312 = f32_max_x86(v308, f32_max_x86(v309, v310)) + v305;
        v313 = (uint128_t)as_u32(v307) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_u *)local_f8 = v313;
        if (0.0001f > as_f32((uint32_t)v313)) {
            if ((uint32_t)v43 == 0) {
                if (!(v311 > v306)) {
                    v314 = (uint128_t)as_u32(v303);
                } else if (!(v306 > v311 - 0.0001f)) {
                    v314 = (uint128_t)as_u32(v303);
                } else {
                    v314 = (uint128_t)as_u32(v303);
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v302) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v303) ^ 0x80000000;
                    v46 = as_f32(as_u32(v304) ^ 0x80000000);
                }
                if (v306 > v312 && v312 + 0.0001f > v306) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v302);
                    v45 = v314;
                    v46 = v304;
                }
            }
            if (1e-8f > *(float_u *)local_f8) {
                if (v311 > v306) {
                    return 0;
                }
                v315 = !(v306 > v312);
                goto L_b320;
            }
        }
        v316 = v311 - v306;
        v317 = v312 - v306;
        v318 = 1.0f / v307;
        if (!(v307 > 0.0f)) {
            v319 = (uint128_t)as_u32(v303);
            v320 = as_u32(v316);
            v316 = v317;
            v317 = as_f32(v320);
        } else {
            v302 = as_f32(as_u32(v302) ^ 0x80000000);
            v319 = (uint128_t)as_u32(v303) ^ 0x80000000;
            v304 = as_f32(as_u32(v304) ^ 0x80000000);
        }
        v321 = v318 * v316;
        v322 = v318 * v317;
        if (v321 > v49) {
            v49 = v321;
            v53 = v302;
            v54 = v304;
            v55 = as_f32((uint32_t)v319);
            v56 = v321;
        }
        if (v48 > v322) {
            v48 = v322;
            v50 = as_f32(as_u32(v302) ^ 0x80000000);
            v51 = as_f32((uint32_t)v319 ^ 0x80000000);
            v52 = as_f32(as_u32(v304) ^ 0x80000000);
        }
        if (v49 > v48) {
            return 0;
        }
        v315 = !(0.0f > v48);
    L_b320:
        if (!v315) {
            return 0;
        }
    }
    v323 = v66 * *(float_u *)&g_1424fb58c - v67 * *(float_u *)&g_1424fb590;
    v324 = v67 * *(float_u *)&g_1424fb588 - v65 * *(float_u *)&g_1424fb58c;
    v325 = v65 * *(float_u *)&g_1424fb590 - v66 * *(float_u *)&g_1424fb588;
    if (!(1e-8f > v325 * v325 + v323 * v323 + v324 * v324)) {
        v326 = as_f32(as_u32(v323) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v325) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v324) & 0x7fffffff) * v3->f0x8_f32;
        v327 = v323 * a4->f0x0_f32 + v325 * a4->f0x4_f32 + v324 * a4->f0x8_f32;
        v328 = v323 * v4->f0x0_f32 + v325 * v4->f0x4_f32 + v324 * v4->f0x8_f32 - v327;
        v329 = v323 * a1->f0x0_f32 + v325 * a1->f0x4_f32 + v324 * a1->f0x8_f32;
        v330 = v323 * a2->f0x0_f32 + v325 * a2->f0x4_f32 + v324 * a2->f0x8_f32;
        v331 = v323 * a3->f0x0_f32 + v325 * a3->f0x4_f32 + v324 * a3->f0x8_f32;
        v332 = f32_min_x86(v329, f32_min_x86(v330, v331)) - v326;
        v333 = f32_max_x86(v329, f32_max_x86(v330, v331)) + v326;
        v334 = as_f32(as_u32(v328) & 0x7fffffff);
        if (0.0001f > v334) {
            if ((uint32_t)v43 == 0) {
                if (v332 > v327 && v327 > v332 - 0.0001f) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v323) ^ 0x80000000;
                    v45 = (uint128_t)as_u32(v325) ^ 0x80000000;
                    v46 = as_f32(as_u32(v324) ^ 0x80000000);
                }
                if (v327 > v333 && v333 + 0.0001f > v327) {
                    v43 = 1;
                    v44 = (uint128_t)as_u32(v323);
                    v45 = (uint128_t)as_u32(v325);
                    v46 = v324;
                }
            }
            if (1e-8f > v334) {
                if (v332 > v327 || v327 > v333) {
                    return 0;
                }
                goto L_b334;
            }
        }
        v335 = v333 - v327;
        v336 = v332 - v327;
        v337 = 1.0f / v328;
        if (!(v328 > 0.0f)) {
            v338 = as_u32(v335);
            v335 = v336;
            v336 = as_f32(v338);
        } else {
            v323 = as_f32(as_u32(v323) ^ 0x80000000);
            v325 = as_f32(as_u32(v325) ^ 0x80000000);
            v324 = as_f32(as_u32(v324) ^ 0x80000000);
        }
        v339 = v337 * v336;
        v340 = v337 * v335;
        if (v339 > v56) {
            v56 = v339;
            v53 = v323;
            v54 = v324;
            v55 = v325;
        }
        if (v48 > v340) {
            v48 = v340;
            v50 = as_f32(as_u32(v323) ^ 0x80000000);
            v51 = as_f32(as_u32(v325) ^ 0x80000000);
            v52 = as_f32(as_u32(v324) ^ 0x80000000);
        }
        if (v56 > v48 || 0.0f > v48) {
            return 0;
        }
    }
L_b334:
    if ((uint32_t)v43 != 0) {
        if (v56 > *(float_u *)v2) {
            if (!f32_unordered(as_f32((uint32_t)v44), v53) && !f32_lessgreater(as_f32((uint32_t)v44), v53)) {
                if (!f32_unordered(as_f32((uint32_t)v45), v55) && !f32_lessgreater(as_f32((uint32_t)v45), v55)) {
                    if (!f32_unordered(v46, v54) && !f32_lessgreater(v46, v54)) goto L_14063c9ae;
                }
            }
            v341 = as_f32((uint32_t)((uint128_t)as_u32(v53) ^ 0x80000000));
            if (f32_unordered(as_f32((uint32_t)v44), v341) || f32_lessgreater(as_f32((uint32_t)v44), v341)) {
                v342 = (uint128_t)as_u32(v53);
                v343 = (uint128_t)as_u32(v55);
                goto L_b372;
            }
            v344 = as_f32(as_u32(v55) ^ 0x80000000);
            if (f32_unordered(as_f32((uint32_t)v45), v344) || f32_lessgreater(as_f32((uint32_t)v45), v344)) {
                v342 = (uint128_t)as_u32(v53);
                v343 = (uint128_t)as_u32(v55);
                goto L_b372;
            }
            v345 = as_f32(as_u32(v54) ^ 0x80000000);
            if (f32_unordered(v46, v345) || f32_lessgreater(v46, v345)) {
                v342 = (uint128_t)as_u32(v53);
                v343 = (uint128_t)as_u32(v55);
                goto L_b372;
            }
        }
    L_14063c9ae:
        *(uint32_u *)v2 = 0;
        v346 = v4->f0x0_f32 - a4->f0x0_f32;
        v347 = v4->f0x4_f32 - a4->f0x4_f32;
        v348 = v4->f0x8_f32 - a4->f0x8_f32;
        v349 = v347 * v347 + v346 * v346 + v348 * v348;
        if (f32_unordered(v349, 1.0f) || f32_lessgreater(v349, 1.0f)) {
            if (!(1e-8f > v349)) {
                v350 = 1.0f / f32_sqrt(v349);
                v346 = v350 * v346;
                v347 = v350 * v347;
                v348 = v350 * v348;
            } else {
                v346 = 0.0f;
                v347 = 0.0f;
                v348 = 0.0f;
            }
        }
        v351 = as_f32((uint32_t)v44) - v346 * 0.05f;
        v352 = as_f32((uint32_t)v45) - v347 * 0.05f;
        v353 = v46 - v348 * 0.05f;
        v354 = v352 * v352 + v351 * v351 + v353 * v353;
        if (f32_unordered(v354, 1.0f) || f32_lessgreater(v354, 1.0f)) {
            if (!(1e-8f > v354)) {
                v355 = 1.0f / f32_sqrt(v354);
                v356 = v_shuffle32x4(insert128(0x3f800000, as_u32(v355 * v351), 0, 32), insert128(0x3f800000, as_u32(v355 * v352), 0, 32), 0, 4, 1, 5);
                v357 = (uint64_t)as_u32(v355 * v353);
            } else {
                v356 = 0;
                v357 = 0;
            }
        } else {
            v356 = v_shuffle32x4(insert128(v44, as_u32(v351), 0, 32), insert128(v45, as_u32(v352), 0, 32), 0, 4, 1, 5);
            v357 = (uint64_t)as_u32(v353);
        }
        v1->f0x0_64 = v356;
        v1->f0x8_32 = v357;
        return 1;
    }
    v342 = (uint128_t)as_u32(v53);
    v343 = (uint128_t)as_u32(v55);
L_b372:
    if (v56 > *(float_u *)v2) {
        return 0;
    }
    if (v56 >= 0.0f) {
        *(float_u *)v2 = v56;
        v1->f0x0_64 = v_shuffle32x4(v342, v343, 0, 4, 1, 5);
        v1->f0x8_f32 = v54;
        return 1;
    }
    v358 = v4->f0x0_f32 - a4->f0x0_f32;
    v359 = v4->f0x4_f32 - a4->f0x4_f32;
    v360 = v4->f0x8_f32 - a4->f0x8_f32;
    v361 = v359 * v359 + v358 * v358 + v360 * v360;
    if (f32_unordered(v361, 1.0f) || f32_lessgreater(v361, 1.0f)) {
        if (!(1e-8f > v361)) {
            v362 = 1.0f / f32_sqrt(v361);
            v358 = v362 * v358;
            v359 = v362 * v359;
            v360 = v362 * v360;
        } else {
            v358 = 0.0f;
            v359 = 0.0f;
            v360 = 0.0f;
        }
    }
    if (!(as_f32(as_u32(v56) ^ 0x80000000) > v48) || !(v50 * v358 + v51 * v359 + v52 * v360 > 0.0f)) {
        *(uint32_u *)v2 = 0;
        v1->f0x0_32 = as_u32(v358) ^ 0x80000000;
        v1->f0x4_32 = as_u32(v359) ^ 0x80000000;
        v1->f0x8_32 = as_u32(v360) ^ 0x80000000;
        return 1;
    }
    *(uint32_u *)v2 = 0x3f800000;
    return 0;
}
