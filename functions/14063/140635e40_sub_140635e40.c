/* sub_140635e40 @ 0x140635e40
 * 15167 bytes, 387 blocks, 3132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 189 ifs, 0 switches, 0 loops, 18 gotos, 16 labels
 * premises: P5 121 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140635e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140635e40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_1) == 12, "");

struct s_140635e40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_0) == 12, "");

struct s_140635e40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_3) == 12, "");

struct s_140635e40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_2) == 12, "");

struct s_140635e40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_32) == 12, "");

struct s_140635e40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_33) == 12, "");

struct s_140635e40_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_34) == 12, "");

struct s_140635e40_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_35) == 12, "");

struct s_140635e40_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e40_36) == 12, "");

struct s_140635e40_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140635e40_37) == 12, "");

// 0x140635e40 sub_140635e40 (15167 bytes)
// likely: the result (heuristic)
int32_t sub_140635e40(struct s_140635e40_0 *a1, struct s_140635e40_1 *a2, struct s_140635e40_2 *a3, struct s_140635e40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_140635e40_37 *v1;
    void *v2, *v50, *v51, *v52, *v53, *v54, *v55;
    struct s_140635e40_36 *v3;
    struct s_140635e40_35 *v4;
    struct s_140635e40_34 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v49, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v85, v86, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v110, v111, v112, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v135, v136, v137, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v159, v160, v161, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v183, v184, v186, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v208, v209, v210, v211, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v233, v234, v235, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v258,
        v259, v260, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276,
        v277, v278, v279, v280, v283, v284, v285, v286, v289, v290, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v308, v310, v311, v313, v314, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v331, v333, v335, v337, v338, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v355, v356, v359,
        v360, v361, v362, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v378, v381,
        v382, v383, v384, v385;
    struct s_140635e40_32 *v25;
    struct s_140635e40_33 *v26;
    uint128_t v43, v45, v46, v83, v89, v108, v114, v133, v138, v157, v162, v181, v187, v206, v212, v231,
        v236, v256, v261, v281, v287, v306, v329, v334, v358, v363, v364, v379, v380;
    uint64_t v44, v291, v315, v339, v376, v377;
    bool v48, v84, v109, v134, v158, v182, v207, v232, v257, v282, v307, v330, v354;
    uint32_t v67, v82, v87, v90, v107, v113, v132, v156, v180, v185, v205, v237, v262, v288, v309, v312,
        v332, v336, v357;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_140[8];

    v1 = (struct s_140635e40_37 *)a11;
    v2 = (void *)a10;
    v3 = (struct s_140635e40_36 *)a6;
    v4 = (struct s_140635e40_35 *)a9;
    v5 = (struct s_140635e40_34 *)a5;
    v6 = a2->f0x4_f32 - a1->f0x4_f32;
    v7 = a1->f0x0_f32;
    v8 = a2->f0x8_f32 - a1->f0x8_f32;
    v9 = a2->f0x0_f32;
    v10 = v9 - v7;
    v11 = v6 * v6 + v10 * v10 + v8 * v8;
    if (f32_unordered(v11, 1.0f) || f32_lessgreater(v11, 1.0f)) {
        if (!(1e-8f > v11)) {
            v12 = 1.0f / f32_sqrt(v11);
            *(float_u *)local_160 = v6 * v12;
            v13 = 1e-8f;
            v8 = v8 * v12;
            v10 = v10 * v12;
        } else {
            *(uint32_u *)local_160 = 0;
            v13 = 1e-8f;
            v8 = 0.0f;
            v10 = 0.0f;
        }
    } else {
        *(float_u *)local_160 = v6;
        *(float_u *)&local_160[4] = v6;
        v13 = 1e-8f;
    }
    v14 = a3->f0x0_f32 - v9;
    v15 = a3->f0x8_f32 - a2->f0x8_f32;
    v16 = a3->f0x4_f32;
    v17 = v16 - a2->f0x4_f32;
    v18 = v17 * v17 + v14 * v14 + v15 * v15;
    if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
        if (!(v13 > v18)) {
            v19 = 1.0f / f32_sqrt(v18);
            *(float_u *)local_158 = v17 * v19;
            v15 = v15 * v19;
            v14 = v14 * v19;
        } else {
            *(uint32_u *)local_158 = 0;
            v15 = 0.0f;
            v14 = 0.0f;
        }
    } else {
        *(float_u *)local_158 = v17;
        *(float_u *)&local_158[4] = v17;
        v13 = 1e-8f;
    }
    v20 = v7 - a3->f0x0_f32;
    v21 = a1->f0x4_f32 - v16;
    v22 = a1->f0x8_f32 - a3->f0x8_f32;
    v23 = v21 * v21 + v20 * v20 + v22 * v22;
    if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
        if (!(v13 > v23)) {
            v24 = 1.0f / f32_sqrt(v23);
            *(float_u *)local_140 = v21 * v24;
            v22 = v22 * v24;
            v20 = v20 * v24;
        } else {
            *(uint32_u *)local_140 = 0;
            v20 = 0.0f;
            v22 = 0.0f;
        }
    } else {
        *(float_u *)local_140 = v21;
        *(float_u *)&local_140[4] = v21;
    }
    v25 = (struct s_140635e40_32 *)a8;
    v26 = (struct s_140635e40_33 *)a7;
    v27 = v25->f0x0_f32;
    v28 = v26->f0x4_f32;
    v29 = v26->f0x8_f32;
    v30 = v26->f0x0_f32;
    v31 = v29 * v25->f0x4_f32 - v28 * v25->f0x8_f32;
    v32 = v30 * v25->f0x8_f32 - v27 * v29;
    v33 = v27 * v28 - v30 * v25->f0x4_f32;
    if (!(v13 > v32 * v32 + v31 * v31 + v33 * v33)) {
        v34 = as_f32(as_u32(v31 * v30 + v32 * v26->f0x4_f32 + v33 * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v31 * v27 + v32 * v25->f0x4_f32 + v33 * v25->f0x8_f32) & 0x7fffffff) * v3->f0x4_f32 + as_f32(as_u32(v32 * v4->f0x4_f32 + v31 * v4->f0x0_f32 + v33 * v4->f0x8_f32) & 0x7fffffff) * v3->f0x8_f32;
        v35 = v31 * a4->f0x0_f32 + v32 * a4->f0x4_f32 + v33 * a4->f0x8_f32;
        v36 = v31 * v5->f0x0_f32 + v32 * v5->f0x4_f32 + v33 * v5->f0x8_f32 - v35;
        v37 = v31 * a1->f0x0_f32 + v32 * a1->f0x4_f32 + v33 * a1->f0x8_f32;
        v38 = v31 * a2->f0x0_f32 + v32 * a2->f0x4_f32 + v33 * a2->f0x8_f32;
        v39 = v32 * a3->f0x4_f32 + v31 * a3->f0x0_f32 + v33 * a3->f0x8_f32;
        v40 = f32_min_x86(v37, f32_min_x86(v38, v39)) - v34;
        v41 = f32_max_x86(v37, f32_max_x86(v38, v39)) + v34;
        v42 = as_f32(as_u32(v36) & 0x7fffffff);
        *(float_u *)&a8 = v40;
        if (!(0.0001f > v42)) {
            v43 = (uint128_t)as_u32(v40);
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = 0.0f;
        } else {
            if (!(v40 > v35) || !(v35 > v40 - 0.0001f)) {
                v44 = 0;
                v45 = 0;
                v46 = 0;
                v47 = 0.0f;
            } else {
                v44 = 1;
                v45 = (uint128_t)as_u32(v31) ^ 0x80000000;
                v46 = (uint128_t)as_u32(v32) ^ 0x80000000;
                v47 = as_f32(as_u32(v33) ^ 0x80000000);
            }
            v48 = !(v35 > v41);
            if (!v48 && v41 + 0.0001f > v35) {
                v44 = 1;
                v45 = (uint128_t)as_u32(v31);
                v46 = (uint128_t)as_u32(v32);
                v47 = v33;
            }
            v49 = as_f32((uint32_t)a8);
            if (1e-8f > v42) {
                if (v49 > v35 || !v48) {
                    return 0;
                }
                v50 = (void *)a4 + 4;
                v51 = (void *)a4 + 8;
                v52 = (void *)v5 + 4;
                v53 = (void *)v5 + 8;
                v54 = (void *)v3 + 8;
                v55 = (void *)v3 + 4;
                v56 = -3.4e38f;
                v57 = 3.4e38f;
                v58 = as_f32((uint32_t)a7);
                v59 = as_f32((uint32_t)a7);
                v60 = as_f32((uint32_t)a7);
                v61 = 0.0f;
                v62 = 0.0f;
                v63 = 0.0f;
                goto L_b45;
            }
            v43 = (uint128_t)as_u32(v49);
        }
        v64 = v41 - v35;
        v65 = 1.0f / v36;
        v66 = as_f32((uint32_t)v43) - v35;
        if (!(v36 > 0.0f)) {
            v67 = as_u32(v64);
            v64 = v66;
            v66 = as_f32(v67);
        } else {
            v31 = as_f32(as_u32(v31) ^ 0x80000000);
            v32 = as_f32(as_u32(v32) ^ 0x80000000);
            v33 = as_f32(as_u32(v33) ^ 0x80000000);
        }
        v56 = v66 * v65;
        v57 = v64 * v65;
        if (!(v56 > -3.4e38f)) {
            v56 = -3.4e38f;
            v61 = 0.0f;
            v62 = 0.0f;
            v63 = 0.0f;
        } else {
            v61 = v33;
            v62 = v32;
            v63 = v31;
        }
        if (!(3.4e38f > v57)) {
            v57 = 3.4e38f;
            v58 = as_f32((uint32_t)a7);
            v59 = as_f32((uint32_t)a7);
            v60 = as_f32((uint32_t)a7);
        } else {
            v58 = as_f32(as_u32(v31) ^ 0x80000000);
            v59 = as_f32(as_u32(v32) ^ 0x80000000);
            v60 = as_f32(as_u32(v33) ^ 0x80000000);
        }
        if (v56 > v57 || 0.0f > v57) {
            return 0;
        }
        v26 = (struct s_140635e40_33 *)a7;
        v50 = (void *)a4 + 4;
        v51 = (void *)a4 + 8;
        v52 = (void *)v5 + 4;
        v53 = (void *)v5 + 8;
        v54 = (void *)v3 + 8;
        v55 = (void *)v3 + 4;
    } else {
        v50 = (void *)a4 + 4;
        v51 = (void *)a4 + 8;
        v52 = (void *)v5 + 4;
        v53 = (void *)v5 + 8;
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v47 = 0.0f;
        v54 = (void *)v3 + 8;
        v55 = (void *)v3 + 4;
        v56 = -3.4e38f;
        v57 = 3.4e38f;
        v58 = as_f32((uint32_t)a7);
        v59 = as_f32((uint32_t)a7);
        v60 = as_f32((uint32_t)a7);
        v61 = 0.0f;
        v62 = 0.0f;
        v63 = 0.0f;
    }
L_b45:
    v68 = v4->f0x0_f32;
    v69 = v4->f0x4_f32 * v25->f0x8_f32 - v25->f0x4_f32 * v4->f0x8_f32;
    v70 = v27 * v4->f0x8_f32 - v68 * v25->f0x8_f32;
    v71 = v25->f0x4_f32 * v68 - v27 * v4->f0x4_f32;
    *(float_u *)&a8 = v71;
    if (!(1e-8f > v69 * v69 + v70 * v70 + v71 * v71)) {
        v72 = as_f32(as_u32(v70 * v25->f0x4_f32 + v27 * v69 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v70 * v26->f0x4_f32 + v30 * v69 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v70 * v4->f0x4_f32 + v68 * v69 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v73 = as_f32((uint32_t)a8);
        v74 = v70 * *(float_u *)v50 + v69 * a4->f0x0_f32 + v73 * *(float_u *)v51;
        v75 = v69 * v5->f0x0_f32 + v70 * *(float_u *)v52 + v73 * *(float_u *)v53 - v74;
        v76 = a1->f0x0_f32 * v69 + v70 * a1->f0x4_f32 + v73 * a1->f0x8_f32;
        v77 = a2->f0x0_f32 * v69 + v70 * a2->f0x4_f32 + as_f32((uint32_t)a8) * a2->f0x8_f32;
        v78 = v70 * a3->f0x4_f32 + a3->f0x0_f32 * v69 + as_f32((uint32_t)a8) * a3->f0x8_f32;
        v79 = as_f32(as_u32(v75) & 0x7fffffff);
        v80 = f32_min_x86(v76, f32_min_x86(v77, v78)) - v72;
        v81 = f32_max_x86(v76, f32_max_x86(v77, v78)) + v72;
        if (0.0001f > v79) {
            if ((uint32_t)v44 == 0) {
                v82 = a8;
                if (!(v80 > v74)) {
                    v83 = (uint128_t)as_u32(v70);
                } else if (!(v74 > v80 - 0.0001f)) {
                    v83 = (uint128_t)as_u32(v70);
                } else {
                    v83 = (uint128_t)as_u32(v70);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v69) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v70) ^ 0x80000000;
                    v47 = as_f32(v82 ^ 0x80000000);
                }
                if (v74 > v81 && v81 + 0.0001f > v74) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v69);
                    v46 = v83;
                    v47 = as_f32(v82);
                }
            }
            if (1e-8f > v79) {
                if (v80 > v74) {
                    return 0;
                }
                v84 = !(v74 > v81);
                goto L_b68;
            }
        }
        v85 = v80 - v74;
        v86 = v81 - v74;
        v87 = a8;
        v88 = 1.0f / v75;
        if (!(v75 > 0.0f)) {
            v89 = (uint128_t)as_u32(v70);
            v90 = as_u32(v86);
            v86 = v85;
            v85 = as_f32(v90);
        } else {
            v69 = as_f32(as_u32(v69) ^ 0x80000000);
            v89 = (uint128_t)as_u32(v70) ^ 0x80000000;
            v87 = v87 ^ 0x80000000;
        }
        v91 = v85 * v88;
        v92 = v86 * v88;
        if (v91 > v56) {
            v56 = v91;
            v61 = as_f32(v87);
            v62 = as_f32((uint32_t)v89);
            v63 = v69;
        }
        if (v57 > v92) {
            v57 = v92;
            v58 = as_f32(as_u32(v69) ^ 0x80000000);
            v59 = as_f32((uint32_t)v89 ^ 0x80000000);
            v60 = as_f32(v87 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v84 = !(0.0f > v57);
    L_b68:
        if (!v84) {
            return 0;
        }
    }
    v93 = v26->f0x8_f32;
    v94 = v26->f0x4_f32 * v4->f0x8_f32 - v93 * v4->f0x4_f32;
    v95 = v93 * v68 - v30 * v4->f0x8_f32;
    v96 = v30 * v4->f0x4_f32 - v26->f0x4_f32 * v68;
    *(float_u *)&a8 = v96;
    if (!(1e-8f > v95 * v95 + v94 * v94 + v96 * v96)) {
        v97 = as_f32(as_u32(v27 * v94 + v25->f0x4_f32 * v95 + v25->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v30 * v94 + v26->f0x4_f32 * v95 + v26->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v94 * v68 + v95 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v98 = as_f32((uint32_t)a8);
        v99 = v94 * a4->f0x0_f32 + v95 * *(float_u *)v50 + v98 * *(float_u *)v51;
        v100 = v94 * v5->f0x0_f32 + v95 * *(float_u *)v52 + v98 * *(float_u *)v53 - v99;
        v101 = a1->f0x0_f32 * v94 + a1->f0x4_f32 * v95 + a1->f0x8_f32 * v98;
        v102 = a2->f0x0_f32 * v94 + a2->f0x4_f32 * v95 + a2->f0x8_f32 * as_f32((uint32_t)a8);
        v103 = a3->f0x0_f32 * v94 + a3->f0x4_f32 * v95 + a3->f0x8_f32 * as_f32((uint32_t)a8);
        v104 = f32_min_x86(v101, f32_min_x86(v102, v103)) - v97;
        v105 = f32_max_x86(v101, f32_max_x86(v102, v103)) + v97;
        v106 = as_f32(as_u32(v100) & 0x7fffffff);
        if (0.0001f > v106) {
            if ((uint32_t)v44 == 0) {
                v107 = a8;
                if (!(v104 > v99)) {
                    v108 = (uint128_t)as_u32(v95);
                } else if (!(v99 > v104 - 0.0001f)) {
                    v108 = (uint128_t)as_u32(v95);
                } else {
                    v108 = (uint128_t)as_u32(v95);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v94) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v95) ^ 0x80000000;
                    v47 = as_f32(v107 ^ 0x80000000);
                }
                if (v99 > v105 && v105 + 0.0001f > v99) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v94);
                    v46 = v108;
                    v47 = as_f32(v107);
                }
            }
            if (1e-8f > v106) {
                if (v104 > v99) {
                    return 0;
                }
                v109 = !(v99 > v105);
                goto L_b93;
            }
        }
        v110 = v104 - v99;
        v111 = v105 - v99;
        v112 = 1.0f / v100;
        v113 = a8;
        if (!(v100 > 0.0f)) {
            *(float_u *)&a8 = v111;
            v111 = v110;
            v114 = (uint128_t)as_u32(v95);
        } else {
            *(float_u *)&a8 = v110;
            v94 = as_f32(as_u32(v94) ^ 0x80000000);
            v114 = (uint128_t)as_u32(v95) ^ 0x80000000;
            v113 = v113 ^ 0x80000000;
        }
        v115 = v112 * as_f32((uint32_t)a8);
        v116 = v112 * v111;
        if (v115 > v56) {
            v56 = v115;
            v61 = as_f32(v113);
            v62 = as_f32((uint32_t)v114);
            v63 = v94;
        }
        if (v57 > v116) {
            v57 = v116;
            v58 = as_f32(as_u32(v94) ^ 0x80000000);
            v59 = as_f32((uint32_t)v114 ^ 0x80000000);
            v60 = as_f32(v113 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v109 = !(0.0f > v57);
    L_b93:
        if (!v109) {
            return 0;
        }
    }
    v117 = as_f32((uint32_t)*(uint64_u *)local_158);
    v118 = as_f32((uint32_t)*(uint64_u *)local_160);
    v119 = v15 * v118 - v117 * v8;
    v120 = v14 * v8 - v15 * v10;
    v121 = v117 * v10 - v14 * v118;
    *(float_u *)&a8 = v121;
    if (!(1e-8f > v120 * v120 + v119 * v119 + v121 * v121)) {
        v122 = as_f32(as_u32(v119 * v30 + v120 * v26->f0x4_f32 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v119 * v27 + v120 * v25->f0x4_f32 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v119 * v68 + v120 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v123 = as_f32((uint32_t)a8);
        v124 = v119 * a4->f0x0_f32 + v120 * *(float_u *)v50 + v123 * *(float_u *)v51;
        v125 = v119 * v5->f0x0_f32 + v120 * *(float_u *)v52 + v123 * *(float_u *)v53 - v124;
        v126 = v119 * a1->f0x0_f32 + v120 * a1->f0x4_f32 + v123 * a1->f0x8_f32;
        v127 = v119 * a2->f0x0_f32 + v120 * a2->f0x4_f32 + as_f32((uint32_t)a8) * a2->f0x8_f32;
        v128 = v120 * a3->f0x4_f32 + v119 * a3->f0x0_f32 + as_f32((uint32_t)a8) * a3->f0x8_f32;
        v129 = f32_min_x86(v126, f32_min_x86(v127, v128)) - v122;
        v130 = f32_max_x86(v126, f32_max_x86(v127, v128)) + v122;
        v131 = as_f32(as_u32(v125) & 0x7fffffff);
        if (0.0001f > v131) {
            if ((uint32_t)v44 == 0) {
                v132 = a8;
                if (!(v129 > v124)) {
                    v133 = (uint128_t)as_u32(v120);
                } else if (!(v124 > v129 - 0.0001f)) {
                    v133 = (uint128_t)as_u32(v120);
                } else {
                    v133 = (uint128_t)as_u32(v120);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v119) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v120) ^ 0x80000000;
                    v47 = as_f32(v132 ^ 0x80000000);
                }
                if (v124 > v130 && v130 + 0.0001f > v124) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v119);
                    v46 = v133;
                    v47 = as_f32(v132);
                }
                v120 = as_f32((uint32_t)v133);
            }
            if (1e-8f > v131) {
                if (v129 > v124) {
                    return 0;
                }
                v134 = !(v124 > v130);
                goto L_b120;
            }
        }
        v135 = v130 - v124;
        v136 = v129 - v124;
        v137 = 1.0f / v125;
        v138 = (uint32_t)a8;
        if (!(v125 > 0.0f)) {
            *(float_u *)&a8 = v135;
            v135 = v136;
        } else {
            *(float_u *)&a8 = v136;
            v119 = as_f32(as_u32(v119) ^ 0x80000000);
            v120 = as_f32(as_u32(v120) ^ 0x80000000);
            v138 = v138 ^ 0x80000000;
        }
        v139 = v137 * as_f32((uint32_t)a8);
        v140 = v137 * v135;
        if (v139 > v56) {
            v56 = v139;
            v61 = as_f32((uint32_t)v138);
            v62 = v120;
            v63 = v119;
        }
        if (v57 > v140) {
            v57 = v140;
            v58 = as_f32(as_u32(v119) ^ 0x80000000);
            v59 = as_f32(as_u32(v120) ^ 0x80000000);
            v60 = as_f32((uint32_t)v138 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v134 = !(0.0f > v57);
    L_b120:
        if (!v134) {
            return 0;
        }
    }
    v141 = v26->f0x8_f32;
    v142 = as_f32((uint32_t)*(uint64_u *)local_160);
    v143 = v26->f0x4_f32 * v8 - v141 * v142;
    v144 = v141 * v10 - v30 * v8;
    v145 = v30 * v142 - v26->f0x4_f32 * v10;
    *(float_u *)&a8 = v145;
    if (!(1e-8f > v144 * v144 + v143 * v143 + v145 * v145)) {
        v146 = as_f32(as_u32(v143 * v27 + v144 * v25->f0x4_f32 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v143 * v30 + v144 * v26->f0x4_f32 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v143 * v68 + v144 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v147 = as_f32((uint32_t)a8);
        v148 = v143 * a4->f0x0_f32 + v144 * *(float_u *)v50 + v147 * *(float_u *)v51;
        v149 = v143 * v5->f0x0_f32 + v144 * *(float_u *)v52 + v147 * *(float_u *)v53 - v148;
        v150 = v143 * a1->f0x0_f32 + v144 * a1->f0x4_f32 + v147 * a1->f0x8_f32;
        v151 = v143 * a2->f0x0_f32 + v144 * a2->f0x4_f32 + as_f32((uint32_t)a8) * a2->f0x8_f32;
        v152 = v144 * a3->f0x4_f32 + v143 * a3->f0x0_f32 + as_f32((uint32_t)a8) * a3->f0x8_f32;
        v153 = f32_min_x86(v150, f32_min_x86(v151, v152)) - v146;
        v154 = f32_max_x86(v150, f32_max_x86(v151, v152)) + v146;
        v155 = as_f32(as_u32(v149) & 0x7fffffff);
        if (0.0001f > v155) {
            if ((uint32_t)v44 == 0) {
                v156 = a8;
                if (!(v153 > v148)) {
                    v157 = (uint128_t)as_u32(v144);
                } else if (!(v148 > v153 - 0.0001f)) {
                    v157 = (uint128_t)as_u32(v144);
                } else {
                    v157 = (uint128_t)as_u32(v144);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v143) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v144) ^ 0x80000000;
                    v47 = as_f32(v156 ^ 0x80000000);
                }
                if (v148 > v154 && v154 + 0.0001f > v148) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v143);
                    v46 = v157;
                    v47 = as_f32(v156);
                }
                v144 = as_f32((uint32_t)v157);
            }
            if (1e-8f > v155) {
                if (v153 > v148) {
                    return 0;
                }
                v158 = !(v148 > v154);
                goto L_b147;
            }
        }
        v159 = v154 - v148;
        v160 = v153 - v148;
        v161 = 1.0f / v149;
        v162 = (uint32_t)a8;
        if (!(v149 > 0.0f)) {
            *(float_u *)&a8 = v159;
            v159 = v160;
        } else {
            *(float_u *)&a8 = v160;
            v143 = as_f32(as_u32(v143) ^ 0x80000000);
            v144 = as_f32(as_u32(v144) ^ 0x80000000);
            v162 = v162 ^ 0x80000000;
        }
        v163 = v161 * as_f32((uint32_t)a8);
        v164 = v161 * v159;
        if (v163 > v56) {
            v56 = v163;
            v61 = as_f32((uint32_t)v162);
            v62 = v144;
            v63 = v143;
        }
        if (v57 > v164) {
            v57 = v164;
            v58 = as_f32(as_u32(v143) ^ 0x80000000);
            v59 = as_f32(as_u32(v144) ^ 0x80000000);
            v60 = as_f32((uint32_t)v162 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v158 = !(0.0f > v57);
    L_b147:
        if (!v158) {
            return 0;
        }
    }
    v165 = v26->f0x8_f32;
    v166 = as_f32((uint32_t)*(uint64_u *)local_158);
    v167 = v26->f0x4_f32 * v15 - v165 * v166;
    v168 = v165 * v14 - v30 * v15;
    v169 = v30 * v166 - v26->f0x4_f32 * v14;
    *(float_u *)&a8 = v169;
    if (!(1e-8f > v168 * v168 + v167 * v167 + v169 * v169)) {
        v170 = as_f32(as_u32(v30 * v167 + v26->f0x4_f32 * v168 + v26->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v27 * v167 + v25->f0x4_f32 * v168 + v25->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v167 * v68 + v168 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v171 = as_f32((uint32_t)a8);
        v172 = v167 * a4->f0x0_f32 + v168 * *(float_u *)v50 + v171 * *(float_u *)v51;
        v173 = v167 * v5->f0x0_f32 + v168 * *(float_u *)v52 + v171 * *(float_u *)v53 - v172;
        v174 = a1->f0x0_f32 * v167 + a1->f0x4_f32 * v168 + a1->f0x8_f32 * v171;
        v175 = a2->f0x0_f32 * v167 + a2->f0x4_f32 * v168 + a2->f0x8_f32 * as_f32((uint32_t)a8);
        v176 = a3->f0x0_f32 * v167 + a3->f0x4_f32 * v168 + a3->f0x8_f32 * as_f32((uint32_t)a8);
        v177 = f32_min_x86(v174, f32_min_x86(v175, v176)) - v170;
        v178 = f32_max_x86(v174, f32_max_x86(v175, v176)) + v170;
        v179 = as_f32(as_u32(v173) & 0x7fffffff);
        if (0.0001f > v179) {
            if ((uint32_t)v44 == 0) {
                v180 = a8;
                if (!(v177 > v172)) {
                    v181 = (uint128_t)as_u32(v168);
                } else if (!(v172 > v177 - 0.0001f)) {
                    v181 = (uint128_t)as_u32(v168);
                } else {
                    v181 = (uint128_t)as_u32(v168);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v167) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v168) ^ 0x80000000;
                    v47 = as_f32(v180 ^ 0x80000000);
                }
                if (v172 > v178 && v178 + 0.0001f > v172) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v167);
                    v46 = v181;
                    v47 = as_f32(v180);
                }
            }
            if (1e-8f > v179) {
                if (v177 > v172) {
                    return 0;
                }
                v182 = !(v172 > v178);
                goto L_b171;
            }
        }
        v183 = v177 - v172;
        v184 = v178 - v172;
        v185 = a8;
        v186 = 1.0f / v173;
        if (!(v173 > 0.0f)) {
            *(float_u *)&a8 = v184;
            v184 = v183;
            v187 = (uint128_t)as_u32(v168);
        } else {
            *(float_u *)&a8 = v183;
            v167 = as_f32(as_u32(v167) ^ 0x80000000);
            v187 = (uint128_t)as_u32(v168) ^ 0x80000000;
            v185 = v185 ^ 0x80000000;
        }
        v188 = v186 * as_f32((uint32_t)a8);
        v189 = v186 * v184;
        if (v188 > v56) {
            v56 = v188;
            v61 = as_f32(v185);
            v62 = as_f32((uint32_t)v187);
            v63 = v167;
        }
        if (v57 > v189) {
            v57 = v189;
            v58 = as_f32(as_u32(v167) ^ 0x80000000);
            v59 = as_f32((uint32_t)v187 ^ 0x80000000);
            v60 = as_f32(v185 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v182 = !(0.0f > v57);
    L_b171:
        if (!v182) {
            return 0;
        }
    }
    v190 = v26->f0x8_f32;
    v191 = as_f32((uint32_t)*(uint64_u *)local_140);
    v192 = v26->f0x4_f32 * v22 - v190 * v191;
    v193 = v190 * v20 - v30 * v22;
    v194 = v30 * v191 - v26->f0x4_f32 * v20;
    *(float_u *)&a8 = v194;
    if (!(1e-8f > v193 * v193 + v192 * v192 + v194 * v194)) {
        v195 = as_f32(as_u32(v192 * v30 + v193 * v26->f0x4_f32 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v192 * v27 + v193 * v25->f0x4_f32 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v192 * v68 + v193 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v196 = as_f32((uint32_t)a8);
        v197 = v193 * *(float_u *)v50 + v192 * a4->f0x0_f32 + v196 * *(float_u *)v51;
        v198 = v192 * v5->f0x0_f32 + v193 * *(float_u *)v52 + v196 * *(float_u *)v53 - v197;
        v199 = a1->f0x0_f32 * v192 + a1->f0x4_f32 * v193 + a1->f0x8_f32 * v196;
        v200 = a2->f0x0_f32 * v192 + a2->f0x4_f32 * v193 + a2->f0x8_f32 * as_f32((uint32_t)a8);
        v26 = (struct s_140635e40_33 *)a7;
        v201 = a3->f0x0_f32 * v192 + a3->f0x4_f32 * v193 + a3->f0x8_f32 * as_f32((uint32_t)a8);
        v202 = f32_min_x86(v199, f32_min_x86(v200, v201)) - v195;
        v203 = f32_max_x86(v199, f32_max_x86(v200, v201)) + v195;
        v204 = as_f32(as_u32(v198) & 0x7fffffff);
        if (0.0001f > v204) {
            if ((uint32_t)v44 == 0) {
                v205 = a8;
                if (!(v202 > v197)) {
                    v206 = (uint128_t)as_u32(v193);
                } else if (!(v197 > v202 - 0.0001f)) {
                    v206 = (uint128_t)as_u32(v193);
                } else {
                    v206 = (uint128_t)as_u32(v193);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v192) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v193) ^ 0x80000000;
                    v47 = as_f32(v205 ^ 0x80000000);
                }
                if (v197 > v203 && v203 + 0.0001f > v197) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v192);
                    v46 = v206;
                    v47 = as_f32(v205);
                }
            }
            if (1e-8f > v204) {
                if (v202 > v197) {
                    return 0;
                }
                v207 = !(v197 > v203);
                goto L_b195;
            }
        }
        v208 = v202 - v197;
        v209 = v203 - v197;
        v210 = as_f32((uint32_t)a8);
        v211 = 1.0f / v198;
        if (!(v198 > 0.0f)) {
            *(float_u *)&a8 = v209;
            v209 = v208;
            v212 = (uint128_t)as_u32(v193);
        } else {
            *(float_u *)&a8 = v208;
            v192 = as_f32(as_u32(v192) ^ 0x80000000);
            v212 = (uint128_t)as_u32(v193) ^ 0x80000000;
            v210 = as_f32(as_u32(v210) ^ 0x80000000);
        }
        v213 = v211 * as_f32((uint32_t)a8);
        v214 = v211 * v209;
        if (v213 > v56) {
            v56 = v213;
            v61 = v210;
            v62 = as_f32((uint32_t)v212);
            v63 = v192;
        }
        if (v57 > v214) {
            v57 = v214;
            v58 = as_f32(as_u32(v192) ^ 0x80000000);
            v59 = as_f32((uint32_t)v212 ^ 0x80000000);
            v60 = as_f32(as_u32(v210) ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v207 = !(0.0f > v57);
    L_b195:
        if (!v207) {
            return 0;
        }
    }
    v215 = v25->f0x8_f32;
    v216 = as_f32((uint32_t)*(uint64_u *)local_160);
    v217 = v25->f0x4_f32 * v8 - v215 * v216;
    v218 = v215 * v10 - v27 * v8;
    v219 = v27 * v216 - v25->f0x4_f32 * v10;
    *(float_u *)&a8 = v219;
    if (!(1e-8f > v218 * v218 + v217 * v217 + v219 * v219)) {
        v220 = as_f32(as_u32(v217 * v27 + v218 * v25->f0x4_f32 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v217 * v30 + v218 * v26->f0x4_f32 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v217 * v68 + v218 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v221 = as_f32((uint32_t)a8);
        v222 = v217 * a4->f0x0_f32 + v218 * *(float_u *)v50 + v221 * *(float_u *)v51;
        v223 = v217 * v5->f0x0_f32 + v218 * *(float_u *)v52 + v221 * *(float_u *)v53 - v222;
        v224 = v217 * a1->f0x0_f32 + v218 * a1->f0x4_f32 + v221 * a1->f0x8_f32;
        v225 = v217 * a2->f0x0_f32 + v218 * a2->f0x4_f32 + as_f32((uint32_t)a8) * a2->f0x8_f32;
        v226 = v218 * a3->f0x4_f32 + v217 * a3->f0x0_f32 + as_f32((uint32_t)a8) * a3->f0x8_f32;
        v227 = f32_min_x86(v224, f32_min_x86(v225, v226)) - v220;
        v228 = f32_max_x86(v224, f32_max_x86(v225, v226)) + v220;
        v229 = as_f32(as_u32(v223) & 0x7fffffff);
        if (0.0001f > v229) {
            if ((uint32_t)v44 == 0) {
                v230 = as_f32((uint32_t)a8);
                if (!(v227 > v222)) {
                    v231 = (uint128_t)as_u32(v218);
                } else if (!(v222 > v227 - 0.0001f)) {
                    v231 = (uint128_t)as_u32(v218);
                } else {
                    v231 = (uint128_t)as_u32(v218);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v217) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v218) ^ 0x80000000;
                    v47 = as_f32(as_u32(v230) ^ 0x80000000);
                }
                if (v222 > v228 && v228 + 0.0001f > v222) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v217);
                    v46 = v231;
                    v47 = v230;
                }
                v218 = as_f32((uint32_t)v231);
            }
            if (1e-8f > v229) {
                if (v227 > v222) {
                    return 0;
                }
                v232 = !(v222 > v228);
                goto L_b222;
            }
        }
        v233 = v228 - v222;
        v234 = v227 - v222;
        v235 = 1.0f / v223;
        v236 = (uint32_t)a8;
        if (!(v223 > 0.0f)) {
            v237 = as_u32(v233);
            v233 = v234;
            v234 = as_f32(v237);
        } else {
            v217 = as_f32(as_u32(v217) ^ 0x80000000);
            v218 = as_f32(as_u32(v218) ^ 0x80000000);
            v236 = v236 ^ 0x80000000;
        }
        v238 = v234 * v235;
        v239 = v233 * v235;
        if (v238 > v56) {
            v56 = v238;
            v61 = as_f32((uint32_t)v236);
            v62 = v218;
            v63 = v217;
        }
        if (v57 > v239) {
            v57 = v239;
            v58 = as_f32(as_u32(v217) ^ 0x80000000);
            v59 = as_f32(as_u32(v218) ^ 0x80000000);
            v60 = as_f32((uint32_t)v236 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v232 = !(0.0f > v57);
    L_b222:
        if (!v232) {
            return 0;
        }
    }
    v240 = v25->f0x8_f32;
    v241 = as_f32((uint32_t)*(uint64_u *)local_158);
    v242 = v25->f0x4_f32 * v15 - v240 * v241;
    v243 = v240 * v14 - v27 * v15;
    v244 = v27 * v241 - v25->f0x4_f32 * v14;
    *(float_u *)&a8 = v244;
    if (!(1e-8f > v243 * v243 + v242 * v242 + v244 * v244)) {
        v245 = as_f32(as_u32(v242 * v30 + v243 * v26->f0x4_f32 + as_f32((uint32_t)a8) * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v242 * v27 + v243 * v25->f0x4_f32 + as_f32((uint32_t)a8) * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v242 * v68 + v243 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v246 = as_f32((uint32_t)a8);
        v247 = v242 * a4->f0x0_f32 + v243 * *(float_u *)v50 + v246 * *(float_u *)v51;
        v248 = v242 * v5->f0x0_f32 + v243 * *(float_u *)v52 + v246 * *(float_u *)v53 - v247;
        v249 = v242 * a1->f0x0_f32 + v243 * a1->f0x4_f32 + v246 * a1->f0x8_f32;
        v250 = v242 * a2->f0x0_f32 + v243 * a2->f0x4_f32 + as_f32((uint32_t)a8) * a2->f0x8_f32;
        v251 = v243 * a3->f0x4_f32 + v242 * a3->f0x0_f32 + as_f32((uint32_t)a8) * a3->f0x8_f32;
        v252 = f32_min_x86(v249, f32_min_x86(v250, v251)) - v245;
        v253 = f32_max_x86(v249, f32_max_x86(v250, v251)) + v245;
        v254 = as_f32(as_u32(v248) & 0x7fffffff);
        if (0.0001f > v254) {
            if ((uint32_t)v44 == 0) {
                v255 = as_f32((uint32_t)a8);
                if (!(v252 > v247)) {
                    v256 = (uint128_t)as_u32(v243);
                } else if (!(v247 > v252 - 0.0001f)) {
                    v256 = (uint128_t)as_u32(v243);
                } else {
                    v256 = (uint128_t)as_u32(v243);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v242) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v243) ^ 0x80000000;
                    v47 = as_f32(as_u32(v255) ^ 0x80000000);
                }
                if (v247 > v253 && v253 + 0.0001f > v247) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v242);
                    v46 = v256;
                    v47 = v255;
                }
                v243 = as_f32((uint32_t)v256);
            }
            if (1e-8f > v254) {
                if (v252 > v247) {
                    return 0;
                }
                v257 = !(v247 > v253);
                goto L_b249;
            }
        }
        v258 = v253 - v247;
        v259 = v252 - v247;
        v260 = 1.0f / v248;
        v261 = (uint32_t)a8;
        if (!(v248 > 0.0f)) {
            v262 = as_u32(v258);
            v258 = v259;
            v259 = as_f32(v262);
        } else {
            v242 = as_f32(as_u32(v242) ^ 0x80000000);
            v243 = as_f32(as_u32(v243) ^ 0x80000000);
            v261 = v261 ^ 0x80000000;
        }
        v263 = v259 * v260;
        v264 = v258 * v260;
        if (v263 > v56) {
            v56 = v263;
            v61 = as_f32((uint32_t)v261);
            v62 = v243;
            v63 = v242;
        }
        if (v57 > v264) {
            v57 = v264;
            v58 = as_f32(as_u32(v242) ^ 0x80000000);
            v59 = as_f32(as_u32(v243) ^ 0x80000000);
            v60 = as_f32((uint32_t)v261 ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v257 = !(0.0f > v57);
    L_b249:
        if (!v257) {
            return 0;
        }
    }
    v265 = v25->f0x8_f32;
    v266 = as_f32((uint32_t)*(uint64_u *)local_140);
    v267 = v25->f0x4_f32 * v22 - v265 * v266;
    v268 = v265 * v20 - v27 * v22;
    v269 = v27 * v266 - v25->f0x4_f32 * v20;
    *(float_u *)&a8 = v269;
    if (!(1e-8f > v268 * v268 + v267 * v267 + v269 * v269)) {
        v270 = as_f32(as_u32(v30 * v267 + v26->f0x4_f32 * v268 + v26->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v27 * v267 + v25->f0x4_f32 * v268 + v25->f0x8_f32 * as_f32((uint32_t)a8)) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v267 * v68 + v268 * v4->f0x4_f32 + as_f32((uint32_t)a8) * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v271 = as_f32((uint32_t)a8);
        v272 = v267 * a4->f0x0_f32 + v268 * *(float_u *)v50 + v271 * *(float_u *)v51;
        v273 = v268 * *(float_u *)v52 + v267 * v5->f0x0_f32 + v271 * *(float_u *)v53 - v272;
        v274 = a1->f0x4_f32 * v268 + a1->f0x0_f32 * v267 + a1->f0x8_f32 * v271;
        v275 = a2->f0x4_f32 * v268 + a2->f0x0_f32 * v267 + a2->f0x8_f32 * as_f32((uint32_t)a8);
        v276 = a3->f0x0_f32 * v267 + a3->f0x4_f32 * v268 + a3->f0x8_f32 * as_f32((uint32_t)a8);
        v277 = f32_min_x86(v274, f32_min_x86(v275, v276)) - v270;
        v278 = f32_max_x86(v274, f32_max_x86(v275, v276)) + v270;
        v279 = as_f32(as_u32(v273) & 0x7fffffff);
        if (0.0001f > v279) {
            if ((uint32_t)v44 == 0) {
                v280 = as_f32((uint32_t)a8);
                if (!(v277 > v272)) {
                    v281 = (uint128_t)as_u32(v268);
                } else if (!(v272 > v277 - 0.0001f)) {
                    v281 = (uint128_t)as_u32(v268);
                } else {
                    v281 = (uint128_t)as_u32(v268);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v267) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v268) ^ 0x80000000;
                    v47 = as_f32(as_u32(v280) ^ 0x80000000);
                }
                if (v272 > v278) {
                    if (v278 + 0.0001f > v272) {
                        v44 = 1;
                        v45 = (uint128_t)as_u32(v267);
                        v46 = v281;
                        v47 = v280;
                    }
                }
            }
            if (1e-8f > v279) {
                if (v277 > v272) {
                    return 0;
                }
                v282 = !(v272 > v278);
                goto L_b274;
            }
        }
        v283 = v277 - v272;
        v284 = v278 - v272;
        v285 = 1.0f / v273;
        v286 = as_f32((uint32_t)a8);
        if (!(v273 > 0.0f)) {
            v287 = (uint128_t)as_u32(v268);
            v288 = as_u32(v284);
            v284 = v283;
            v283 = as_f32(v288);
        } else {
            v267 = as_f32(as_u32(v267) ^ 0x80000000);
            v287 = (uint128_t)as_u32(v268) ^ 0x80000000;
            v286 = as_f32(as_u32(v286) ^ 0x80000000);
        }
        v289 = v283 * v285;
        v290 = v284 * v285;
        if (v289 > v56) {
            v56 = v289;
            v61 = v286;
            v62 = as_f32((uint32_t)v287);
            v63 = v267;
        }
        if (v57 > v290) {
            v57 = v290;
            v58 = as_f32(as_u32(v267) ^ 0x80000000);
            v59 = as_f32((uint32_t)v287 ^ 0x80000000);
            v60 = as_f32(as_u32(v286) ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v282 = !(0.0f > v57);
    L_b274:
        if (!v282) {
            return 0;
        }
    }
    v291 = *(uint64_u *)local_160;
    v292 = v8 * v4->f0x4_f32 - as_f32((uint32_t)v291) * v4->f0x8_f32;
    v293 = as_f32((uint32_t)v291) * v68 - v10 * v4->f0x4_f32;
    v294 = v10 * v4->f0x8_f32 - v8 * v68;
    *(uint64_u *)local_160 = insert128((uint128_t)v291, as_u32(v293), 0, 32);
    *(float_u *)&a8 = v294;
    if (!(1e-8f > v294 * v294 + v292 * v292 + v293 * v293)) {
        v295 = as_f32((uint32_t)a8);
        v296 = as_f32(as_u32(v292 * v30 + v294 * v26->f0x4_f32 + *(float_u *)local_160 * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v292 * v27 + v294 * v25->f0x4_f32 + *(float_u *)local_160 * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v292 * v68 + v295 * v4->f0x4_f32 + *(float_u *)local_160 * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v297 = v295 * *(float_u *)v50 + v292 * a4->f0x0_f32 + *(float_u *)local_160 * *(float_u *)v51;
        v298 = v292 * v5->f0x0_f32 + v295 * *(float_u *)v52 + *(float_u *)local_160 * *(float_u *)v53 - v297;
        v299 = v292 * a1->f0x0_f32 + v295 * a1->f0x4_f32 + *(float_u *)local_160 * a1->f0x8_f32;
        v300 = v292 * a2->f0x0_f32 + v295 * a2->f0x4_f32 + *(float_u *)local_160 * a2->f0x8_f32;
        v301 = v295 * a3->f0x4_f32 + v292 * a3->f0x0_f32 + *(float_u *)local_160 * a3->f0x8_f32;
        v302 = f32_max_x86(v299, f32_max_x86(v300, v301)) + v296;
        v303 = f32_min_x86(v299, f32_min_x86(v300, v301)) - v296;
        v304 = as_f32(as_u32(v298) & 0x7fffffff);
        if (!(0.0001f > v304)) {
            v305 = as_f32((uint32_t)a8);
        } else {
            if ((uint32_t)v44 != 0) {
                v305 = as_f32((uint32_t)a8);
            } else {
                if (!(v303 > v297)) {
                    v306 = (uint32_t)a8;
                } else {
                    v306 = (uint32_t)a8;
                    if (v297 > v303 - 0.0001f) {
                        v44 = 1;
                        v45 = (uint128_t)as_u32(v292) ^ 0x80000000;
                        v46 = v306 ^ 0x80000000;
                        v47 = as_f32(*(uint32_u *)local_160 ^ 0x80000000);
                    }
                }
                if (!(v297 > v302) || !(v302 + 0.0001f > v297)) {
                    v305 = as_f32((uint32_t)v306);
                } else {
                    v305 = as_f32((uint32_t)v306);
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v292);
                    v46 = v306;
                    v47 = *(float_u *)local_160;
                }
            }
            if (1e-8f > v304) {
                if (v303 > v297) {
                    return 0;
                }
                v307 = !(v297 > v302);
                goto L_b299;
            }
        }
        v308 = v302 - v297;
        v309 = *(uint64_u *)local_160;
        *(float_u *)&a8 = 1.0f / v298;
        v310 = v303 - v297;
        if (!(v298 > 0.0f)) {
            v311 = as_f32(v309);
            v312 = as_u32(v308);
            v308 = v310;
            v310 = as_f32(v312);
        } else {
            v292 = as_f32(as_u32(v292) ^ 0x80000000);
            v305 = as_f32(as_u32(v305) ^ 0x80000000);
            v311 = as_f32(v309 ^ 0x80000000);
        }
        v313 = v310 * as_f32((uint32_t)a8);
        v314 = v308 * as_f32((uint32_t)a8);
        if (v313 > v56) {
            v56 = v313;
            v61 = v311;
            v62 = v305;
            v63 = v292;
        }
        if (v57 > v314) {
            v57 = v314;
            v58 = as_f32(as_u32(v292) ^ 0x80000000);
            v59 = as_f32(as_u32(v305) ^ 0x80000000);
            v60 = as_f32(as_u32(v311) ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v307 = !(0.0f > v57);
    L_b299:
        if (!v307) {
            return 0;
        }
    }
    v315 = *(uint64_u *)local_158;
    v316 = v15 * v4->f0x4_f32 - as_f32((uint32_t)v315) * v4->f0x8_f32;
    v317 = as_f32((uint32_t)v315) * v68 - v14 * v4->f0x4_f32;
    v318 = v14 * v4->f0x8_f32 - v15 * v68;
    *(uint64_u *)local_158 = insert128((uint128_t)v315, as_u32(v317), 0, 32);
    *(float_u *)&a8 = v318;
    if (!(1e-8f > v318 * v318 + v316 * v316 + v317 * v317)) {
        v319 = as_f32((uint32_t)a8);
        v320 = as_f32(as_u32(v316 * v30 + v318 * v26->f0x4_f32 + *(float_u *)local_158 * v26->f0x8_f32) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v316 * v27 + v318 * v25->f0x4_f32 + *(float_u *)local_158 * v25->f0x8_f32) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v318 * v4->f0x4_f32 + v316 * v68 + *(float_u *)local_158 * v4->f0x8_f32) & 0x7fffffff) * *(float_u *)v54;
        v321 = v316 * a4->f0x0_f32 + v319 * *(float_u *)v50 + *(float_u *)local_158 * *(float_u *)v51;
        v322 = v316 * v5->f0x0_f32 + v319 * *(float_u *)v52 + *(float_u *)local_158 * *(float_u *)v53 - v321;
        v323 = v316 * a1->f0x0_f32 + v319 * a1->f0x4_f32 + *(float_u *)local_158 * a1->f0x8_f32;
        v324 = v316 * a2->f0x0_f32 + v319 * a2->f0x4_f32 + *(float_u *)local_158 * a2->f0x8_f32;
        v325 = v319 * a3->f0x4_f32 + v316 * a3->f0x0_f32 + *(float_u *)local_158 * a3->f0x8_f32;
        v26 = (struct s_140635e40_33 *)a7;
        v326 = f32_min_x86(v323, f32_min_x86(v324, v325)) - v320;
        v327 = f32_max_x86(v323, f32_max_x86(v324, v325)) + v320;
        v328 = as_f32(as_u32(v322) & 0x7fffffff);
        if (0.0001f > v328) {
            if ((uint32_t)v44 == 0) {
                if (!(v326 > v321)) {
                    v329 = (uint32_t)a8;
                } else {
                    v329 = (uint32_t)a8;
                    if (v321 > v326 - 0.0001f) {
                        v44 = 1;
                        v45 = (uint128_t)as_u32(v316) ^ 0x80000000;
                        v46 = v329 ^ 0x80000000;
                        v47 = as_f32(*(uint32_u *)local_158 ^ 0x80000000);
                    }
                }
                if (v321 > v327 && v327 + 0.0001f > v321) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v316);
                    v46 = v329;
                    v47 = *(float_u *)local_158;
                }
            }
            if (1e-8f > v328) {
                if (v326 > v321) {
                    return 0;
                }
                v330 = !(v321 > v327);
                goto L_b323;
            }
        }
        v331 = v327 - v321;
        v332 = *(uint64_u *)local_158;
        v333 = v326 - v321;
        *(float_u *)&a7 = 1.0f / v322;
        v334 = (uint32_t)a8;
        if (!(v322 > 0.0f)) {
            v335 = as_f32(v332);
            v336 = as_u32(v331);
            v331 = v333;
            v333 = as_f32(v336);
        } else {
            v316 = as_f32(as_u32(v316) ^ 0x80000000);
            v334 = v334 ^ 0x80000000;
            v335 = as_f32(v332 ^ 0x80000000);
        }
        v337 = v333 * as_f32((uint32_t)a7);
        v338 = v331 * as_f32((uint32_t)a7);
        if (v337 > v56) {
            v56 = v337;
            v61 = v335;
            v62 = as_f32((uint32_t)v334);
            v63 = v316;
        }
        if (v57 > v338) {
            v57 = v338;
            v58 = as_f32(as_u32(v316) ^ 0x80000000);
            v59 = as_f32((uint32_t)v334 ^ 0x80000000);
            v60 = as_f32(as_u32(v335) ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v330 = !(0.0f > v57);
    L_b323:
        if (!v330) {
            return 0;
        }
    }
    v339 = *(uint64_u *)local_140;
    v340 = v22 * v4->f0x4_f32 - as_f32((uint32_t)v339) * v4->f0x8_f32;
    v341 = v20 * v4->f0x8_f32 - v22 * v68;
    v342 = as_f32((uint32_t)v339) * v68 - v20 * v4->f0x4_f32;
    *(uint64_u *)local_140 = insert128((uint128_t)v339, as_u32(v342), 0, 32);
    if (!(1e-8f > v341 * v341 + v340 * v340 + v342 * v342)) {
        v343 = as_f32(as_u32(v27 * v340 + v25->f0x4_f32 * v341 + v25->f0x8_f32 * v342) & 0x7fffffff) * *(float_u *)v55 + as_f32(as_u32(v30 * v340 + v26->f0x4_f32 * v341 + v26->f0x8_f32 * v342) & 0x7fffffff) * v3->f0x0_f32 + as_f32(as_u32(v68 * v340 + v4->f0x4_f32 * v341 + v4->f0x8_f32 * v342) & 0x7fffffff) * *(float_u *)v54;
        v344 = v341 * *(float_u *)v50 + v340 * a4->f0x0_f32 + v342 * *(float_u *)v51;
        v345 = as_f32((uint32_t)*(uint64_u *)local_140);
        v346 = v341 * *(float_u *)v52 + v340 * v5->f0x0_f32 + v345 * *(float_u *)v53 - v344;
        v347 = a1->f0x0_f32 * v340 + a1->f0x4_f32 * v341 + a1->f0x8_f32 * v345;
        v348 = a2->f0x0_f32 * v340 + a2->f0x4_f32 * v341;
        *(float_u *)&a7 = v347;
        v349 = v348 + a2->f0x8_f32 * v345;
        v350 = as_f32((uint32_t)*(uint64_u *)local_140);
        *(float_u *)&a8 = a3->f0x0_f32 * v340 + a3->f0x4_f32 * v341;
        *(float_u *)&a8 = as_f32((uint32_t)a8) + a3->f0x8_f32 * v350;
        v351 = f32_min_x86(v347, f32_min_x86(v349, as_f32((uint32_t)a8))) - v343;
        *(float_u *)&a7 = f32_max_x86(as_f32((uint32_t)a7), f32_max_x86(v349, as_f32((uint32_t)a8))) + v343;
        v352 = as_f32(as_u32(v346) & 0x7fffffff);
        if (0.0001f > v352) {
            if ((uint32_t)v44 == 0) {
                if (v351 > v344 && v344 > v351 - 0.0001f) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v340) ^ 0x80000000;
                    v46 = (uint128_t)as_u32(v341) ^ 0x80000000;
                    v47 = as_f32(*(uint32_u *)local_140 ^ 0x80000000);
                }
                v353 = as_f32((uint32_t)a7);
                if (v344 > v353 && v353 + 0.0001f > v344) {
                    v44 = 1;
                    v45 = (uint128_t)as_u32(v340);
                    v46 = (uint128_t)as_u32(v341);
                    v47 = *(float_u *)local_140;
                }
            }
            if (1e-8f > v352) {
                if (v351 > v344) {
                    return 0;
                }
                v354 = !(v344 > as_f32((uint32_t)a7));
                goto L_b345;
            }
        }
        v355 = v351 - v344;
        *(float_u *)&a8 = 1.0f / v346;
        v356 = as_f32((uint32_t)a7) - v344;
        v357 = *(uint64_u *)local_140;
        *(float_u *)&a7 = v356;
        if (!(v346 > 0.0f)) {
            v358 = (uint128_t)as_u32(v356);
            v359 = as_f32(v357);
        } else {
            v358 = (uint128_t)as_u32(v355);
            v355 = as_f32((uint32_t)a7);
            v340 = as_f32(as_u32(v340) ^ 0x80000000);
            v341 = as_f32(as_u32(v341) ^ 0x80000000);
            v359 = as_f32(v357 ^ 0x80000000);
        }
        v360 = as_f32((uint32_t)v358) * as_f32((uint32_t)a8);
        v361 = v355 * as_f32((uint32_t)a8);
        if (v360 > v56) {
            v56 = v360;
            v61 = v359;
            v62 = v341;
            v63 = v340;
        }
        if (v57 > v361) {
            v57 = v361;
            v58 = as_f32(as_u32(v340) ^ 0x80000000);
            v59 = as_f32(as_u32(v341) ^ 0x80000000);
            v60 = as_f32(as_u32(v359) ^ 0x80000000);
        }
        if (v56 > v57) {
            return 0;
        }
        v354 = !(0.0f > v57);
    L_b345:
        if (!v354) {
            return 0;
        }
    }
    if ((uint32_t)v44 != 0) {
        if (v56 > *(float_u *)v2) {
            if (!f32_unordered(as_f32((uint32_t)v45), v63) && !f32_lessgreater(as_f32((uint32_t)v45), v63)) {
                if (!f32_unordered(as_f32((uint32_t)v46), v62) && !f32_lessgreater(as_f32((uint32_t)v46), v62)) {
                    if (!f32_unordered(v47, v61) && !f32_lessgreater(v47, v61)) goto L_1406396e9;
                }
            }
            v362 = as_f32((uint32_t)((uint128_t)as_u32(v63) ^ 0x80000000));
            if (f32_unordered(as_f32((uint32_t)v45), v362) || f32_lessgreater(as_f32((uint32_t)v45), v362)) {
                v363 = (uint128_t)as_u32(v63);
                v364 = (uint128_t)as_u32(v62);
                goto L_b374;
            }
            v365 = as_f32(as_u32(v62) ^ 0x80000000);
            if (f32_unordered(as_f32((uint32_t)v46), v365) || f32_lessgreater(as_f32((uint32_t)v46), v365)) {
                v363 = (uint128_t)as_u32(v63);
                v364 = (uint128_t)as_u32(v62);
                goto L_b374;
            }
            v366 = as_f32(as_u32(v61) ^ 0x80000000);
            if (f32_unordered(v47, v366) || f32_lessgreater(v47, v366)) {
                v363 = (uint128_t)as_u32(v63);
                v364 = (uint128_t)as_u32(v62);
                goto L_b374;
            }
        }
    L_1406396e9:
        *(uint32_u *)v2 = 0;
        v367 = v5->f0x0_f32 - a4->f0x0_f32;
        v368 = *(float_u *)v52 - *(float_u *)v50;
        v369 = *(float_u *)v53 - *(float_u *)v51;
        v370 = v368 * v368 + v367 * v367 + v369 * v369;
        if (f32_unordered(v370, 1.0f) || f32_lessgreater(v370, 1.0f)) {
            if (!(1e-8f > v370)) {
                v371 = 1.0f / f32_sqrt(v370);
                v367 = v371 * v367;
                v368 = v371 * v368;
                v369 = v371 * v369;
            } else {
                v367 = 0.0f;
                v368 = 0.0f;
                v369 = 0.0f;
            }
        }
        v372 = as_f32((uint32_t)v45) - v367 * 0.05f;
        v373 = as_f32((uint32_t)v46) - v368 * 0.05f;
        v374 = v47 - v369 * 0.05f;
        v375 = v373 * v373 + v372 * v372 + v374 * v374;
        if (f32_unordered(v375, 1.0f) || f32_lessgreater(v375, 1.0f)) {
            if (1e-8f > v375) {
                v376 = 0;
                v377 = 0;
                goto L_b372;
            }
            v378 = 1.0f / f32_sqrt(v375);
            v379 = insert128(v45, as_u32(v372 * v378), 0, 32);
            v374 = v374 * v378;
            v380 = insert128(v46, as_u32(v373 * v378), 0, 32);
        } else {
            v379 = insert128(v45, as_u32(v372), 0, 32);
            v380 = insert128(v46, as_u32(v373), 0, 32);
        }
        v376 = v_shuffle32x4(v379, v380, 0, 4, 1, 5);
        v377 = (uint64_t)as_u32(v374);
    L_b372:
        v1->f0x0_64 = v376;
        v1->f0x8_32 = v377;
        return 1;
    }
    v363 = (uint128_t)as_u32(v63);
    v364 = (uint128_t)as_u32(v62);
L_b374:
    if (v56 > *(float_u *)v2) {
        return 0;
    }
    if (v56 >= 0.0f) {
        *(float_u *)v2 = v56;
        v1->f0x0_64 = v_shuffle32x4(v363, v364, 0, 4, 1, 5);
        v1->f0x8_f32 = v61;
        return 1;
    }
    v381 = v5->f0x0_f32 - a4->f0x0_f32;
    v382 = *(float_u *)v52 - *(float_u *)v50;
    v383 = *(float_u *)v53 - *(float_u *)v51;
    v384 = v382 * v382 + v381 * v381 + v383 * v383;
    if (f32_unordered(v384, 1.0f) || f32_lessgreater(v384, 1.0f)) {
        if (!(1e-8f > v384)) {
            v385 = 1.0f / f32_sqrt(v384);
            v381 = v385 * v381;
            v382 = v385 * v382;
            v383 = v385 * v383;
        } else {
            v381 = 0.0f;
            v382 = 0.0f;
            v383 = 0.0f;
        }
    }
    if (!(as_f32(as_u32(v56) ^ 0x80000000) > v57) || !(v58 * v381 + v59 * v382 + v60 * v383 > 0.0f)) {
        *(uint32_u *)v2 = 0;
        v1->f0x0_32 = as_u32(v381) ^ 0x80000000;
        v1->f0x4_32 = as_u32(v382) ^ 0x80000000;
        v1->f0x8_32 = as_u32(v383) ^ 0x80000000;
        return 1;
    }
    *(uint32_u *)v2 = 0x3f800000;
    return 0;
}
