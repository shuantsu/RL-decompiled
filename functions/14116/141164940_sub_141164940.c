/* sub_141164940 @ 0x141164940
 * 6722 bytes, 463 blocks, 1854 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141164a74 (indirect)
 *   0x1411650da sub_141164300
 *   0x1411651f1 sub_141164300
 *   0x141165622 sub_141164300
 *   0x141165713 memset (import)
 *   0x141165732 memset (import)
 *   0x14116582e memset (import)
 *   0x141165ce0 memset (import)
 *   0x141165d00 memset (import)
 *   0x141165d38 (indirect)
 *   0x141165dd7 (indirect)
 *   0x141165e8f memset (import)
 *   0x141165f0a (indirect)
 *   0x141165fc0 (indirect)
 *   0x141166079 (indirect)
 *   0x141166100 memset (import)
 *   0x141166120 memset (import)
 *   0x141166159 (indirect)
 *   0x1411661f9 (indirect)
 *   0x141166280 memset (import)
 *   0x1411662a0 memset (import)
 *   0x1411662d5 (indirect)
 *   0x141166335 (indirect)
 *   0x141166356 __security_check_cookie
 * structure: 236 ifs, 3 switches, 45 loops, 36 gotos, 19 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f49d80 "null"
 *   0x141f49d88 "_kmgt"
 *   0x1423985f0 ".,"
 *   0x1423986d0 "0123456789abcdefxp"
 *   0x1423986e8 "0123456789ABCDEFXP"
 * globals:
 *   0x1423985f1 g_1423985f1 read 1
 *   0x142398600 g_142398600 read|addr|indexed 2
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i32@rax sub_141164940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141164940_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164940_3) == 8, "");

struct s_141164940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164940_32) == 18, "");

struct s_141164940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164940_33) == 15, "");

// 0x141164940 sub_141164940 (6722 bytes)
// likely: the result (heuristic)
int32_t sub_141164940(uint64_t a1, uint64_t a2, void *a3, struct s_141164940_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v23, v27, v45, v49, v52, v54, v62, v63, v67, v71, v72, v82, v83, v85, v86, v87,
        v90, v94, v104, v105, v106, v109, v110, v113, v117, v118, v119, v127, v128, v129, v130, v131,
        v132, v134, v138, v140, v142, v143, v155, v157, v158, v164, v169, v171, v172, v173, v175, v177,
        v179, v187, v188, v192, v193, v195, v197, v198, v199, v200, v204, v210, v212, v217, v221, v222,
        v223, v226, v229, v235, v237, v240, v243, v244, v245, v246, v248, v253, v255, v256, v257, v258,
        v259, v261, v264, v269, v271, v276, v278, v279, v280, v281, v282, v285;
    void *v2, *v14, *v25, *v26, *v28, *v31, *v33, *v35, *v42, *v153, *v154;
    uint32_t v4, v5, v7, v9, v10, v12, v13, v15, v17, v18, v19, v20, v32, v38, v40, v46, v47, v48, v50,
        v51, v53, v56, v57, v60, v61, v64, v68, v69, v70, v73, v74, v75, v76, v77, v78, v80, v81, v84,
        v88, v89, v91, v93, v95, v96, v97, v98, v99, v101, v102, v107, v108, v111, v114, v115, v116, v121,
        v122, v123, v135, v136, v137, v139, v146, v149, v150, v152, v159, v161, v163, v165, v166, v174,
        v181, v186, v189, v190, v201, v202, v207, v211, v213, v214, v216, v218, v225, v227, v232, v236,
        v238, v242, v247, v249, v250, v251, v260, v262, v267, v270, v272, v274, v283, v284, v286, v287,
        v288, v289;
    uint8_t v8, v11, v22, v34, v36, v55, v65, v103, v112, v120, v156, v170, v209, v224, v234, v263;
    int32_t v16, v44, v92, v125, v126, v133, v144, v145, v147, v148, v151, v160, v168, v176, v178, v180,
        v182, v183, v184, v185, v191, v196, v203, v205, v208, v220, v228, v230, v233, v241, v254, v265,
        v268, v273, v277;
    int8_t v21, v24, v29, v30, v39, v58, v59, v141, v167;
    bool v37, v100, v124, v194, v206, v215, v219, v231, v239, v252, v266, v275;
    struct s_141164940_32 *v41;
    struct s_141164940_33 *v43;
    double v66, v79;
    int64_t v162;
    uint8_t local_338[48];
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[2];
    uint8_t local_296;
    uint8_t local_290[2];
    uint8_t local_28e;
    uint8_t local_288[64];
    uint8_t local_248;
    uint8_t local_247;
    uint8_t local_246[14];
    uint8_t local_238[431];
    uint8_t local_89;
    uint64_t local_88;

    local_88 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_338;
    v1 = a5;
    local_2e0 = (uint64_t)a3;
    local_2b8 = a2;
    local_2a0 = a1;
    local_2c8 = v1;
    local_300 = 0;
    v2 = a3;
    v3 = 0;
    for (;;) {
        if (((uint8_t)(uint64_t)a4 & 3) == 0) {
            v4 = a4->f0x0_32;
            v5 = ~v4 & 0x80808080;
            if ((v5 & ((v4 ^ 0x25252525) + 0xfefefeff)) == 0) {
                v6 = v4;
                v7 = v5;
                for (;;) {
                    if ((v7 & (uint32_t)(v6 + 0xfffffffffefefeff)) != 0) {
                        v8 = a4->f0x0_8;
                        goto L_b9;
                    }
                    if (a1 != 0 && (int32_t)((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512) < 4) break;
                    *(uint32_u *)v2 = v6;
                    v2 = v2 + 4;
                    v9 = a4->f0x4_32;
                    v10 = ~v9 & 0x80808080;
                    if ((v10 & ((v9 ^ 0x25252525) + 0xfefefeff)) != 0) {
                        a4 = (void *)a4 + 4;
                        break;
                    }
                    v6 = v9;
                    v7 = v10;
                    a4 = (void *)a4 + 4;
                }
            }
        }
        v11 = a4->f0x0_8;
        if (v11 == 37) {
            v12 = (int8_t)a4->f0x1_8;
            local_2d8 = 0;
            v13 = v12 - 32;
            local_2d0 = (uint64_t)&a4->f0x1_8;
            local_308 = 0;
            local_2c0 = 0;
            if (v13 > 16) {
                v14 = (void *)a4 + 1;
                v15 = 0;
            } else {
                v16 = v13;
                v15 = 0;
                v14 = (void *)a4 + 1;
                for (;;) {
                    switch ((int64_t)v16) {
                    case 0:
                        v17 = 4;
                        goto continue_b25;
                    case 1: case 2: case 5: case 6: case 8: case 9: case 10: case 12: case 14: case 15:
                        goto break_b29;
                    case 3:
                        v17 = 8;
                        goto continue_b25;
                    case 4:
                        v17 = 256;
                        goto continue_b25;
                    case 7:
                        v17 = 64;
                        goto continue_b25;
                    case 11:
                        v17 = 2;
                        goto continue_b25;
                    case 13:
                        v17 = 1;
                        goto continue_b25;
                    case 16:
                        v14 = v14 + 1;
                        v15 = v15 | 0x10;
                        break;
                    default:
                        __unreachable();
                    }
                L_b28:
                    local_2d0 = (uint64_t)v14;
                    local_308 = v15;
                    break;
                continue_b25:
                    v18 = v15 | v17;
                    v14 = v14 + 1;
                    v19 = *(int8_t *)v14;
                    local_308 = v18;
                    v20 = v19 - 32;
                    local_2d0 = (uint64_t)v14;
                    if (v20 >= 17) {
                        v15 = v18;
                        goto L_b28;
                    }
                    v16 = v20;
                    v15 = v18;
                }
            }
        break_b29:
            v21 = *(uint8_t *)v14;
            if (v21 != 42) {
                if (v21 < 48) {
                    v22 = v21;
                } else {
                    v22 = v21;
                    v23 = 0;
                    for (;;) {
                        if (v22 > 57) break;
                        v14 = v14 + 1;
                        v24 = *(uint8_t *)v14;
                        v23 = (uint32_t)(v22 + ((uint64_t)((uint32_t)(v23 * 5) - 24) << 1));
                        if (v24 <= 47) {
                            v22 = v24;
                            break;
                        }
                        v22 = v24;
                    }
                    local_2d8 = v23;
                    local_2d0 = (uint64_t)v14;
                }
                v25 = (void *)local_2c8;
            } else {
                v26 = (void *)local_2c8;
                v14 = v14 + 1;
                v22 = *(uint8_t *)v14;
                v25 = v26 + 8;
                local_2c8 = (uint64_t)v25;
                local_2d0 = (uint64_t)v14;
                local_2d8 = *(uint32_u *)v26;
            }
            if (v22 != 46) {
                v27 = 0xffffffff;
            } else {
                v28 = v14 + 1;
                v29 = *(uint8_t *)v28;
                local_2d0 = (uint64_t)v28;
                if (v29 != 42) {
                    if (v29 < 48) {
                        v22 = v29;
                        v14 = v28;
                        v27 = 0;
                    } else {
                        v22 = v29;
                        v27 = 0;
                        for (;;) {
                            if (v22 > 57) break;
                            v28 = v28 + 1;
                            v30 = *(uint8_t *)v28;
                            v27 = (uint32_t)(v22 + ((uint64_t)((uint32_t)(v27 * 5) - 24) << 1));
                            if (v30 <= 47) {
                                v22 = v30;
                                local_2d0 = (uint64_t)v28;
                                v14 = v28;
                                goto L_b43;
                            }
                            v22 = v30;
                        }
                        local_2d0 = (uint64_t)v28;
                        v14 = v28;
                    }
                } else {
                    v14 = v14 + 2;
                    v22 = *(uint8_t *)v14;
                    v31 = v25 + 8;
                    local_2c8 = (uint64_t)v31;
                    v27 = *(uint32_u *)v25;
                    local_2d0 = (uint64_t)v14;
                    v25 = v31;
                }
            }
        L_b43:
            v32 = (int32_t)(int8_t)v22 - 73;
            if (v32 <= 49) {
                switch ((int64_t)(int32_t)v32) {
                case 0:
                    v33 = v14 + 1;
                    v34 = *(uint8_t *)v33;
                    if (v34 != 54) {
                        if (v34 == 51 && *(uint8_t *)(v14 + 2) == 50) {
                            v14 = v14 + 3;
                            local_2d0 = (uint64_t)v14;
                            break;
                        }
                    } else if (*(uint8_t *)(v14 + 2) == 52) {
                        v14 = v14 + 3;
                        local_2d0 = (uint64_t)v14;
                        v15 = v15 | 0x20;
                        local_308 = v15;
                        break;
                    }
                    local_2d0 = (uint64_t)v33;
                    v15 = v15 | 0x20;
                    local_308 = v15;
                    v14 = v33;
                    break;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 34: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 44: case 45: case 46: case 47: case 48:
                    break;
                case 31:
                    v14 = v14 + 1;
                    local_2d0 = (uint64_t)v14;
                    v15 = v15 | 0x200;
                    local_308 = v15;
                    break;
                case 33: case 43: case 49:
                    v14 = v14 + 1;
                    local_2d0 = (uint64_t)v14;
                    v15 = v15 | 0x20;
                    local_308 = v15;
                    break;
                case 35:
                    v35 = v14 + 1;
                    v36 = *(uint8_t *)v35;
                    local_2d0 = (uint64_t)v35;
                    v37 = v36 != 108;
                    if (!v37) {
                        v35 = v14 + 2;
                        local_2d0 = (uint64_t)v35;
                    }
                    v38 = v37 ? v15 : v15 | 0x20;
                    local_308 = v38;
                    v14 = v35;
                    v15 = v38;
                    break;
                default:
                    __unreachable();
                }
            }
            v39 = *(uint8_t *)v14;
            v40 = (int32_t)v39 - 65;
            if (v40 <= 55) {
                switch ((int64_t)(int32_t)v40) {
                case 0:
                    v41 = (struct s_141164940_32 *)&g_1423986e8;
                    goto L_b75;
                case 1:
                    v42 = (void *)&g_1423986e8;
                    goto L_b161;
                case 2: case 3: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 39: case 41: case 42: case 43: case 44: case 48: case 49: case 51: case 53: case 54:
                    goto L_141165bd3;
                case 4:
                    v43 = (struct s_141164940_33 *)&g_1423986e8;
                    goto L_b132;
                case 6:
                    v43 = (struct s_141164940_33 *)&g_1423986e8;
                    goto L_b109;
                case 23:
                    v42 = (void *)&g_1423986e8;
                    goto L_b170;
                case 32:
                    v41 = (struct s_141164940_32 *)&g_1423986d0;
                    goto L_b75;
                case 33:
                    v42 = (void *)&g_1423986d0;
                    goto L_b161;
                case 34:
                    local_89 = *(uint8_t *)v25;
                    local_2c8 = (uint64_t)v25 + 8;
                    goto L_141165be3;
                case 35: case 40: case 52:
                    local_2c8 = (uint64_t)v25 + 8;
                    if (((uint8_t)v15 & 0x20) == 0) {
                        v44 = *(uint32_u *)v25;
                        if (v39 == 117 || v44 > -1) {
                            v45 = (uint32_t)v44;
                        } else {
                            v45 = (uint32_t)-v44;
                            v46 = v15 | 0x80;
                            local_308 = v46;
                            v15 = v46;
                        }
                    } else {
                        v45 = *(uint64_u *)v25;
                        if (v39 != 117 && (int64_t)v45 <= -1) {
                            v45 = -v45;
                            v47 = v15 | 0x80;
                            local_308 = v47;
                            v15 = v47;
                        }
                    }
                    if (!((v15 >> 8) & 1)) {
                        v48 = v15 & 0x40;
                        local_2b0 = v48;
                        v49 = (uint64_t)&local_88;
                        v50 = v48;
                        v51 = 0;
                        for (;;) {
                            local_2f8 = v49;
                            do {
                                v52 = v49 - 8;
                                if (v45 < 0x5f5e100) {
                                    v53 = v45;
                                    v45 = 0;
                                } else {
                                    v54 = v45 / 0x5f5e100;
                                    v53 = (uint32_t)v45 - (uint32_t)v54 * 0x5f5e100;
                                    v45 = v54;
                                }
                                *(uint64_u *)local_2f0 = v45;
                                if (v53 != 0) {
                                    if (v50 != 0) {
                                        v55 = *(uint8_t *)&g_1423985f1;
                                        do {
                                            v49 = v49 - 1;
                                            if (v51 != 3) {
                                                v56 = v53 / 10;
                                                *(uint8_t *)v49 = (uint8_t)v53 - ((uint8_t)((uint8_t)((uint8_t)v56 << 2) + (uint64_t)v56) << 1) + 48;
                                                v53 = v56;
                                                v51 = v51 + 1;
                                            } else {
                                                *(uint8_t *)v49 = v55;
                                                v51 = 0;
                                                v52 = v52 - 1;
                                            }
                                        } while (v53 != 0);
                                        v50 = local_2b0;
                                    } else {
                                        do {
                                            v49 = v49 - 2;
                                            v57 = v53 / 100;
                                            *(uint16_u *)v49 = *(uint16_u *)(g_142398600 + ((v53 % 100) << 1));
                                            v53 = v57;
                                        } while (v53 != 0);
                                    }
                                    local_2f8 = v49;
                                }
                                if (v45 != 0) continue;
                                v58 = local_308;
                                if (v49 != (uint64_t)&local_88 && *(uint8_t *)v49 == 48) {
                                    v49 = v49 + 1;
                                    local_2f8 = v49;
                                }
                                *(uint8_t *)local_290 = 0;
                                *(uint8_t *)local_298 = 0;
                                if (v58 > -1) {
                                    if ((v58 & 4) == 0) {
                                        if ((v58 & 2) == 0) {
                                            v59 = 0;
                                        } else {
                                            *(uint16_u *)local_298 = 0x2b01;
                                            v59 = 1;
                                        }
                                    } else {
                                        *(uint16_u *)local_298 = 8193;
                                        v59 = 1;
                                    }
                                } else {
                                    *(uint16_u *)local_298 = 0x2d01;
                                    v59 = 1;
                                }
                                v60 = (uint32_t)(uint64_t)&local_88;
                                v61 = v60 - (uint32_t)v49;
                                local_2fc = v61;
                                *(uint64_u *)local_2f0 = v61;
                                if (v60 != (uint32_t)v49) {
                                    v62 = v61;
                                    v63 = v61;
                                } else {
                                    v49 = v49 - 1;
                                    *(uint8_t *)v49 = 48;
                                    local_2fc = 1;
                                    local_2f8 = v49;
                                    *(uint64_u *)local_2f0 = 1;
                                    v62 = 1;
                                    v63 = 1;
                                }
                                local_2c8 = local_2c8;
                                v27 = (int32_t)v27 > -1 ? (uint32_t)v27 : 0;
                                v64 = v62 + 0x3000000;
                                a3 = (void *)local_2e0;
                                goto L_b319;
                            } while (v49 == v52);
                            v65 = *(uint8_t *)&g_1423985f1;
                            do {
                                if (v50 != 0) {
                                    if (v51 == 3) {
                                        v49 = v49 - 1;
                                        *(uint8_t *)v49 = v65;
                                        v52 = v52 - 1;
                                        v51 = 0;
                                        continue;
                                    }
                                    v51 = v51 + 1;
                                }
                                v49 = v49 - 1;
                                *(uint8_t *)v49 = 48;
                            } while (v49 != v52);
                            v45 = *(uint64_u *)local_2f0;
                        }
                    }
                    if (v45 > 1023) {
                        v27 = (uint32_t)v27 == -1 ? 1 : (uint32_t)v27;
                    } else {
                        v27 = 0;
                    }
                    v66 = (double)(int64_t)v45;
                    break;
                case 36:
                    v43 = (struct s_141164940_33 *)&g_1423986d0;
                    goto L_b132;
                case 37:
                    v66 = *(double_u *)v25;
                    local_2c8 = (uint64_t)v25 + 8;
                    break;
                case 38:
                    v43 = (struct s_141164940_33 *)&g_1423986d0;
                    goto L_b109;
                case 45:
                    v67 = *(uint64_u *)v25;
                    v68 = local_300;
                    local_2c8 = (uint64_t)v25 + 8;
                    *(uint32_u *)v67 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3 + v68;
                    a4 = v14 + 1;
                    v3 = v68;
                    continue;
                case 46:
                    *(uint8_t *)local_298 = 0;
                    if (((uint8_t)v15 & 8) == 0) {
                        v59 = 0;
                    } else {
                        *(uint16_u *)local_298 = 0x3001;
                        v59 = 1;
                    }
                    v69 = 816;
                    v42 = (void *)&g_1423986e8;
                    goto L_b172;
                case 47:
                    v70 = (v15 & 0xffffffef) | 0x20;
                    local_308 = v70;
                    v15 = v70;
                    v27 = 16;
                    v42 = (void *)&g_1423986e8;
                    goto L_b170;
                case 50:
                    v71 = *(uint64_u *)v25;
                    local_2c8 = (uint64_t)v25 + 8;
                    v49 = v71 != 0 ? v71 : (uint64_t)"null";
                    local_2f8 = v49;
                    v72 = v49;
                    for (;;) {
                        if (((uint8_t)v72 & 3) == 0) {
                            if ((int32_t)v27 < 0) {
                                v73 = 0xffffffff;
                            } else {
                                v74 = (uint32_t)v72 - (uint32_t)v49;
                                if (v74 >= (uint32_t)v27) break;
                                v75 = ((uint32_t)v27 - v74) >> 2;
                                if (v75 == 0) goto L_b68;
                                v73 = v75;
                            }
                            while ((v76 = *(uint32_u *)v72, ((v76 + 0xfefefeff) & ~v76 & 0x80808080) == 0)) {
                                v72 = v72 + 4;
                                if (v73 == 1) break;
                                v73 = v73 - 1;
                            }
                        }
                    L_b68:
                        if (*(uint8_t *)v72 == 0) break;
                        v72 = v72 + 1;
                    }
                    v77 = (uint32_t)v72 - (uint32_t)v49;
                    *(uint8_t *)local_290 = 0;
                    local_2e8 = 0;
                    v78 = v77 > (uint32_t)v27 ? (uint32_t)v27 : v77;
                    *(uint8_t *)local_298 = 0;
                    *(uint64_u *)local_2f0 = v78;
                    local_2fc = v78;
                    v27 = 0;
                    v63 = v78;
                    v59 = 0;
                    v64 = 0;
                    goto L_b319;
                case 55:
                    v42 = (void *)&g_1423986d0;
                    goto L_b170;
                default:
                    __unreachable();
                }
                if ((v15 >> 8) & 1 && v15 <= 0x3ffffff) {
                    for (;;) {
                        if (1024.0 > v66 && v66 > -1024.0) {
                            v79 = v66;
                            break;
                        }
                        v80 = v15 + 0x1000000;
                        v79 = v66 * 0.0009765625;
                        if (v80 >= 0x4000000) {
                            v15 = v80;
                            break;
                        }
                        v66 = v79;
                        v15 = v80;
                    }
                    local_308 = v15;
                } else {
                    v79 = v66;
                }
                v81 = (uint32_t)v27 == -1 ? 6 : (uint32_t)v27;
                local_304 = v81;
                v82 = sub_141164300(&local_2f8, &local_2fc, local_288, &local_2e8, v79, v81);
                v49 = local_2f8;
                v83 = local_2e8;
                if ((uint32_t)v82 != 0) {
                    local_308 = v15 | 0x80;
                }
                v63 = local_2fc;
                *(uint64_u *)local_2f0 = v63;
                v84 = v81;
                v85 = v84;
                goto L_b209;
            L_b170:
                *(uint8_t *)local_298 = 0;
                if (((uint8_t)v15 & 8) == 0) {
                    v59 = 0;
                    v69 = 1088;
                } else {
                    local_296 = *(uint8_t *)(v42 + 16);
                    *(uint16_u *)local_298 = 0x3002;
                    v59 = 2;
                    v69 = 1088;
                    goto L_b172;
                L_b109:
                    v86 = *(uint64_u *)v25;
                    local_2c8 = (uint64_t)v25 + 8;
                    if ((uint32_t)v27 != -1) {
                        v87 = (uint32_t)v27 == 0 ? 1 : (uint32_t)v27;
                    } else {
                        v87 = 6;
                    }
                    local_304 = v87;
                    if ((uint32_t)sub_141164300(&local_2f8, &local_2fc, local_288, &local_2e8, v86, (uint32_t)(v87 - 1) | 0x80000000) != 0) {
                        local_308 = v15 | 0x80;
                    }
                    v88 = local_2fc;
                    v49 = local_2f8;
                    local_2f8 = v49;
                    v89 = v88 > (uint32_t)v87 ? (uint32_t)v87 : v88;
                    local_2fc = v89;
                    *(uint64_u *)local_2f0 = v89;
                    if (v89 < 2) {
                        v63 = v89;
                        v90 = v87;
                    } else {
                        v90 = v87;
                        v63 = v89;
                        for (;;) {
                            if ((uint32_t)v90 == 0) break;
                            v91 = v63 - 1;
                            if (*(uint8_t *)(v91 + v49) != 48) break;
                            v90 = (uint32_t)v90 - 1;
                            local_2fc = v91;
                            if (v91 <= 1) {
                                v63 = v91;
                                break;
                            }
                            v63 = v91;
                        }
                        local_304 = v90;
                        *(uint64_u *)local_2f0 = v63;
                    }
                    v92 = local_2e8;
                    if (v92 < -3 || v92 > (int32_t)v87) {
                        if ((int32_t)v90 > (int32_t)v63) {
                            v93 = v92;
                            v94 = (uint32_t)(v63 - 1);
                            goto L_b136;
                        }
                        if ((uint32_t)v90 == 0) {
                            v93 = v92;
                            v94 = local_304;
                            goto L_b136;
                        }
                        v93 = v92;
                        v94 = (uint32_t)(v90 - 1);
                        goto L_b136;
                    }
                    if (v92 < 1) {
                        v95 = ((int32_t)v90 > (int32_t)v63 ? (uint32_t)v63 : (uint32_t)v90) - v92;
                        local_304 = v95;
                        v96 = v95;
                        v83 = (uint32_t)v92;
                        v85 = v96;
                    } else if (v92 >= (int32_t)v63) {
                        local_304 = 0;
                        v83 = (uint32_t)v92;
                        v85 = 0;
                    } else {
                        v97 = (uint32_t)v63 - v92;
                        local_304 = v97;
                        v83 = (uint32_t)v92;
                        v85 = v97;
                    }
                L_b209:
                    v98 = local_308;
                    *(uint8_t *)local_290 = 0;
                    *(uint8_t *)local_298 = 0;
                    if ((int8_t)v98 > -1) {
                        if (((uint8_t)v98 & 4) == 0) {
                            if (((uint8_t)v98 & 2) == 0) {
                                v59 = 0;
                            } else {
                                *(uint16_u *)local_298 = 0x2b01;
                                v59 = 1;
                            }
                        } else {
                            *(uint16_u *)local_298 = 8193;
                            v59 = 1;
                        }
                    } else {
                        *(uint16_u *)local_298 = 0x2d01;
                        v59 = 1;
                    }
                    if ((uint32_t)v83 == 0x7000) {
                        local_2f8 = v49;
                        v27 = 0;
                        v64 = 0;
                        a3 = (void *)local_2e0;
                        goto L_b319;
                    }
                    if ((int32_t)v83 > 0) {
                        v99 = v98 & 0x40;
                        v100 = v99 == 0;
                        if (v100) {
                            v101 = 0;
                        } else {
                            v101 = (600 - (uint32_t)v83) % 3;
                        }
                        v102 = *(uint64_u *)local_2f0;
                        if ((uint32_t)v83 < v102) {
                            v103 = *(uint8_t *)&g_1423985f1;
                            v104 = (uint64_t)&local_248;
                            v105 = 0;
                            for (;;) {
                                if (!v100) {
                                    if (v101 == 3) {
                                        *(uint8_t *)v104 = v103;
                                        v101 = 0;
                                        v104 = v104 + 1;
                                        continue;
                                    }
                                    v101 = v101 + 1;
                                }
                                v106 = v104 + 1;
                                *(uint8_t *)v104 = *(uint8_t *)(v105 + v49);
                                v107 = (uint32_t)v105 + 1;
                                local_2f8 = v106;
                                if (v107 >= (uint32_t)v83) break;
                                v104 = v106;
                                v105 = v107;
                            }
                            v59 = *(uint8_t *)local_298;
                            v108 = *(uint64_u *)local_2f0;
                            local_2f8 = (uint32_t)v106 - (uint32_t)(uint64_t)local_288 + 0x2ffffc0;
                            if ((uint32_t)v85 != 0) {
                                *(uint8_t *)v106 = *(uint8_t *)&g_1423985f0;
                                v106 = v104 + 2;
                            }
                            if (v108 - (uint32_t)v83 > (uint32_t)v85) {
                                v108 = v83 + v85;
                            }
                            if (v107 < v108) {
                                v109 = v107 + v49;
                                v110 = v108 - v107;
                                do {
                                    *(uint8_t *)v106 = *(uint8_t *)v109;
                                    v106 = v106 + 1;
                                    v109 = v109 + 1;
                                    v110 = v110 - 1;
                                } while (v110 != 0);
                            }
                            v111 = (uint32_t)v83 - v108 + (uint32_t)v85;
                            v64 = local_2f8;
                            local_2c0 = v111;
                        } else {
                            v112 = *(uint8_t *)&g_1423985f1;
                            v106 = (uint64_t)&local_248;
                            v113 = 0;
                            for (;;) {
                                if (!v100) {
                                    if (v101 == 3) {
                                        *(uint8_t *)v106 = v112;
                                        v101 = 0;
                                        v106 = v106 + 1;
                                        continue;
                                    }
                                    v101 = v101 + 1;
                                }
                                v114 = (uint32_t)v113 + 1;
                                *(uint8_t *)v106 = *(uint8_t *)(v113 + v49);
                                v106 = v106 + 1;
                                if (v114 >= v102) break;
                                v113 = v114;
                            }
                            if (v114 < (uint32_t)v83) {
                                v115 = (uint32_t)v83 - v114;
                                if (v99 == 0) {
                                    if ((uint32_t)v83 != v114) {
                                        while (((uint8_t)v106 & 3) != 0) {
                                            *(uint8_t *)v106 = 48;
                                            v106 = v106 + 1;
                                            v116 = v115 - 1;
                                            if (v115 == 1) {
                                                v115 = v116;
                                                break;
                                            }
                                            v115 = v116;
                                        }
                                    }
                                    if (v115 >= 4) {
                                        v117 = v115;
                                        v118 = v117 & 0xfffffffffffffffc;
                                        memset(v106, 0x30303030, v118, v85) /* likely */;
                                        v119 = v117 >> 2;
                                        do {
                                            v115 = v115 - 4;
                                            v119 = v119 - 1;
                                        } while (v119 != 0);
                                        v106 = v106 + v118;
                                    }
                                }
                                if (v115 != 0) {
                                    v120 = *(uint8_t *)&g_1423985f1;
                                    do {
                                        if (!v100) {
                                            if (v101 == 3) {
                                                *(uint8_t *)v106 = v120;
                                                v101 = 0;
                                                goto continue_b256;
                                            }
                                            v101 = v101 + 1;
                                        }
                                        *(uint8_t *)v106 = 48;
                                        v115 = v115 - 1;
                                    continue_b256:
                                        v106 = v106 + 1;
                                    } while (v115 != 0);
                                    v59 = *(uint8_t *)local_298;
                                }
                            }
                            v121 = local_304;
                            v64 = (uint32_t)v106 - (uint32_t)(uint64_t)local_288 + 0x2ffffc0;
                            if (v121 != 0) {
                                *(uint8_t *)v106 = *(uint8_t *)&g_1423985f0;
                                local_2c0 = v121;
                                v106 = v106 + 1;
                            }
                        }
                    } else {
                        v122 = local_247;
                        v123 = *(uint8_t *)&g_1423985f0;
                        local_248 = 48;
                        v124 = (uint32_t)v85 != 0;
                        v106 = v124 ? (uint64_t)local_246 : (uint64_t)&local_247;
                        local_247 = v124 ? v123 : v122;
                        v125 = -(uint32_t)v83;
                        v126 = v125 <= (int32_t)v85 ? (uint32_t)v125 : (uint32_t)v85;
                        if (v126 == 0) {
                            v127 = (uint32_t)v126;
                        } else {
                            v127 = (uint32_t)v126;
                            while (((uint8_t)v106 & 3) != 0) {
                                *(uint8_t *)v106 = 48;
                                v106 = v106 + 1;
                                v128 = (uint32_t)v127 - 1;
                                if ((uint32_t)v127 == 1) {
                                    v127 = v128;
                                    break;
                                }
                                v127 = v128;
                            }
                        }
                        if ((int32_t)v127 >= 4) {
                            v129 = (uint32_t)v127;
                            v130 = v129 & 0xfffffffffffffffc;
                            memset(v106, 0x30303030, v130, v85) /* likely */;
                            v127 = (uint32_t)(v127 + ((uint64_t)-(uint32_t)(v129 >> 2) << 2));
                            v106 = v106 + v130;
                        }
                        if ((uint32_t)v127 != 0) {
                            v131 = (uint32_t)v127;
                            memset(v106, 48, v131) /* likely */;
                            v106 = v106 + v131;
                        }
                        v132 = *(uint64_u *)local_2f0;
                        v133 = local_304;
                        if ((int32_t)(v132 + (uint32_t)v126) > v133) {
                            v132 = (uint32_t)(v133 - v126);
                        }
                        if ((uint32_t)v132 != 0) {
                            v134 = v106;
                            v135 = v132;
                            do {
                                *(uint8_t *)v134 = *(uint8_t *)(v49 - v106 + v134);
                                v134 = v134 + 1;
                                v135 = v135 - 1;
                            } while (v135 != 0);
                            v106 = v134;
                        }
                        v136 = v133 - v126 - (uint32_t)v132;
                        v64 = 0x3000001;
                        local_2c0 = v136;
                    }
                    v137 = local_308;
                    if ((v137 >> 8) & 1) {
                        *(uint16_u *)local_290 = 8193;
                        if (v137 < 0x1000000) goto L_b277;
                        *(uint8_t *)local_290 = 2;
                        local_28e = *(uint8_t *)("_kmgt" + ((uint64_t)v137 >> 24));
                        goto L_b277;
                    L_b132:
                        v138 = *(uint64_u *)v25;
                        local_2c8 = (uint64_t)v25 + 8;
                        v139 = (uint32_t)v27 == -1 ? 6 : (uint32_t)v27;
                        v140 = sub_141164300(&local_2f8, &local_2fc, local_288, &local_2e8, v138, v139 | 0x80000000);
                        v49 = local_2f8;
                        v93 = local_2e8;
                        local_2f8 = v49;
                        if ((uint32_t)v140 == 0) {
                            v63 = local_2fc;
                            *(uint64_u *)local_2f0 = v63;
                            v94 = v139;
                        } else {
                            local_308 = v15 | 0x80;
                            v63 = local_2fc;
                            *(uint64_u *)local_2f0 = v63;
                            v94 = v139;
                        }
                    L_b136:
                        v141 = local_308;
                        *(uint8_t *)local_290 = 0;
                        *(uint8_t *)local_298 = 0;
                        if (v141 > -1) {
                            if ((v141 & 4) == 0) {
                                if ((v141 & 2) == 0) {
                                    v59 = 0;
                                } else {
                                    *(uint16_u *)local_298 = 0x2b01;
                                    v59 = 1;
                                }
                            } else {
                                *(uint16_u *)local_298 = 8193;
                                v59 = 1;
                            }
                        } else {
                            *(uint16_u *)local_298 = 0x2d01;
                            v59 = 1;
                        }
                        if (v93 == 0x7000) {
                            v27 = 0;
                            v64 = 0;
                            a3 = (void *)local_2e0;
                            goto L_b319;
                        }
                        local_248 = *(uint8_t *)v49;
                        if ((uint32_t)v94 == 0) {
                            v106 = (uint64_t)&local_247;
                        } else {
                            local_247 = *(uint8_t *)&g_1423985f0;
                            v106 = (uint64_t)local_246;
                        }
                        if ((uint32_t)(v63 - 1) > (uint32_t)v94) {
                            v63 = (uint32_t)(v94 + 1);
                        }
                        if ((uint32_t)v63 >= 2) {
                            v142 = v49 + 1;
                            v106 = (uint32_t)v94 != 0 ? (uint64_t)local_246 : (uint64_t)&local_247;
                            v143 = (uint32_t)(v63 - 1);
                            do {
                                *(uint8_t *)v106 = *(uint8_t *)v142;
                                v106 = v106 + 1;
                                v142 = v142 + 1;
                                v143 = v143 - 1;
                            } while (v143 != 0);
                        }
                        *(uint8_t *)&local_290[1] = v43->f0xe_8;
                        v144 = v93 - 1;
                        local_2c0 = (uint32_t)v94 - (uint32_t)v63 + 1;
                        if (v144 > -1) {
                            local_28e = 43;
                            v145 = v144;
                        } else {
                            local_28e = 45;
                            v145 = -v144;
                        }
                        v146 = (uint32_t)(v145 > 99) + 4;
                        *(uint8_t *)local_290 = v146;
                        v147 = v145 / 10;
                        *(uint8_t *)(local_238 + v146 - 88) = (uint8_t)v145 - ((uint8_t)((uint8_t)((uint8_t)v147 << 2) + (uint64_t)(uint32_t)v147) << 1) + 48;
                        v148 = v147;
                        v149 = v146;
                        do {
                            local_2e8 = v148;
                            v150 = v149 - 1;
                            v151 = v148 / 10;
                            *(uint8_t *)(local_238 + v150 - 88) = (uint8_t)v148 - ((uint8_t)((uint8_t)((uint8_t)v151 << 2) + (uint64_t)(uint32_t)v151) << 1) + 48;
                            v148 = v151;
                            v149 = v150;
                        } while (v149 > 3);
                        v64 = 0x3000001;
                    }
                L_b277:
                    local_2f8 = (uint64_t)&local_248;
                    v152 = (uint32_t)v106 - (uint32_t)(uint64_t)local_288 - 64;
                    *(uint64_u *)local_2f0 = v152;
                    local_2fc = v152;
                    v27 = 0;
                    v63 = v152;
                    v49 = (uint64_t)&local_248;
                    a3 = (void *)local_2e0;
                    goto L_b319;
                L_b161:
                    *(uint8_t *)local_298 = 0;
                    if (((uint8_t)v15 & 8) == 0) {
                        v59 = 0;
                        v69 = 384;
                    } else {
                        local_296 = *(uint8_t *)(v42 + 11);
                        *(uint16_u *)local_298 = 0x3002;
                        v59 = 2;
                        v69 = 384;
                    }
                }
            L_b172:
                v153 = (void *)local_2c8;
                v154 = v153 + 8;
                local_2c8 = (uint64_t)v154;
                if (((uint8_t)v15 & 0x20) == 0) {
                    v155 = *(uint32_u *)v153;
                } else {
                    v155 = *(uint64_u *)v153;
                }
                local_2e8 = 0;
                local_2f8 = (uint64_t)&local_88;
                *(uint8_t *)local_290 = 0;
                if (v155 == 0) {
                    v59 = 0;
                    *(uint8_t *)local_298 = 0;
                    if ((uint32_t)v27 == 0) {
                        local_2fc = 0;
                        *(uint64_u *)local_2f0 = 0;
                        v63 = 0;
                        v64 = 0;
                        v49 = (uint64_t)&local_88;
                        goto L_b324;
                    }
                }
                v156 = *(uint8_t *)&g_1423985f1;
                v157 = (uint64_t)&local_88;
                for (;;) {
                    v49 = v157 - 1;
                    v158 = v155 >> ((uint8_t)(v69 >> 8) & 0x3f);
                    *(uint8_t *)v49 = *(uint8_t *)(v42 + (((int64_t)(int32_t)((uint32_t)1 << ((uint8_t)(v69 >> 8) & 0x1f)) - 1) & v155));
                    if (v158 == 0) {
                        v159 = (uint32_t)(uint64_t)&local_88;
                        v160 = v159 - (uint32_t)v49;
                        if (v160 >= (int32_t)v27) break;
                    }
                    if (((uint8_t)v15 & 0x40) == 0) {
                        v157 = v49;
                        v155 = v158;
                        continue;
                    }
                    v161 = v69 + 1;
                    if (((uint8_t)((v161 >> 4) ^ v161) & 0xf) != 0) {
                        v69 = v161;
                        v157 = v49;
                        v155 = v158;
                    } else {
                        v157 = v157 - 2;
                        *(uint8_t *)v157 = v156;
                        v69 = v161 & 0xfffffff0;
                        v155 = v158;
                    }
                }
                local_2f8 = v49;
                local_2c8 = (uint64_t)v154;
                *(uint64_u *)local_2f0 = (uint32_t)v160;
                local_2fc = v160;
                v63 = (uint32_t)v160;
                v64 = v159 + (((v69 & 0xf0) << 20) - (uint32_t)v49);
                a3 = (void *)local_2e0;
                goto L_b319;
            L_b75:
                *(uint64_u *)local_2f0 = *(uint64_u *)v25;
                *(uint8_t *)local_2a8 = *(uint8_t *)local_2f0;
                *(uint8_t *)&local_2a8[1] = *(uint8_t *)&local_2f0[1];
                *(uint8_t *)&local_2a8[2] = *(uint8_t *)&local_2f0[2];
                *(uint8_t *)&local_2a8[3] = *(uint8_t *)&local_2f0[3];
                *(uint8_t *)&local_2a8[4] = *(uint8_t *)&local_2f0[4];
                *(uint8_t *)&local_2a8[5] = *(uint8_t *)&local_2f0[5];
                *(uint8_t *)&local_2a8[6] = *(uint8_t *)&local_2f0[6];
                *(uint8_t *)&local_2a8[7] = *(uint8_t *)&local_2f0[7];
                v162 = *(uint64_u *)local_2a8;
                local_2c8 = (uint64_t)v25 + 8;
                v163 = (uint32_t)v27 == -1 ? 6 : (uint32_t)v27;
                v164 = (uint64_t)v162 & 0xfffffffffffff;
                v165 = (uint32_t)(v162 >> 52) & 0x7ff;
                v166 = (uint32_t)(v162 >> 63) == 0 ? v15 : v15 | 0x80;
                local_308 = v166;
                *(uint8_t *)local_298 = 0;
                if ((int8_t)v166 > -1) {
                    if (((uint8_t)v166 & 4) == 0) {
                        if (((uint8_t)v166 & 2) == 0) {
                            v167 = 0;
                        } else {
                            *(uint16_u *)local_298 = 0x2b01;
                            v167 = 1;
                        }
                    } else {
                        *(uint16_u *)local_298 = 8193;
                        v167 = 1;
                    }
                } else {
                    *(uint16_u *)local_298 = 0x2d01;
                    v167 = 1;
                }
                if (v165 != 0) {
                    v164 = v164 | 0x10000000000000;
                    v168 = v165 - 1023;
                } else {
                    v168 = (uint32_t)-(int32_t)(v164 != 0) & 0xfffffc02;
                }
                v169 = v164 << 8;
                if ((int32_t)v163 <= 14) {
                    v169 = v169 + ((uint64_t)0x800000000000000 >> ((uint8_t)(v163 << 2) & 0x3f));
                }
                *(uint8_t *)(local_238 + v167 - 95) = 48;
                *(uint8_t *)(local_238 + *(int8_t *)local_298 - 94) = 120;
                v170 = *(uint8_t *)local_298 + 2;
                v171 = v169 << 4;
                *(uint8_t *)local_298 = v170;
                local_248 = *(uint8_t *)((void *)v41 + (v169 >> 60));
                if (v163 == 0) {
                    v172 = (uint64_t)&local_247;
                } else {
                    local_247 = *(uint8_t *)&g_1423985f0;
                    v172 = (uint64_t)local_246;
                }
                v173 = v163 != 0 ? (uint64_t)local_246 : (uint64_t)&local_247;
                if (v163 < 14) {
                    v174 = v163;
                } else {
                    if ((int32_t)v163 >= 14) {
                        local_2c0 = v163 - 13;
                        v174 = 13;
                        v172 = v173;
                        goto L_b94;
                    }
                    v174 = 13;
                }
                local_2c0 = 0;
                if (v174 != 0) {
                    v172 = v173;
                    do {
                    L_b94:
                        *(uint8_t *)v172 = *(uint8_t *)((void *)v41 + (v171 >> 60));
                        v172 = v172 + 1;
                        v171 = v171 << 4;
                        v174 = v174 - 1;
                    } while (v174 != 0);
                }
                *(uint8_t *)&local_290[1] = v41->f0x11_8;
                if (v168 > -1) {
                    local_28e = 43;
                } else {
                    local_28e = 45;
                    v168 = -v168;
                }
                if (v168 < 1000) {
                    if (v168 < 100) {
                        v175 = (uint32_t)(v168 > 9) + 3;
                    } else {
                        v175 = 5;
                    }
                } else {
                    v175 = 6;
                }
                *(uint8_t *)local_290 = v175;
                v176 = v168 / 10;
                v177 = (uint64_t)local_290 + (uint32_t)v175;
                *(uint8_t *)v177 = (uint8_t)v168 - ((uint8_t)((uint8_t)((uint8_t)v176 << 2) + (uint64_t)(uint32_t)v176) << 1) + 48;
                if ((uint32_t)v175 >= 4) {
                    v178 = v176;
                    v179 = (uint32_t)(v175 - 3);
                    do {
                        v177 = v177 - 1;
                        v180 = v178 / 10;
                        *(uint8_t *)v177 = (uint8_t)v178 - ((uint8_t)((uint8_t)((uint8_t)v180 << 2) + (uint64_t)(uint32_t)v180) << 1) + 48;
                        v178 = v180;
                        v179 = v179 - 1;
                    } while (v179 != 0);
                }
                local_2f8 = (uint64_t)&local_248;
                local_2e8 = (uint32_t)v172 - (uint32_t)v173;
                v181 = (uint32_t)v172 - (uint32_t)(uint64_t)local_288 - 64;
                *(uint64_u *)local_2f0 = v181;
                local_2fc = v181;
                v27 = 0;
                v63 = v181;
                v59 = v170;
                v64 = 0x3000001;
                v49 = (uint64_t)&local_248;
                a3 = (void *)local_2e0;
            L_b319:
                if ((int32_t)v27 >= (int32_t)v63) goto L_b324;
                v27 = (uint32_t)v63;
                goto L_b324;
            }
        L_141165bd3:
            local_89 = v39;
            local_308 = 0;
            local_2d8 = 0;
        L_141165be3:
            local_2e8 = 0;
            local_2fc = 1;
            *(uint8_t *)local_298 = 0;
            *(uint64_u *)local_2f0 = 1;
            local_2f8 = (uint64_t)&local_89;
            *(uint8_t *)local_290 = 0;
            v63 = 1;
            v59 = 0;
            v64 = 0;
            v49 = (uint64_t)&local_89;
            v27 = (uint32_t)v63;
        L_b324:
            v182 = local_2d8;
            v183 = v59 + (*(int8_t *)local_290 + local_2c0) + (uint32_t)v27;
            v184 = (uint32_t)v27 - (uint32_t)v63;
            v185 = (v182 < v183 ? v183 : v182) - v183;
            local_304 = v184;
            v186 = local_308;
            local_2d8 = v185;
            if (((uint8_t)v186 & 1) != 0) {
                v187 = (uint32_t)v184;
                v188 = (uint32_t)v185;
                v189 = v186;
            } else if (((uint8_t)v186 & 0x10) == 0) {
                v190 = v186 & 0xffffffbf;
                local_308 = v190;
                v187 = (uint32_t)v184;
                v188 = (uint32_t)v185;
                v189 = v190;
            } else {
                v191 = v185 > v184 ? v185 : v184;
                local_2d8 = 0;
                local_304 = v191;
                v187 = (uint32_t)v191;
                v188 = 0;
                v189 = v186;
            }
            if ((uint32_t)(v187 + v188) != 0) {
                v192 = local_2a0;
                if (((uint8_t)v189 & 1) == 0) {
                    if ((int32_t)v188 >= 1) {
                        v193 = local_2b8;
                        do {
                            v194 = v192 == 0;
                            if (v194) {
                                v195 = (uint32_t)v188;
                            } else {
                                v196 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                                v195 = (int32_t)v188 > v196 ? (uint32_t)v196 : (uint32_t)v188;
                            }
                            local_2d8 = (uint32_t)v188 - (uint32_t)v195;
                            if ((uint32_t)v195 != 0) {
                                while (((uint8_t)(uint64_t)v2 & 3) != 0) {
                                    *(uint8_t *)v2 = 32;
                                    v2 = v2 + 1;
                                    v197 = (uint32_t)v195 - 1;
                                    if ((uint32_t)v195 == 1) {
                                        v195 = v197;
                                        break;
                                    }
                                    v195 = v197;
                                }
                            }
                            if ((int32_t)v195 >= 4) {
                                v198 = (uint32_t)v195;
                                v199 = v198 & 0xfffffffffffffffc;
                                memset(v2, 0x20202020, v199) /* likely */;
                                v195 = (uint32_t)(v195 + ((uint64_t)-(uint32_t)(v198 >> 2) << 2));
                                v2 = v2 + v199;
                            }
                            if ((uint32_t)v195 != 0) {
                                v200 = (uint32_t)v195;
                                memset(v2, 32, v200) /* likely */;
                                v2 = v2 + v200;
                            }
                            a3 = (void *)local_2e0;
                            if (v194) goto continue_b344;
                            v201 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                            if ((int32_t)(v201 + 1) >= 512) {
                                v202 = local_300 + v201;
                                local_300 = v202;
                                a3 = (void *)((fn_t)v192)(a3, v193, v201) /* likely */;
                                local_2e0 = (uint64_t)a3;
                                if (a3 == NULL) {
                                    v2 = a3;
                                    v3 = v202;
                                    __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                                    return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                                }
                                v2 = a3;
                            }
                        continue_b344:
                            v203 = local_2d8;
                            v188 = (uint32_t)v203;
                        } while (v203 > 0);
                        v59 = *(uint8_t *)local_298;
                        v189 = local_308;
                        v187 = local_304;
                    }
                }
                if (v59 != 0) {
                    v204 = (uint64_t)&local_298[1];
                    do {
                        v205 = v59;
                        v206 = v192 == 0;
                        if (v206) {
                            v207 = v205;
                        } else {
                            v208 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                            v207 = v205 > v208 ? v208 : v205;
                        }
                        v209 = v59 - (uint8_t)v207;
                        *(uint8_t *)local_298 = v209;
                        if (v207 == 0) {
                            v59 = v209;
                        } else {
                            do {
                                v210 = v204 + 1;
                                *(uint8_t *)v2 = *(uint8_t *)v204;
                                v2 = v2 + 1;
                                v204 = v210;
                                v207 = v207 - 1;
                            } while (v207 != 0);
                            v59 = *(uint8_t *)local_298;
                            v204 = v210;
                        }
                        if (v206) continue;
                        v211 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                        if ((int32_t)(v211 + 1) < 512) continue;
                        v212 = local_2b8;
                        local_300 = local_300 + v211;
                        a3 = (void *)((fn_t)v192)(a3, v212, v211) /* likely */;
                        local_2e0 = (uint64_t)a3;
                        if (a3 == NULL) {
                            v2 = a3;
                            v3 = local_300;
                            __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                            return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                        }
                        v59 = *(uint8_t *)local_298;
                        v2 = a3;
                    } while (v59 != 0);
                    v189 = local_308;
                }
                v213 = v64 >> 24;
                local_2b0 = v213;
                v214 = v189 & 0x40;
                v215 = v214 == 0;
                if (v215) {
                    v216 = 0;
                } else {
                    v216 = v213 - (uint32_t)(v187 + (v64 & 0xffffff)) % (v213 + 1);
                }
                if ((int32_t)v187 >= 1) {
                    v217 = local_2a0;
                    v218 = v213;
                    do {
                        v219 = v217 == 0;
                        if (!v219) {
                            v220 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                            v187 = (int32_t)local_304 > v220 ? (uint32_t)v220 : (uint32_t)v187;
                        }
                        local_304 = local_304 - (uint32_t)v187;
                        if (v214 == 0) {
                            if ((uint32_t)v187 != 0) {
                                while (((uint8_t)(uint64_t)v2 & 3) != 0) {
                                    *(uint8_t *)v2 = 48;
                                    v2 = v2 + 1;
                                    v221 = (uint32_t)v187 - 1;
                                    if ((uint32_t)v187 == 1) {
                                        v187 = v221;
                                        break;
                                    }
                                    v187 = v221;
                                }
                            }
                            if ((int32_t)v187 >= 4) {
                                v222 = (uint32_t)v187;
                                v223 = v222 & 0xfffffffffffffffc;
                                memset(v2, 0x30303030, v223) /* likely */;
                                v187 = (uint32_t)(v187 + ((uint64_t)-(uint32_t)(v222 >> 2) << 2));
                                v218 = local_2b0;
                                v2 = v2 + v223;
                            }
                        }
                        if ((uint32_t)v187 != 0) {
                            v224 = *(uint8_t *)&g_1423985f1;
                            for (;;) {
                                if (!v215) {
                                    if (v216 == v218) {
                                        *(uint8_t *)v2 = v224;
                                        v216 = 0;
                                        goto continue_b378;
                                    }
                                    v216 = v216 + 1;
                                }
                                *(uint8_t *)v2 = 48;
                            continue_b378:
                                v2 = v2 + 1;
                                if ((uint32_t)v187 != 1) {
                                    v187 = (uint32_t)v187 - 1;
                                } else {
                                    break;
                                }
                            }
                            v49 = local_2f8;
                        }
                        a3 = (void *)local_2e0;
                        if (v219) goto continue_b383;
                        v225 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                        if ((int32_t)(v225 + 1) >= 512) {
                            v226 = local_2b8;
                            v227 = local_300 + v225;
                            local_300 = v227;
                            a3 = (void *)((fn_t)v217)(a3, v226, v225) /* likely */;
                            local_2e0 = (uint64_t)a3;
                            if (a3 == NULL) {
                                v2 = a3;
                                v3 = v227;
                                __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                                return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                            }
                            v2 = a3;
                        }
                    continue_b383:
                        v228 = local_304;
                        v187 = (uint32_t)v228;
                        v218 = local_2b0;
                    } while (v228 > 0);
                    v59 = *(uint8_t *)local_298;
                }
                v63 = *(uint64_u *)local_2f0;
            }
            a1 = local_2a0;
            v229 = (uint64_t)&local_298[1];
            while (v59 != 0) {
                v230 = v59;
                v231 = a1 == 0;
                if (v231) {
                    v232 = v230;
                } else {
                    v233 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                    v232 = v230 > v233 ? v233 : v230;
                }
                v234 = v59 - (uint8_t)v232;
                *(uint8_t *)local_298 = v234;
                if (v232 == 0) {
                    v59 = v234;
                } else {
                    do {
                        v235 = v229 + 1;
                        *(uint8_t *)v2 = *(uint8_t *)v229;
                        v2 = v2 + 1;
                        v229 = v235;
                        v232 = v232 - 1;
                    } while (v232 != 0);
                    v59 = *(uint8_t *)local_298;
                    v229 = v235;
                }
                if (v231) continue;
                v236 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                if ((int32_t)(v236 + 1) < 512) continue;
                v237 = local_2b8;
                v238 = local_300 + v236;
                local_300 = v238;
                a3 = (void *)((fn_t)a1)(a3, v237, v236) /* likely */;
                local_2e0 = (uint64_t)a3;
                if (a3 == NULL) {
                    v2 = a3;
                    v3 = v238;
                    __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                    return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                }
                v59 = *(uint8_t *)local_298;
                v2 = a3;
            }
            if ((uint32_t)v63 != 0) {
                for (;;) {
                    v239 = a1 == 0;
                    if (v239) {
                        v240 = (uint32_t)v63;
                    } else {
                        v241 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                        v240 = (int32_t)v63 > v241 ? (uint32_t)v241 : (uint32_t)v63;
                    }
                    if ((int32_t)v240 < 4) {
                        v242 = v240;
                    } else {
                        v243 = (uint32_t)v240;
                        v244 = v243 >> 2;
                        for (;;) {
                            v245 = v49 + 4;
                            *(uint32_u *)v2 = *(uint32_u *)v49;
                            v2 = v2 + 4;
                            if (v244 != 1) {
                                v49 = v245;
                                v244 = v244 - 1;
                            } else {
                                v242 = v240 + ((uint64_t)-(uint32_t)(v243 >> 2) << 2);
                                v49 = v245;
                                break;
                            }
                        }
                    }
                    if (v242 != 0) {
                        for (;;) {
                            v246 = v49 + 1;
                            *(uint8_t *)v2 = *(uint8_t *)v49;
                            v2 = v2 + 1;
                            if (v242 != 1) {
                                v49 = v246;
                                v242 = v242 - 1;
                            } else {
                                v49 = v246;
                                break;
                            }
                        }
                    }
                    if (v239) goto continue_b410;
                    v247 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                    if ((int32_t)(v247 + 1) >= 512) {
                        v248 = local_2b8;
                        v249 = local_300 + v247;
                        local_300 = v249;
                        a3 = (void *)((fn_t)a1)(a3, v248, v247) /* likely */;
                        local_2e0 = (uint64_t)a3;
                        if (a3 == NULL) {
                            v2 = a3;
                            v3 = v249;
                            __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                            return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                        }
                        v2 = a3;
                    }
                continue_b410:
                    if ((uint32_t)v63 != (uint32_t)v240) {
                        v63 = (uint32_t)v63 - (uint32_t)v240;
                    } else {
                        break;
                    }
                }
            }
            v250 = local_2c0;
            if (v250 != 0) {
                v251 = v250;
                for (;;) {
                    v252 = a1 == 0;
                    if (v252) {
                        v253 = v251;
                    } else {
                        v254 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                        v253 = (int32_t)v251 > v254 ? (uint32_t)v254 : v251;
                    }
                    if ((uint32_t)v253 == 0) {
                        v255 = v253;
                    } else {
                        v255 = v253;
                        while (((uint8_t)(uint64_t)v2 & 3) != 0) {
                            *(uint8_t *)v2 = 48;
                            v2 = v2 + 1;
                            v256 = (uint32_t)v255 - 1;
                            if ((uint32_t)v255 == 1) {
                                v255 = v256;
                                break;
                            }
                            v255 = v256;
                        }
                    }
                    if ((int32_t)v255 >= 4) {
                        v257 = (uint32_t)v255;
                        v258 = v257 & 0xfffffffffffffffc;
                        memset(v2, 0x30303030, v258) /* likely */;
                        v255 = (uint32_t)(v255 + ((uint64_t)-(uint32_t)(v257 >> 2) << 2));
                        v2 = v2 + v258;
                    }
                    if ((uint32_t)v255 != 0) {
                        v259 = (uint32_t)v255;
                        memset(v2, 48, v259) /* likely */;
                        v2 = v2 + v259;
                    }
                    a3 = (void *)local_2e0;
                    if (v252) goto continue_b426;
                    v260 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                    if ((int32_t)(v260 + 1) >= 512) {
                        v261 = local_2b8;
                        v262 = local_300 + v260;
                        local_300 = v262;
                        a3 = (void *)((fn_t)a1)(a3, v261, v260) /* likely */;
                        local_2e0 = (uint64_t)a3;
                        if (a3 == NULL) {
                            v2 = a3;
                            v3 = v262;
                            __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                            return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                        }
                        v2 = a3;
                    }
                continue_b426:
                    if (v251 != (uint32_t)v253) {
                        v251 = v251 - (uint32_t)v253;
                    } else {
                        break;
                    }
                }
            }
            v263 = *(uint8_t *)local_290;
            local_2f8 = (uint64_t)&local_290[1];
            if (v263 != 0) {
                v264 = (uint64_t)&local_290[1];
                do {
                    v265 = *(int8_t *)local_290;
                    v266 = a1 == 0;
                    if (v266) {
                        v267 = v265;
                    } else {
                        v268 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                        v267 = v265 > v268 ? v268 : v265;
                    }
                    *(uint8_t *)local_290 = *(uint8_t *)local_290 - (uint8_t)v267;
                    if (v267 != 0) {
                        do {
                            v269 = v264 + 1;
                            *(uint8_t *)v2 = *(uint8_t *)v264;
                            v2 = v2 + 1;
                            v264 = v269;
                            v267 = v267 - 1;
                        } while (v267 != 0);
                        local_2f8 = v269;
                        v264 = v269;
                    }
                    if (v266) continue;
                    v270 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                    if ((int32_t)(v270 + 1) >= 512) {
                        v271 = local_2b8;
                        v272 = local_300 + v270;
                        local_300 = v272;
                        a3 = (void *)((fn_t)a1)(a3, v271, v270) /* likely */;
                        local_2e0 = (uint64_t)a3;
                        if (a3 == NULL) {
                            v2 = a3;
                            v3 = v272;
                            __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                            return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                        }
                        v2 = a3;
                    }
                } while (*(uint8_t *)local_290 != 0);
            }
            if (((uint8_t)local_308 & 1) == 0) {
                v3 = local_300;
                a4 = (struct s_141164940_3 *)(local_2d0 + 1);
                a2 = local_2b8;
                continue;
            }
            v273 = local_2d8;
            if (v273 < 1) {
                v3 = local_300;
            } else {
                v274 = v273;
                for (;;) {
                    v275 = a1 == 0;
                    if (v275) {
                        v276 = v274;
                    } else {
                        v277 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v2 + 512;
                        v276 = (int32_t)v274 > v277 ? (uint32_t)v277 : v274;
                    }
                    if ((uint32_t)v276 == 0) {
                        v278 = v276;
                    } else {
                        v278 = v276;
                        while (((uint8_t)(uint64_t)v2 & 3) != 0) {
                            *(uint8_t *)v2 = 32;
                            v2 = v2 + 1;
                            v279 = (uint32_t)v278 - 1;
                            if ((uint32_t)v278 == 1) {
                                v278 = v279;
                                break;
                            }
                            v278 = v279;
                        }
                    }
                    if ((int32_t)v278 >= 4) {
                        v280 = (uint32_t)v278;
                        v281 = v280 & 0xfffffffffffffffc;
                        memset(v2, 0x20202020, v281) /* likely */;
                        v278 = (uint32_t)(v278 + ((uint64_t)-(uint32_t)(v280 >> 2) << 2));
                        v2 = v2 + v281;
                    }
                    if ((uint32_t)v278 != 0) {
                        v282 = (uint32_t)v278;
                        memset(v2, 32, v282) /* likely */;
                        v2 = v2 + v282;
                    }
                    a3 = (void *)local_2e0;
                    v283 = local_300;
                    if (v275) {
                        v3 = v283;
                        goto continue_b453;
                    }
                    v284 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
                    if ((int32_t)(v284 + 1) < 512) {
                        v3 = v283;
                    } else {
                        v285 = local_2b8;
                        v286 = v283 + v284;
                        local_300 = v286;
                        v2 = (void *)((fn_t)a1)(a3, v285, v284) /* likely */;
                        local_2e0 = (uint64_t)v2;
                        if (v2 == NULL) {
                            a3 = v2;
                            v3 = v286;
                            __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
                            return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
                        }
                        a3 = v2;
                        v3 = v286;
                    }
                continue_b453:
                    if (v274 != (uint32_t)v276) {
                        v274 = v274 - (uint32_t)v276;
                    } else {
                        break;
                    }
                }
            }
            a4 = (struct s_141164940_3 *)(local_2d0 + 1);
            a2 = local_2b8;
            continue;
        }
        v8 = v11;
    L_b9:
        if (v8 == 0) {
            if (a1 == 0) {
                *(uint8_t *)v2 = a1;
                break;
            }
            v287 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
            if ((int32_t)(v287 + 511) < 512) break;
            v2 = (void *)((fn_t)a1)(a3, a2, v287) /* likely */;
            a3 = v2;
            v3 = (uint32_t)v3 + v287;
            break;
        }
        if (a1 != 0) {
            v288 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3;
            if ((int32_t)(v288 + 1) >= 512) {
                v289 = (uint32_t)v3 + v288;
                local_300 = v289;
                v2 = (void *)((fn_t)a1)(a3, a2, v288) /* likely */;
                local_2e0 = (uint64_t)v2;
                if (v2 == NULL) {
                    a3 = v2;
                    v3 = v289;
                    break;
                }
                a3 = v2;
                v3 = v289;
                a2 = local_2b8;
            }
        }
        *(uint8_t *)v2 = a4->f0x0_8;
        a4 = (void *)a4 + 1;
        v2 = v2 + 1;
    }
    __security_check_cookie(local_88 ^ (uint64_t)local_338) /* likely */;
    return v3 + ((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a3);
}
