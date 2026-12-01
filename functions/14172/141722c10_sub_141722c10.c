/* sub_141722c10 @ 0x141722c10
 * 7256 bytes, 293 blocks, 1764 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141722cbc sub_1417257b0
 *   0x141722ccf sub_141722ab0
 *   0x141722ce2 free (import)
 *   0x141722d0d realloc (import)
 *   0x141722d6c sub_1417257b0
 *   0x141722d7f sub_141722ab0
 *   0x141722d92 free (import)
 *   0x141722dbd realloc (import)
 *   0x141722e46 sub_1417256e0
 *   0x141722e67 free (import)
 *   0x141722e8d realloc (import)
 *   0x1417233c5 sub_141726260
 *   0x141723463 sub_141726260
 *   0x141723501 sub_141726260
 *   0x141723591 sub_141726260
 *   0x141723706 sub_141726260
 *   0x141723854 sub_141726260
 *   0x141723999 sub_141726260
 *   0x141723aca sub_141726260
 *   0x141723b90 malloc (import)
 *   0x141723bde free (import)
 *   0x141724021 sub_141726260
 *   0x1417240d2 sub_141726260
 *   0x141724179 sub_141726260
 *   0x14172421c sub_141726260
 *   0x1417243a1 sub_141726260
 *   0x141724462 sub_141726260
 *   0x14172451a sub_141726260
 *   0x1417245c0 sub_141726260
 *   0x1417246f0 malloc (import)
 *   0x14172473e free (import)
 *   0x141724838 __security_check_cookie
 * structure: 141 ifs, 0 switches, 14 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 25 loads from read-only memory folded
 * globals:
 *   0x1423a8e40 g_1423a8e40 addr|indexed
 *   0x1423a9300 g_1423a9300 addr
 *   0x1423a9350 g_1423a9350 addr|indexed
 *   0x1423a9810 g_1423a9810 addr
 *   0x1423a9860 g_1423a9860 read|addr|indexed 4
 * interface:
 *   signature: void sub_141722c10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0xb0_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x26c_32, … (21 in all) */

struct s_141722c10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722c10_32) == 12, "");

// 0x141722c10 sub_141722c10 (7256 bytes)
// likely: that there is no result (heuristic)
void sub_141722c10(struct ExtensionScreenSpaceSurface *a1, float a2)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v14, v16, v17, v18, v20, v21, v24, v30, v31, v33, v34, v35,
        v44, v50, v52, v54, v55, v57, v62, v69, v70, v84, v89, v90, v95, v98, v101, v102, v104, v105,
        v117, v118, v120, v126, v127, v129, v136, v137, v139, v145, v146, v148, v149, v153, v155, v156,
        v159, v162, v163, v165, v166, v177, v178, v183, v186, v187, v189, v190, v191, v193, v194, v196,
        v199, v201, v210, v211, v220, v223, v226, v232, v240, v243, v247, v248, v250, v252, v253, v254,
        v256, v258, v259, v260, v262, v264, v268, v272, v274, v276, v277, v281, v282, v284, v286, v287,
        v288, v290, v292, v293, v294, v296, v298, v300, v301, v302, v305, v307, v308, v311, v314, v315,
        v317, v318;
    uint32_t v2, v5, v12, v15, v22, v23, v27, v28, v29, v36, v37, v38, v39, v40, v42, v45, v48, v49, v56,
        v58, v59, v60, v85, v88, v93, v96, v100, v107, v130, v140, v154, v157, v158, v168, v170, v171,
        v172, v173, v174, v175, v176, v179, v180, v181, v182, v184, v185, v188, v192, v205, v206, v208,
        v209, v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v227, v228, v230, v231, v234,
        v235, v237, v238, v239, v241, v244, v245, v249, v255, v261, v265, v267, v269, v270, v271, v273,
        v278, v279, v283, v289, v295, v306, v309, v310, v320, v321, v322, v323, v324, v325, v326;
    void *v3, *v13, *v25, *v26, *v32, *v47, *v63, *v71, *v73, *v87, *v92, *v99, *v106, *v150, *v160, *v161,
        *v164, *v169, *v195, *v266, *v299, *v312, *v313, *v316;
    int64_t v9, v19, v83, v94, v242, v275;
    float v41, v43, v46, v64, v65, v66, v67, v74, v75, v76, v77, v78, v79, v80, v81, v82, v111, v112,
        v113, v114, v115, v116, v121, v122, v123, v124, v125, v131, v132, v133, v134, v135, v141, v142,
        v143, v144, v224, v225, v229, v236;
    int32_t v51, v53, v61, v151, v152, v167, v303, v304, v319;
    bool v68, v72;
    struct s_141722c10_32 *v86, *v91, *v97, *v103, *v119, *v128, *v138, *v147, *v246, *v251, *v257, *v263,
        *v280, *v285, *v291, *v297;
    uint8_t v108, v197, v198, v200, v202, v203, v204, v207, v233;
    uint128_t v109, v110;
    uint8_t local_168[32];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;

    a1->f0x10_64 = a1->f0x8_64;
    a1->f0x40_64 = a1->f0x38_64;
    v1 = a1->f0x1a8_64 - a1->f0x1a0_64;
    v2 = a1->f0x284_32;
    local_13c = as_u32(a2);
    if ((uint32_t)(v1 >> 2) != v2) {
        v3 = (void *)a1->f0x1a8_64;
        v4 = a1->f0x1a0_64;
        local_140 = 0;
        v5 = (uint32_t)(((uint64_t)v3 - v4) >> 2);
        if (v2 <= v5) {
            if (v2 < v5) {
                sub_141722ab0((void *)a1 + 416, v4 + ((uint64_t)v2 << 2), v3);
            }
        } else {
            sub_1417257b0((void *)a1 + 416, v3, v2 - v5, &local_140);
        }
        v6 = a1->f0x1a0_64;
        if (v6 == a1->f0x1a8_64) {
            if (v6 != 0) {
                free(v6) /* likely */;
            }
            a1->f0x1a0_64 = 0;
            a1->f0x1a8_64 = 0;
            a1->f0x1b0_64 = 0;
        }
        v7 = a1->f0x1a8_64;
        if (a1->f0x1b0_64 > v7) {
            v8 = a1->f0x1a0_64;
            v9 = v7 - v8;
            v10 = realloc(v8, (uint64_t)(uint32_t)((uint64_t)v9 >> 2) << 2) /* likely */;
            a1->f0x1a0_64 = v10;
            v11 = v10 + (v9 >> 2 << 2);
            a1->f0x1a8_64 = v11;
            a1->f0x1b0_64 = v11;
        }
    }
    v12 = a1->f0x27c_32;
    if ((uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 2) != v12) {
        v13 = (void *)a1->f0x88_64;
        v14 = a1->f0x80_64;
        local_140 = 0;
        v15 = (uint32_t)(((uint64_t)v13 - v14) >> 2);
        if (v12 <= v15) {
            if (v12 < v15) {
                sub_141722ab0((void *)a1 + 128, v14 + ((uint64_t)v12 << 2), v13);
            }
        } else {
            sub_1417257b0((void *)a1 + 128, v13, v12 - v15, &local_140);
        }
        v16 = a1->f0x80_64;
        if (v16 == a1->f0x88_64) {
            if (v16 != 0) {
                free(v16) /* likely */;
            }
            a1->f0x80_64 = 0;
            a1->f0x88_64 = 0;
            a1->f0x90_64 = 0;
        }
        v17 = a1->f0x88_64;
        if (a1->f0x90_64 > v17) {
            v18 = a1->f0x80_64;
            v19 = v17 - v18;
            v20 = realloc(v18, (uint64_t)(uint32_t)((uint64_t)v19 >> 2) << 2) /* likely */;
            a1->f0x80_64 = v20;
            v21 = v20 + (v19 >> 2 << 2);
            a1->f0x88_64 = v21;
            a1->f0x90_64 = v21;
        }
    }
    v22 = (a1->f0x280_32 - 1) * (a1->f0x27c_32 - 1);
    if (a1->f0x294_32 != 0) {
        v23 = 0;
        do {
            v24 = v23;
            v25 = (void *)a1 + ((v24 + ((v24 + 11) << 1)) << 3);
            v26 = v25 + 8;
            if (*(uint32_u *)v26 - *(uint32_u *)v25 == v22) goto continue_b35;
            v27 = *(uint32_u *)v26;
            v28 = *(uint32_u *)v25;
            v29 = v27 - v28;
            local_120 = 0;
            if (v22 <= v29) {
                if (v22 < v29) {
                    *(uint64_u *)v26 = v22 + *(uint64_u *)v25;
                }
            } else {
                sub_1417256e0(v25, *(uint64_u *)v26, v28 - v27 + v22, &local_120);
            }
            v30 = *(uint64_u *)v25;
            if (v30 == *(uint64_u *)v26) {
                if (v30 != 0) {
                    free(v30) /* likely */;
                }
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v26 = 0;
                *(uint64_u *)(v25 + 16) = 0;
            }
            v31 = *(uint64_u *)v26;
            v32 = v25 + 16;
            if (*(uint64_u *)v32 > v31) {
                v33 = *(uint64_u *)v25;
                v34 = realloc(v33, *(uint32_u *)v26 - (uint32_t)v33) /* likely */;
                *(uint64_u *)v25 = v34;
                v35 = v31 - v33 + v34;
                *(uint64_u *)v26 = v35;
                *(uint64_u *)v32 = v35;
            }
        continue_b35:
            v36 = v23 + 1;
            v23 = v36;
            v22 = v22 >> 2;
        } while (v23 < a1->f0x294_32);
    }
    if (a1->f0x284_32 != 0) {
        v37 = 0;
        do {
            v38 = v37 + 1;
            *(uint32_u *)(a1->f0x1a0_64 + ((uint64_t)v37 << 2)) = 0xffffffff;
            v37 = v38;
        } while (v37 < a1->f0x284_32);
    }
    local_138 = 0;
    if (a1->f0x280_32 != 1) {
        v39 = 0;
        v40 = local_dc;
        v41 = a2;
        do {
            local_134 = 0;
            v42 = a1->f0x27c_32;
            v43 = (float)(int64_t)(uint64_t)v39 * a1->f0x26c_f32;
            local_148 = as_u32(v43);
            local_144 = (v42 - 1) * v39;
            if (v42 == 1) goto continue_b67;
            v44 = v42 * v39;
            v45 = 0;
            v46 = v43;
            do {
                v47 = (void *)a1->f0x1a0_64;
                v48 = v44 + 1;
                v49 = a1->f0x27c_32 + v48;
                local_118 = v48;
                v50 = (uint64_t)v48 << 2;
                v51 = *(uint32_u *)(v47 + v50);
                v52 = (uint64_t)(uint32_t)v44 << 2;
                v53 = *(uint32_u *)(v47 + v52);
                v54 = v49 - 1;
                v55 = v54 << 2;
                v56 = *(uint32_u *)(v47 + v55);
                v57 = (uint64_t)v49 << 2;
                v58 = *(uint32_u *)(v47 + v57);
                *(uint64_u *)local_100 = v54;
                local_11c = v56;
                local_e4 = v56;
                local_f0 = v53;
                local_ec = v51;
                *(uint64_u *)local_f8 = v49;
                local_140 = v58;
                local_e8 = v58;
                if (v39 != 0) {
                    v59 = *(uint32_u *)(a1->f0x80_64 + ((uint64_t)v45 << 2));
                    local_e0 = v59;
                    v60 = 0xffffffff;
                    v61 = v59;
                } else {
                    local_e0 = 0xffffffff;
                    v60 = 0xffffffff;
                    v61 = 0xffffffff;
                }
                local_d8 = v60;
                v62 = v60;
                local_dc = v60;
                *(uint64_u *)local_108 = v62;
                v63 = (void *)a1->f0x50_64;
                local_d4 = v45 == 0 ? v60 : v40;
                local_110 = v62;
                v64 = *(float_u *)(v63 + v52);
                v65 = *(float_u *)(v63 + v50);
                v66 = *(float_u *)(v63 + v57);
                v67 = *(float_u *)(v63 + v55);
                local_12c = as_u32(v64);
                local_124 = as_u32(v65);
                v68 = v64 > 0.5f;
                local_128 = as_u32(v66);
                local_130 = as_u32(v67);
                if (!(v65 > 0.5f)) {
                    v69 = v68;
                } else {
                    v69 = (uint32_t)v68 | 2;
                }
                if (v66 > 0.5f) {
                    v69 = (uint32_t)v69 | 4;
                }
                if (v67 > 0.5f) {
                    v69 = (uint32_t)v69 | 8;
                }
                v70 = local_144;
                v71 = (void *)a1->f0xb0_64;
                if ((uint32_t)v69 != 0) {
                    v72 = (uint32_t)v69 != 15;
                    if (v72) {
                        *(uint8_t *)(v71 + v70) = 2;
                    } else {
                        *(uint8_t *)(v71 + v70) = 1;
                    }
                    v73 = (void *)a1->f0x68_64;
                    v74 = *(float_u *)(v73 + v52);
                    v75 = *(float_u *)(v73 + v50);
                    v76 = *(float_u *)(v73 + v57);
                    v77 = *(float_u *)(v73 + v55);
                    if (v72) {
                        v78 = a1->f0x26c_f32;
                        v79 = (float)(int64_t)(uint64_t)local_134 * v78;
                        if (!f32_lessgreater(v74, 1000.0f)) {
                            v80 = -1.0f;
                        } else {
                            v80 = f32_max_x86(v74, -1.0f);
                        }
                        if (f32_lessgreater(v75, 1000.0f)) {
                            v80 = f32_max_x86(v75, v80);
                        }
                        if (f32_lessgreater(v76, 1000.0f)) {
                            v80 = f32_max_x86(v76, v80);
                        }
                        if (f32_lessgreater(v77, 1000.0f)) {
                            v80 = f32_max_x86(v77, v80);
                        }
                        if (!f32_lessgreater(v74, 1000.0f)) {
                            v74 = v80;
                        }
                        if (!f32_lessgreater(v75, 1000.0f)) {
                            v75 = v80;
                        }
                        if (!f32_lessgreater(v76, 1000.0f)) {
                            v76 = v80;
                        }
                        if (!f32_lessgreater(v77, 1000.0f)) {
                            v77 = v80;
                        }
                        v81 = v78 + v46;
                        v82 = v78 + v79;
                        if (((uint8_t)v69 & 1) == 0 || v53 > -1) {
                            v83 = 0x2aaaaaaaaaaaaaab;
                        } else {
                            v84 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v84) {
                                v85 = (((int64_t)(v84 - a1->f0x8_64) / 12) << 1) + 2;
                                sub_141726260((void *)a1 + 8, v85);
                                v46 = as_f32(local_148);
                            }
                            v86 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v86->f0x0_f32 = v79;
                            v86->f0x4_f32 = v46;
                            v86->f0x8_f32 = v74;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v87 = (void *)a1->f0x1a0_64;
                            v88 = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                            local_f0 = v88;
                            *(uint32_u *)(v87 + v52) = v88;
                            v83 = 0x2aaaaaaaaaaaaaab;
                        }
                        if (((uint8_t)v69 & 2) != 0 && v51 <= -1) {
                            v89 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v89) {
                                v90 = (int64_t)mulhi_s64((uint64_t)v83, v89 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v90 + (v90 >> 63)) << 1) + 2));
                                v46 = as_f32(local_148);
                            }
                            v91 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v91->f0x0_f32 = v82;
                            v91->f0x4_f32 = v46;
                            v91->f0x8_f32 = v75;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v92 = (void *)a1->f0x1a0_64;
                            v93 = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                            local_ec = v93;
                            *(uint32_u *)(v92 + v50) = v93;
                        }
                        if (((uint8_t)v69 & 4) == 0 || (int32_t)local_140 > -1) {
                            v94 = 0x2aaaaaaaaaaaaaab;
                        } else {
                            v95 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v95) {
                                v96 = (((int64_t)(v95 - a1->f0x8_64) / 12) << 1) + 2;
                                sub_141726260((void *)a1 + 8, v96);
                            }
                            v97 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v97->f0x0_f32 = v82;
                            v97->f0x4_f32 = v81;
                            v97->f0x8_f32 = v76;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v98 = *(uint64_u *)local_f8;
                            v99 = (void *)a1->f0x1a0_64;
                            v100 = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                            local_e8 = v100;
                            *(uint32_u *)(v99 + (v98 << 2)) = v100;
                            v94 = 0x2aaaaaaaaaaaaaab;
                        }
                        if (((uint8_t)v69 & 8) != 0 && (int32_t)local_11c <= -1) {
                            v101 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v101) {
                                v102 = (int64_t)mulhi_s64((uint64_t)v94, v101 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v102 + (v102 >> 63)) << 1) + 2));
                            }
                            v103 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v103->f0x0_f32 = v79;
                            v103->f0x4_f32 = v81;
                            v103->f0x8_f32 = v77;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v104 = *(uint64_u *)local_100;
                            v105 = (int64_t)mulhi_s64((uint64_t)v94, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            v106 = (void *)a1->f0x1a0_64;
                            v107 = (uint32_t)(v105 + (v105 >> 63)) - 1;
                            local_e4 = v107;
                            *(uint32_u *)(v106 + (v104 << 2)) = v107;
                        }
                        v108 = *(uint32_u *)(g_1423a9860 + (v69 << 2));
                        if ((v108 & 1) == 0 || v61 > -1) {
                            v109 = (uint128_t)as_u32(v65);
                            v110 = (uint128_t)as_u32(v66);
                        } else {
                            v111 = 0.5f - v64;
                            if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v111), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v65), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                    if (as_f32((uint32_t)((uint128_t)as_u32(v64 - v65) & 0x7fffffff)) >= 1e-5f) {
                                        v112 = v111 / (v65 - v64);
                                        v113 = 1.0f - v112;
                                        v114 = v113 * as_f32(local_148) + v112 * as_f32(local_148);
                                        v115 = v113 * v74 + v112 * v75;
                                        v116 = v113 * v79 + v112 * v82;
                                    } else {
                                        v114 = as_f32(local_148);
                                        v115 = v74;
                                        v116 = v79;
                                    }
                                } else {
                                    v114 = as_f32(local_148);
                                    v115 = v75;
                                    v116 = v82;
                                }
                            } else {
                                v114 = as_f32(local_148);
                                v115 = v74;
                                v116 = v79;
                            }
                            v117 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v117) {
                                v118 = (int64_t)mulhi_s64((uint64_t)v94, v117 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v118 + (v118 >> 63)) << 1) + 2));
                            }
                            v119 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v119->f0x4_f32 = v114;
                            v110 = local_128;
                            v119->f0x8_f32 = v115;
                            v109 = local_124;
                            v119->f0x0_f32 = v116;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v120 = (int64_t)mulhi_s64((uint64_t)v94, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            local_e0 = (uint32_t)(v120 + (v120 >> 63)) - 1;
                        }
                        if ((v108 & 2) != 0) {
                            v121 = 0.5f - as_f32((uint32_t)v109);
                            if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v121), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v110)), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                    if (as_f32((uint32_t)(insert128(v109, as_u32(as_f32((uint32_t)v109) - as_f32((uint32_t)v110)), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                        v122 = v121 / (as_f32((uint32_t)v110) - as_f32((uint32_t)v109));
                                        v123 = 1.0f - v122;
                                        v124 = v123 * v82 + v122 * v82;
                                        v125 = v123 * as_f32(local_148) + v122 * v81;
                                        v75 = v123 * v75 + v122 * v76;
                                    } else {
                                        v124 = v82;
                                        v125 = as_f32(local_148);
                                    }
                                } else {
                                    v124 = v82;
                                    v125 = v81;
                                    v75 = v76;
                                }
                            } else {
                                v124 = v82;
                                v125 = as_f32(local_148);
                            }
                            v126 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v126) {
                                v127 = (int64_t)mulhi_s64((uint64_t)v94, v126 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v127 + (v127 >> 63)) << 1) + 2));
                            }
                            v128 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v128->f0x0_f32 = v124;
                            v128->f0x4_f32 = v125;
                            v128->f0x8_f32 = v75;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v129 = (int64_t)mulhi_s64((uint64_t)v94, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            v130 = (uint32_t)(v129 + (v129 >> 63)) - 1;
                            local_110 = v130;
                            local_dc = v130;
                        }
                        v131 = as_f32(local_130);
                        if ((v108 & 4) != 0) {
                            v132 = 0.5f - as_f32((uint32_t)v110);
                            if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v132), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v131), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                    if (as_f32((uint32_t)(insert128(v110, as_u32(as_f32((uint32_t)v110) - v131), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                        v133 = v132 / (v131 - as_f32((uint32_t)v110));
                                        v134 = 1.0f - v133;
                                        v82 = v134 * v82 + v133 * v79;
                                        v135 = v134 * v81 + v133 * v81;
                                        v76 = v134 * v76 + v133 * v77;
                                    } else {
                                        v135 = v81;
                                    }
                                } else {
                                    v82 = v79;
                                    v135 = v81;
                                    v76 = v77;
                                }
                            } else {
                                v135 = v81;
                            }
                            v136 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v136) {
                                v137 = (int64_t)mulhi_s64((uint64_t)v94, v136 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v137 + (v137 >> 63)) << 1) + 2));
                            }
                            v138 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v138->f0x0_f32 = v82;
                            v138->f0x4_f32 = v135;
                            v138->f0x8_f32 = v76;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v139 = (int64_t)mulhi_s64((uint64_t)v94, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            v140 = (uint32_t)(v139 + (v139 >> 63)) - 1;
                            *(uint64_u *)local_108 = v140;
                            local_d8 = v140;
                        }
                        if ((v108 & 8) != 0 && (int32_t)local_d4 <= -1) {
                            v141 = 0.5f - v131;
                            if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v141), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                v142 = as_f32(local_12c);
                                if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v142), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                    if (as_f32((uint32_t)((uint128_t)as_u32(v131 - v142) & 0x7fffffff)) >= 1e-5f) {
                                        v143 = v141 / (v142 - v131);
                                        v144 = 1.0f - v143;
                                        v79 = v144 * v79 + v143 * v79;
                                        v81 = v81 * v144 + v143 * as_f32(local_148);
                                        v77 = v77 * v144 + v74 * v143;
                                    }
                                } else {
                                    v81 = as_f32(local_148);
                                    v77 = v74;
                                }
                            }
                            v145 = a1->f0x10_64;
                            if (a1->f0x18_64 <= v145) {
                                v146 = (int64_t)mulhi_s64((uint64_t)v94, v145 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v146 + (v146 >> 63)) << 1) + 2));
                            }
                            v147 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v147->f0x0_f32 = v79;
                            v147->f0x4_f32 = v81;
                            v147->f0x8_f32 = v77;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v148 = (int64_t)mulhi_s64((uint64_t)v94, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            local_d4 = (uint32_t)(v148 + (v148 >> 63)) - 1;
                        }
                        if (a1->f0x298_8 != 0) {
                            v149 = 0x1423a88e0;
                        } else {
                            v149 = 0x1423a8b90;
                        }
                        v150 = (void *)(v149 + (uint64_t)(uint32_t)v69 * 40);
                        v151 = *(uint32_u *)v150;
                        if (v151 < 0) {
                            v40 = local_110;
                            v41 = as_f32(local_13c);
                            v46 = as_f32(local_148);
                        } else {
                            v152 = v151;
                            do {
                                v153 = a1->f0x40_64;
                                v154 = *(uint32_u *)(local_168 + ((int64_t)v152 << 2) + 120);
                                v155 = a1->f0x48_64;
                                if (v155 > v153) goto continue_b177;
                                v156 = a1->f0x38_64;
                                v157 = ((int64_t)(v153 - v156) >> 2 << 1) + 2;
                                if (v156 != 0) {
                                    v158 = (int64_t)(v155 - v156) >> 2;
                                } else {
                                    v158 = 0;
                                }
                                if (v158 >= v157) goto continue_b177;
                                v159 = (uint64_t)v157 << 2;
                                v160 = (void *)malloc(v159, v156, v157) /* likely */;
                                v161 = (void *)a1->f0x38_64;
                                v162 = (uint64_t)v161 > a1->f0x40_64 ? 0 : (a1->f0x40_64 - (uint64_t)v161 + 3) >> 2;
                                v163 = 0;
                                v164 = v160;
                                while (v163 != v162) {
                                    v163 = v163 + 1;
                                    *(uint32_u *)v164 = *(uint32_u *)v161;
                                    v164 = v164 + 4;
                                    v161 = v161 + 4;
                                }
                                v165 = a1->f0x38_64;
                                if (v165 != 0) {
                                    free(v165, v161, v164, v163) /* likely */;
                                }
                                a1->f0x48_64 = v159 + (uint64_t)v160;
                                v166 = (uint32_t)((a1->f0x40_64 - a1->f0x38_64) >> 2);
                                a1->f0x38_64 = (uint64_t)v160;
                                a1->f0x40_64 = (uint64_t)v160 + (v166 << 2);
                            continue_b177:
                                v150 = v150 + 4;
                                *(uint32_u *)a1->f0x40_64 = v154;
                                a1->f0x40_64 = a1->f0x40_64 + 4;
                                v167 = *(uint32_u *)v150;
                                v152 = v167;
                            } while (v152 > -1);
                            v40 = local_110;
                            v41 = as_f32(local_13c);
                            v46 = as_f32(local_148);
                        }
                    } else if (as_f32((uint32_t)((uint128_t)as_u32(v74 - v75) & 0x7fffffff)) > v41) {
                        *(uint8_t *)(v70 + a1->f0xb0_64) = 4;
                        v40 = v62;
                    } else {
                        if (as_f32(as_u32(v75 - v76) & 0x7fffffff) > v41) {
                            *(uint8_t *)(v70 + a1->f0xb0_64) = 4;
                        } else if (as_f32(as_u32(v76 - v77) & 0x7fffffff) > v41) {
                            *(uint8_t *)(v70 + a1->f0xb0_64) = 4;
                        } else if (as_f32(as_u32(v77 - v74) & 0x7fffffff) > v41) {
                            *(uint8_t *)(v70 + a1->f0xb0_64) = 4;
                        }
                        v40 = v62;
                    }
                } else {
                    *(uint8_t *)(v71 + v70) = v69;
                    v40 = v62;
                }
                v168 = local_134;
                v169 = (void *)a1->f0x80_64;
                v170 = *(uint64_u *)local_108;
                local_144 = local_144 + 1;
                v44 = local_118;
                v39 = local_138;
                *(uint32_u *)(v169 + ((uint64_t)v168 << 2)) = v170;
                v171 = v168 + 1;
                v172 = a1->f0x27c_32 - 1;
                local_134 = v171;
                v45 = v171;
            } while (v45 < v172);
        continue_b67:
            v173 = v39 + 1;
            v174 = a1->f0x280_32 - 1;
            local_138 = v173;
            v39 = v173;
        } while (v39 < v174);
    }
    v175 = a1->f0x27c_32 - 1;
    v176 = a1->f0x280_32 - 1;
    local_12c = 1;
    if (a1->f0x294_32 >= 2) {
        v177 = 1;
        do {
            v178 = (uint32_t)v177;
            v179 = v175 >> 1;
            local_118 = v176;
            v180 = v176 >> 1;
            local_140 = v179;
            local_11c = v180;
            if (v180 == 0) {
                v175 = v179;
                v176 = v180;
                goto continue_b201;
            }
            local_128 = 0;
            local_144 = 0;
            local_124 = 0;
            v181 = v175 << 1;
            *(uint64_u *)local_108 = v180;
            v182 = 0;
            v183 = 0;
            v184 = v179;
            v185 = 0;
            v186 = v180;
            do {
                if (v184 == 0) {
                    v187 = v186;
                    goto continue_b199;
                }
                v188 = 1 - v175;
                local_110 = v184;
                local_13c = v188;
                v189 = (uint32_t)v183;
                v190 = (uint32_t)(v183 + v175);
                v191 = v188;
                v192 = v182;
                v193 = 0;
                do {
                    v194 = (uint64_t)a1 + (uint64_t)(uint32_t)(v177 - 1) * 24 + 176;
                    v195 = *(ptr_u *)v194;
                    v196 = (uint32_t)v189;
                    v197 = *(uint8_t *)(v195 + v190);
                    v198 = *(uint8_t *)(v195 + v196);
                    v199 = (uint32_t)(v191 + v190);
                    v200 = *(uint8_t *)(v195 + v199);
                    *(uint64_u *)local_f8 = v199;
                    v201 = (uint32_t)(v190 + 1);
                    *(uint64_u *)local_100 = v201;
                    v202 = *(uint8_t *)(v195 + v201);
                    if (v198 != 0) {
                        if (v198 == 1 && v200 == v198 && v197 == v198 && v202 == v198) {
                            if ((uint32_t)v193 == 0) {
                                v203 = v198;
                            } else {
                                v204 = *(uint8_t *)(v195 + (uint32_t)(v189 - 1));
                                if (*(uint8_t *)(v195 + (uint32_t)(v190 - 1)) == 2 || v204 == 2) goto L_141723ddf;
                                v203 = v204 != 2;
                            }
                            if ((uint32_t)(v193 + 2) < v175) {
                                v205 = *(uint8_t *)(v195 + (v175 + 2 + (uint32_t)v189)) != 2 ? (*(uint8_t *)(v195 + (local_13c + 1 + (uint32_t)v190)) != 2 ? (uint32_t)v203 : 0) : 0;
                                if ((uint8_t)v205 != 0) {
                                    v206 = local_144;
                                    if (v206 == 0) {
                                        v207 = v205;
                                        v208 = v206;
                                    } else {
                                        v209 = (uint32_t)v189 - v175;
                                        v207 = *(uint8_t *)(v195 + v209) != 2 ? v205 : 0;
                                        if (*(uint8_t *)(v195 + (v209 + 1)) == 2) goto L_141723ddf;
                                        v208 = local_144;
                                    }
                                    if (v207 != 0 && v208 + 2 < local_118 && (uint8_t)(*(uint8_t *)(v195 + (v181 + 1 + (uint32_t)v189)) != 2 ? (*(uint8_t *)(v195 + (uint32_t)(v189 + v181)) != 2 ? (uint32_t)v207 : 0) : 0) != 0) {
                                        *(uint8_t *)(v192 + *(uint64_u *)((void *)a1 + v178 * 24 + 176)) = 1;
                                        *(uint8_t *)(v196 + *(uint64_u *)v194) = 3;
                                        *(uint8_t *)(*(uint64_u *)local_f8 + *(uint64_u *)v194) = 3;
                                        v210 = *(uint64_u *)local_100;
                                        *(uint8_t *)(v190 + *(uint64_u *)v194) = 3;
                                        *(uint8_t *)(v210 + *(uint64_u *)v194) = 3;
                                        goto continue_141723ded;
                                    }
                                }
                            }
                        }
                    } else if (v200 == 0 && v197 == 0 && v202 == 0) {
                        *(uint8_t *)(v192 + *(uint64_u *)((void *)a1 + v178 * 24 + 176)) = v198;
                        goto continue_141723ded;
                    }
                L_141723ddf:
                    *(uint8_t *)(v192 + *(uint64_u *)((void *)a1 + v178 * 24 + 176)) = 2;
                continue_141723ded:
                    v191 = local_13c;
                    v211 = local_110;
                    local_110 = v211 - 1;
                    v189 = (uint32_t)v189 + 2;
                    v190 = (uint32_t)v190 + 2;
                    v192 = v192 + 1;
                    v193 = (uint32_t)v193 + 2;
                } while (v211 != 1);
                v183 = local_124;
                v182 = local_128;
                v184 = local_140;
                v185 = local_144;
                v187 = *(uint64_u *)local_108;
            continue_b199:
                v212 = (uint32_t)v183 + v181;
                v213 = v182 + v184;
                v214 = v185 + 2;
                local_124 = v212;
                v186 = v187 - 1;
                local_128 = v213;
                *(uint64_u *)local_108 = v186;
                local_144 = v214;
                v182 = v213;
                v183 = v212;
                v185 = v214;
            } while (v187 != 1);
            v175 = v184;
            v176 = local_11c;
        continue_b201:
            v215 = local_12c + 1;
            local_12c = v215;
            v177 = v215;
        } while (v215 < a1->f0x294_32);
    }
    v216 = a1->f0x27c_32 - 1;
    v217 = a1->f0x280_32 - 1;
    local_148 = v216;
    v218 = a1->f0x294_32;
    local_13c = v217;
    local_130 = 1;
    local_124 = 0;
    if (v218 == 0) {
        return;
    }
    v219 = 0;
    v220 = 1;
    v221 = v217;
    v222 = v216;
    do {
        local_134 = 0;
        v223 = (uint64_t)v219 * 3;
        local_12c = (uint32_t)v220 >> 1;
        local_110 = v223;
        v224 = (float)(int64_t)(uint64_t)(uint32_t)v220 * a1->f0x26c_f32;
        v225 = v224 * 0.5f;
        if (v221 == 0) goto continue_b288;
        v226 = 0;
        do {
            v227 = local_148;
            v228 = v222 * (uint32_t)v226;
            local_144 = v228;
            v229 = (float)(int64_t)(uint64_t)(uint32_t)v226 * v224;
            if (v227 == 0) goto continue_b286;
            v230 = v226 + 1;
            *(uint32_u *)local_108 = v230;
            *(uint32_u *)local_f8 = ((uint32_t)v226 - v230) * v227 + 1;
            v231 = v230 * v227;
            local_118 = v231 - v228;
            *(uint32_u *)local_100 = 1 - v231;
            local_140 = (uint32_t)v226 - v228;
            local_128 = -v228;
            v232 = v228;
            do {
                v233 = *(uint8_t *)(v232 + *(uint64_u *)((void *)a1 + (v223 << 3) + 176));
                if (v233 != 1 && v233 != 4) goto continue_b284;
                v234 = local_128 + local_144;
                v235 = a1->f0x27c_32;
                v236 = (float)(int64_t)(uint64_t)v234 * v224;
                v237 = (v235 * (uint32_t)v226 + v234) * (uint32_t)v220;
                v238 = v237 + v220;
                v239 = (uint32_t)v220 * v235 + v238;
                local_11c = v238;
                local_138 = v239 - (uint32_t)v220;
                v240 = (uint64_t)v237 << 2;
                if (*(int32_u *)(a1->f0x1a0_64 + v240) > -1) {
                    v241 = v238;
                    v242 = 0x2aaaaaaaaaaaaaab;
                } else {
                    v243 = a1->f0x10_64;
                    v244 = *(uint32_u *)(a1->f0x68_64 + v240);
                    if (a1->f0x18_64 > v243) {
                        v241 = v238;
                    } else {
                        v245 = (((int64_t)(v243 - a1->f0x8_64) / 12) << 1) + 2;
                        sub_141726260((void *)a1 + 8, v245);
                        v241 = local_11c;
                    }
                    v246 = (struct s_141722c10_32 *)a1->f0x10_64;
                    v246->f0x0_f32 = v236;
                    v246->f0x4_f32 = v229;
                    v246->f0x8_32 = v244;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    *(uint32_u *)(a1->f0x1a0_64 + v240) = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                    v242 = 0x2aaaaaaaaaaaaaab;
                }
                v247 = (uint64_t)v241 << 2;
                if (*(int32_u *)(a1->f0x1a0_64 + v247) <= -1) {
                    v248 = a1->f0x10_64;
                    v249 = *(uint32_u *)(a1->f0x68_64 + v247);
                    if (a1->f0x18_64 <= v248) {
                        v250 = (int64_t)mulhi_s64((uint64_t)v242, v248 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v250 + (v250 >> 63)) << 1) + 2));
                        v242 = 0x2aaaaaaaaaaaaaab;
                    }
                    v251 = (struct s_141722c10_32 *)a1->f0x10_64;
                    v251->f0x0_f32 = v236 + v224;
                    v251->f0x4_f32 = v229;
                    v251->f0x8_32 = v249;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v252 = (int64_t)mulhi_s64((uint64_t)v242, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    *(uint32_u *)(a1->f0x1a0_64 + v247) = (uint32_t)(v252 + (v252 >> 63)) - 1;
                }
                v253 = (uint64_t)v239 << 2;
                if (*(int32_u *)(a1->f0x1a0_64 + v253) <= -1) {
                    v254 = a1->f0x10_64;
                    v255 = *(uint32_u *)(a1->f0x68_64 + v253);
                    if (a1->f0x18_64 <= v254) {
                        v256 = (int64_t)mulhi_s64((uint64_t)v242, v254 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v256 + (v256 >> 63)) << 1) + 2));
                        v242 = 0x2aaaaaaaaaaaaaab;
                    }
                    v257 = (struct s_141722c10_32 *)a1->f0x10_64;
                    v257->f0x0_f32 = v236 + v224;
                    v257->f0x4_f32 = v229 + v224;
                    v257->f0x8_32 = v255;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v258 = (int64_t)mulhi_s64((uint64_t)v242, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    *(uint32_u *)(a1->f0x1a0_64 + v253) = (uint32_t)(v258 + (v258 >> 63)) - 1;
                }
                v259 = (uint64_t)local_138 << 2;
                if (*(int32_u *)(a1->f0x1a0_64 + v259) <= -1) {
                    v260 = a1->f0x10_64;
                    v261 = *(uint32_u *)(a1->f0x68_64 + v259);
                    if (a1->f0x18_64 <= v260) {
                        v262 = (int64_t)mulhi_s64((uint64_t)v242, v260 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v262 + (v262 >> 63)) << 1) + 2));
                        v242 = 0x2aaaaaaaaaaaaaab;
                    }
                    v263 = (struct s_141722c10_32 *)a1->f0x10_64;
                    v263->f0x0_f32 = v236;
                    v263->f0x4_f32 = v229 + v224;
                    v263->f0x8_32 = v261;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v264 = (int64_t)mulhi_s64((uint64_t)v242, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    *(uint32_u *)(a1->f0x1a0_64 + v259) = (uint32_t)(v264 + (v264 >> 63)) - 1;
                }
                v265 = local_124;
                v266 = (void *)a1->f0x1a0_64;
                local_f0 = *(uint32_u *)(v266 + v240);
                local_ec = *(uint32_u *)(v266 + v247);
                local_e8 = *(uint32_u *)(v266 + v253);
                local_e4 = *(uint32_u *)(v266 + v259);
                if (v265 == 0) {
                    v267 = 0;
                } else {
                    v268 = local_110;
                    v269 = local_144;
                    if (local_134 == 0) {
                        v267 = 0;
                    } else {
                        v267 = *(uint8_t *)(v269 - local_148 + *(uint64_u *)((void *)a1 + (v268 << 3) + 176)) == 2;
                    }
                    v270 = local_118 + v269;
                    if (*(uint32_u *)local_100 + v270 < local_148 && *(uint8_t *)(*(uint32_u *)local_f8 + v270 + *(uint64_u *)((void *)a1 + (v268 << 3) + 176)) == 2) {
                        v267 = v267 | 2;
                    }
                    if (*(uint32_u *)local_108 < local_13c && *(uint8_t *)(v270 + *(uint64_u *)((void *)a1 + (v268 << 3) + 176)) == 2) {
                        v267 = v267 | 4;
                    }
                    if (local_128 + v269 != 0 && *(uint8_t *)(v269 - 1 + *(uint64_u *)((void *)a1 + (v268 << 3) + 176)) == 2) {
                        v267 = v267 | 8;
                    }
                    v271 = local_12c;
                    v272 = v237 + v271;
                    v273 = v271 * a1->f0x27c_32 + local_11c;
                    v274 = v273 - local_130;
                    if (((uint8_t)v267 & 1) == 0) {
                        v275 = 0x2aaaaaaaaaaaaaab;
                    } else {
                        v276 = v272 << 2;
                        if (*(int32_u *)(v266 + v276) > -1) {
                            v275 = 0x2aaaaaaaaaaaaaab;
                        } else {
                            v277 = a1->f0x10_64;
                            v278 = *(uint32_u *)(a1->f0x68_64 + v276);
                            if (a1->f0x18_64 <= v277) {
                                v279 = (((int64_t)(v277 - a1->f0x8_64) / 12) << 1) + 2;
                                sub_141726260((void *)a1 + 8, v279);
                            }
                            v280 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v280->f0x0_f32 = v236 + v225;
                            v280->f0x4_f32 = v229;
                            v280->f0x8_32 = v278;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            *(uint32_u *)(a1->f0x1a0_64 + v276) = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                            v275 = 0x2aaaaaaaaaaaaaab;
                        }
                    }
                    if (((uint8_t)v267 & 2) != 0) {
                        v281 = (uint64_t)v273 << 2;
                        if (*(int32_u *)(a1->f0x1a0_64 + v281) <= -1) {
                            v282 = a1->f0x10_64;
                            v283 = *(uint32_u *)(a1->f0x68_64 + v281);
                            if (a1->f0x18_64 <= v282) {
                                v284 = (int64_t)mulhi_s64((uint64_t)v275, v282 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v284 + (v284 >> 63)) << 1) + 2));
                                v275 = 0x2aaaaaaaaaaaaaab;
                            }
                            v285 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v285->f0x0_f32 = v236 + v224;
                            v285->f0x4_f32 = v229 + v225;
                            v285->f0x8_32 = v283;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v286 = (int64_t)mulhi_s64((uint64_t)v275, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            *(uint32_u *)(a1->f0x1a0_64 + v281) = (uint32_t)(v286 + (v286 >> 63)) - 1;
                        }
                    }
                    if (((uint8_t)v267 & 4) != 0) {
                        v287 = (uint64_t)(local_138 + local_12c) << 2;
                        if (*(int32_u *)(a1->f0x1a0_64 + v287) <= -1) {
                            v288 = a1->f0x10_64;
                            v289 = *(uint32_u *)(a1->f0x68_64 + v287);
                            if (a1->f0x18_64 <= v288) {
                                v290 = (int64_t)mulhi_s64((uint64_t)v275, v288 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v290 + (v290 >> 63)) << 1) + 2));
                                v275 = 0x2aaaaaaaaaaaaaab;
                            }
                            v291 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v291->f0x0_f32 = v236 + v225;
                            v291->f0x4_f32 = v229 + v224;
                            v291->f0x8_32 = v289;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v292 = (int64_t)mulhi_s64((uint64_t)v275, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            *(uint32_u *)(a1->f0x1a0_64 + v287) = (uint32_t)(v292 + (v292 >> 63)) - 1;
                        }
                    }
                    if (((uint8_t)v267 & 8) != 0) {
                        v293 = v274 << 2;
                        if (*(int32_u *)(a1->f0x1a0_64 + v293) <= -1) {
                            v294 = a1->f0x10_64;
                            v295 = *(uint32_u *)(a1->f0x68_64 + v293);
                            if (a1->f0x18_64 <= v294) {
                                v296 = (int64_t)mulhi_s64((uint64_t)v275, v294 - a1->f0x8_64) >> 1;
                                sub_141726260((void *)a1 + 8, (uint32_t)(((v296 + (v296 >> 63)) << 1) + 2));
                                v275 = 0x2aaaaaaaaaaaaaab;
                            }
                            v297 = (struct s_141722c10_32 *)a1->f0x10_64;
                            v297->f0x0_f32 = v236;
                            v297->f0x4_f32 = v229 + v225;
                            v297->f0x8_32 = v295;
                            a1->f0x10_64 = a1->f0x10_64 + 12;
                            v298 = (int64_t)mulhi_s64((uint64_t)v275, a1->f0x10_64 - a1->f0x8_64) >> 1;
                            *(uint32_u *)(a1->f0x1a0_64 + v293) = (uint32_t)(v298 + (v298 >> 63)) - 1;
                        }
                    }
                    v299 = (void *)a1->f0x1a0_64;
                    v300 = local_138 + local_12c;
                    local_e0 = *(uint32_u *)(v299 + (v272 << 2));
                    local_dc = *(uint32_u *)(v299 + ((uint64_t)v273 << 2));
                    local_d8 = *(uint32_u *)(v299 + (v300 << 2));
                    local_d4 = *(uint32_u *)(v299 + (v274 << 2));
                }
                v301 = (uint64_t)v267 * 76;
                if (a1->f0x298_8 == 0) {
                    v302 = v301 + (uint64_t)g_1423a9350;
                    if (v267 == 0) {
                        v302 = ((uint8_t)(local_144 + local_140) & 1) == 0 ? v302 : (uint64_t)&g_1423a9810;
                    }
                } else {
                    v302 = v301 + (uint64_t)g_1423a8e40;
                    if (v267 == 0 && ((uint8_t)(local_144 + local_140) & 1) != 0) {
                        v302 = (uint64_t)&g_1423a9300;
                    }
                }
                v303 = *(uint32_u *)v302;
                if (v303 >= 0) {
                    v304 = v303;
                    do {
                        v305 = a1->f0x40_64;
                        v306 = *(uint32_u *)(local_168 + ((int64_t)v304 << 2) + 120);
                        v307 = a1->f0x48_64;
                        if (v307 > v305) goto continue_b281;
                        v308 = a1->f0x38_64;
                        v309 = ((int64_t)(v305 - v308) >> 2 << 1) + 2;
                        if (v308 != 0) {
                            v310 = (int64_t)(v307 - v308) >> 2;
                        } else {
                            v310 = 0;
                        }
                        if (v310 >= v309) goto continue_b281;
                        v311 = (uint64_t)v309 << 2;
                        v312 = (void *)malloc(v311, v308, v309) /* likely */;
                        v313 = (void *)a1->f0x38_64;
                        v314 = (uint64_t)v313 > a1->f0x40_64 ? 0 : (a1->f0x40_64 - (uint64_t)v313 + 3) >> 2;
                        v315 = 0;
                        v316 = v312;
                        while (v315 != v314) {
                            v315 = v315 + 1;
                            *(uint32_u *)v316 = *(uint32_u *)v313;
                            v316 = v316 + 4;
                            v313 = v313 + 4;
                        }
                        v317 = a1->f0x38_64;
                        if (v317 != 0) {
                            free(v317, v313, v316, v315) /* likely */;
                        }
                        a1->f0x48_64 = v311 + (uint64_t)v312;
                        v318 = (uint32_t)((a1->f0x40_64 - a1->f0x38_64) >> 2);
                        a1->f0x38_64 = (uint64_t)v312;
                        a1->f0x40_64 = (uint64_t)v312 + (v318 << 2);
                    continue_b281:
                        v302 = v302 + 4;
                        *(uint32_u *)a1->f0x40_64 = v306;
                        a1->f0x40_64 = a1->f0x40_64 + 4;
                        v319 = *(uint32_u *)v302;
                        v304 = v319;
                    } while (v304 > -1);
                }
                v220 = local_130;
                v226 = local_134;
            continue_b284:
                v320 = local_144 + 1;
                v223 = local_110;
                v321 = local_128 + v320;
                local_144 = v320;
                v232 = v320;
            } while (v321 < local_148);
            v221 = local_13c;
        continue_b286:
            v222 = local_148;
            v322 = (uint32_t)v226 + 1;
            local_134 = v322;
            v226 = v322;
        } while (v322 < v221);
        v219 = local_124;
    continue_b288:
        v323 = v219 + 1;
        v324 = v222 >> 1;
        v325 = v221 >> 1;
        v326 = (uint32_t)v220 << 1;
        local_124 = v323;
        local_148 = v324;
        local_13c = v325;
        local_130 = v326;
        v219 = v323;
        v220 = v326;
        v221 = v325;
        v222 = v324;
    } while (v219 < a1->f0x294_32);
    return;
}
