/* sub_14171e640 @ 0x14171e640
 * 3483 bytes, 196 blocks, 927 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f384 sub_14171e520
 * structure: 110 ifs, 0 switches, 28 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14171e640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e640_1) == 20, "");

struct s_14171e640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64; /* pointer */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64; /* pointer */
    uint64_t f0x240_64; /* pointer */
    uint8_t _pad_0x248[38];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[313];
    uint8_t f0x3a8_8;
    uint8_t f0x3a9_8;
    uint8_t _pad_0x3aa[6];
    uint64_t f0x3b0_64; /* pointer */
    uint64_t f0x3b8_64; /* pointer */
    uint64_t f0x3c0_64; /* pointer */
    uint64_t f0x3c8_64; /* struct s_14171e640_32 * */
    uint64_t f0x3d0_64; /* struct s_14171e640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e640_0) == 984, "");

struct s_14171e640_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e640_32) == 10, "");

struct s_14171e640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e640_33) == 10, "");

// 0x14171e640 sub_14171e640 (3483 bytes)
// likely: that there is no result (heuristic)
void sub_14171e640(struct s_14171e640_0 *a1, struct s_14171e640_1 *a2)
{
    uint8_t v1, v4, v11, v34, v36, v85, v122, v125, v151, v156, v166, v167, v194, v204;
    void *v2, *v3, *v14, *v19, *v23, *v28, *v31, *v35, *v40, *v45, *v46, *v51, *v52, *v53, *v56, *v57,
        *v59, *v60, *v66, *v67, *v68, *v73, *v78, *v79, *v82, *v89, *v94, *v95, *v98, *v99, *v101, *v102,
        *v103, *v104, *v108, *v113, *v114, *v117, *v119, *v121, *v123, *v124, *v129, *v137, *v142, *v143,
        *v144, *v145, *v147, *v149, *v152, *v153, *v171, *v176, *v177, *v179, *v181, *v184, *v185, *v187,
        *v188, *v189, *v190;
    uint64_t v5, v9, v29, v30, v33, v47, v48, v49, v50, v54, v58, v61, v62, v63, v64, v65, v69, v80, v84,
        v96, v97, v100, v115, v116, v120, v146, v150, v178, v180, v182, v183, v186, v191, v207;
    uint32_t v6, v7, v8, v10, v12, v13, v16, v17, v18, v20, v21, v22, v25, v26, v27, v32, v37, v38, v39,
        v42, v43, v44, v70, v71, v72, v75, v76, v77, v81, v83, v86, v87, v88, v91, v92, v93, v105, v106,
        v107, v110, v111, v112, v118, v126, v127, v128, v131, v132, v133, v134, v135, v136, v139, v140,
        v141, v148, v154, v155, v159, v161, v164, v168, v169, v170, v173, v174, v175, v192, v193, v197,
        v199, v202;
    int64_t v15, v24, v41, v74, v90, v109, v130, v138, v172, v206;
    int8_t v55;
    int32_t v157, v158, v160, v162, v163, v165, v195, v196, v198, v200, v201, v203, v205;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a1->f0x26e_8;
    v2 = (void *)a1->f0x220_64;
    v3 = (void *)a1->f0x218_64;
    v4 = a1->f0x3a9_8;
    v5 = a2->f0x8_64;
    v6 = ((uint32_t)a2->f0x13_8 + 7) >> 3;
    *(uint8_t *)shadow_2 = v1;
    *(ptr_u *)local_70 = v3;
    local_68 = (uint64_t)v2;
    local_60 = (uint64_t)v2;
    local_78 = 0x7fffffff;
    local_58 = v4;
    if ((v1 & 8) == 0 || v1 == 8) {
        v7 = 0x7fffffff;
        v8 = 0x7fffffff;
    } else {
        local_78 = 0;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint8_t *)(v2 + v9 + 1);
                v9 = v9 + 1;
                v8 = v10 + (v11 > 127 ? 256 - (uint32_t)v11 : (uint32_t)v11);
                v10 = v8;
            } while (v9 < v5);
            local_78 = v8;
            v7 = v8;
        }
        if (a1->f0x3a8_8 == 2) {
            v12 = (uint16_t)v7;
            v13 = (v7 >> 10) & 0x3fffc0;
            if (v4 != 0) {
                v14 = (void *)a1->f0x3b0_64;
                v15 = 0;
                do {
                    if (*(uint8_t *)(v14 + v15) == 0) {
                        v16 = *(uint16_u *)(a1->f0x3b8_64 + (v15 << 1));
                        v12 = (v12 * v16) >> 8;
                        v13 = (v13 * v16) >> 8;
                    }
                    v15 = v15 + 1;
                } while (v15 < v4);
            }
            v17 = *(uint16_u *)a1->f0x3c8_64;
            v18 = (v17 * v13) >> 3;
            if (v18 < 0x3fffc1) {
                v7 = ((v17 * v12) >> 3) + (v18 << 10);
            } else {
                v7 = 0x7fffffff;
            }
            local_78 = v7;
            v8 = v7;
        }
    }
    if (v1 != 16) {
        if ((v1 & 0x10) == 0) {
            v19 = v2;
        } else {
            if (a1->f0x3a8_8 != 2) {
                v20 = v7;
            } else {
                v21 = (uint16_t)v7;
                v22 = (v7 >> 10) & 0x3fffc0;
                if (v4 != 0) {
                    v23 = (void *)a1->f0x3b0_64;
                    v24 = 0;
                    do {
                        if (*(uint8_t *)(v23 + v24) == 1) {
                            v25 = *(uint16_u *)(a1->f0x3c0_64 + (v24 << 1));
                            v21 = (v21 * v25) >> 8;
                            v22 = (v22 * v25) >> 8;
                        }
                        v24 = v24 + 1;
                    } while (v24 < v4);
                }
                v26 = *(uint16_u *)(a1->f0x3d0_64 + 2);
                v27 = (v26 * v22) >> 3;
                if (v27 < 0x3fffc1) {
                    v20 = ((v26 * v21) >> 3) + (v27 << 10);
                } else {
                    v20 = 0x7fffffff;
                }
            }
            v28 = v2 + 1;
            v29 = a1->f0x228_64 + 1;
            if (v6 == 0) {
                v30 = 0;
                v31 = v28;
                v32 = 0;
            } else {
                v31 = v28;
                v32 = 0;
                v33 = v6;
                do {
                    v34 = *(uint8_t *)v31;
                    *(uint8_t *)v29 = v34;
                    v31 = v31 + 1;
                    v32 = v32 + (v34 > 127 ? 256 - (uint32_t)v34 : (uint32_t)v34);
                    v29 = v29 + 1;
                    v33 = v33 - 1;
                } while (v33 != 0);
                v30 = v6;
            }
            if (v30 < v5) {
                v35 = (void *)v29;
                for (;;) {
                    v36 = *(uint8_t *)(v31 - v29 + (uint64_t)v35) - *(uint8_t *)(v35 + ((uint64_t)v28 - v29));
                    *(uint8_t *)v35 = v36;
                    v37 = v32 + (v36 > 127 ? 256 - (uint32_t)v36 : (uint32_t)v36);
                    if (v37 > v20) {
                        v32 = v37;
                        break;
                    }
                    v30 = v30 + 1;
                    if (v30 >= v5) {
                        v32 = v37;
                        break;
                    }
                    v35 = v35 + 1;
                    v32 = v37;
                }
            }
            if (a1->f0x3a8_8 == 2) {
                v38 = (uint16_t)v32;
                v39 = (v32 >> 10) & 0x3fffc0;
                if (v4 != 0) {
                    v40 = (void *)a1->f0x3b0_64;
                    v41 = 0;
                    do {
                        if (*(uint8_t *)(v40 + v41) == 1) {
                            v42 = *(uint16_u *)(a1->f0x3c0_64 + (v41 << 1));
                            v38 = (v38 * v42) >> 8;
                            v39 = (v39 * v42) >> 8;
                        }
                        v41 = v41 + 1;
                    } while (v41 < v4);
                }
                v43 = *(uint16_u *)(a1->f0x3d0_64 + 2);
                v44 = (v43 * v39) >> 3;
                if (v44 < 0x3fffc1) {
                    v32 = ((v43 * v38) >> 3) + (v44 << 10);
                } else {
                    v32 = 0x7fffffff;
                }
            }
            v3 = *(ptr_u *)local_70;
            if (v32 >= v7) {
                v19 = v2;
            } else {
                v19 = (void *)a1->f0x228_64;
                local_68 = (uint64_t)v19;
                local_78 = v32;
                v7 = v32;
                v8 = v32;
            }
        }
        if (v1 == 32) {
            v45 = v3 + 1;
            v46 = v2 + 1;
            v47 = a1->f0x230_64 + 1;
            if (v5 != 0) {
                if (v5 < 32) {
                    v48 = 0;
                } else {
                    v49 = v5 - 1;
                    v50 = v49 + v47;
                    if ((v47 > v49 + (uint64_t)v45 || v50 < (uint64_t)v45) && (v47 > (uint64_t)v2 + v5 || v50 < (uint64_t)v46)) {
                        v48 = 0;
                        for (;;) {
                            v48 = v48 + 32;
                            *(uint128_u *)v47 = v_sub8x16(*(uint128_u *)v46, *(uint128_u *)v45);
                            v51 = v46 + 32;
                            v52 = v45 + 32;
                            *(uint128_u *)(v47 + 16) = v_sub8x16(*(uint128_u *)(v46 + 16), *(uint128_u *)(v45 + 16));
                            v47 = v47 + 32;
                            if (v48 < (v5 & 0xffffffffffffffe0)) {
                                v45 = v52;
                                v46 = v51;
                            } else {
                                v45 = v52;
                                v46 = v51;
                                break;
                            }
                        }
                    } else {
                        v48 = 0;
                    }
                }
                if (v48 < v5) {
                    v53 = (void *)v47;
                    v54 = v5 - v48;
                    do {
                        *(uint8_t *)v53 = *(uint8_t *)(v53 + ((uint64_t)v46 - v47)) - *(uint8_t *)(v53 + ((uint64_t)v45 - v47));
                        v53 = v53 + 1;
                        v54 = v54 - 1;
                    } while (v54 != 0);
                }
            }
            v19 = (void *)a1->f0x230_64;
            local_68 = (uint64_t)v19;
            v55 = v1;
            goto L_b83;
        }
        v55 = v1;
    } else {
        v56 = v2 + 1;
        v57 = (void *)(a1->f0x228_64 + 1);
        if (v6 == 0) {
            v58 = 0;
            v59 = v56;
        } else {
            v60 = v56;
            v61 = v6;
            do {
                v59 = v60 + 1;
                *(uint8_t *)v57 = *(uint8_t *)v60;
                v57 = v57 + 1;
                v60 = v59;
                v61 = v61 - 1;
            } while (v61 != 0);
            v58 = v6;
        }
        v62 = v5 - v58;
        if (v58 < v5) {
            if (v62 >= 32) {
                v63 = v5 - 1;
                v64 = v63 + (uint64_t)v57;
                v65 = (uint64_t)v57 + v58;
                if (v65 > v63 + (uint64_t)v56 || v64 < (uint64_t)v56 + v58) {
                    if (v65 > v63 + (uint64_t)v59 || v64 < (uint64_t)v59 + v58) {
                        for (;;) {
                            v58 = v58 + 32;
                            *(uint128_u *)v57 = v_sub8x16(*(uint128_u *)v59, *(uint128_u *)v56);
                            v66 = v59 + 32;
                            v67 = v56 + 32;
                            *(uint128_u *)(v57 + 16) = v_sub8x16(*(uint128_u *)(v59 + 16), *(uint128_u *)(v56 + 16));
                            v57 = v57 + 32;
                            if (v58 < v5 - ((uint32_t)v62 & 0x1f)) {
                                v56 = v67;
                                v59 = v66;
                            } else {
                                v56 = v67;
                                v59 = v66;
                                break;
                            }
                        }
                    }
                }
            }
            if (v58 < v5) {
                v68 = v57;
                v69 = v5 - v58;
                do {
                    *(uint8_t *)v68 = *(uint8_t *)(v59 - (uint64_t)v57 + (uint64_t)v68) - *(uint8_t *)(v56 - (uint64_t)v57 + (uint64_t)v68);
                    v68 = v68 + 1;
                    v69 = v69 - 1;
                } while (v69 != 0);
            }
        }
        v19 = (void *)a1->f0x228_64;
        local_68 = (uint64_t)v19;
        v55 = *(uint8_t *)shadow_2;
    }
    if ((v55 & 0x20) != 0) {
        if (a1->f0x3a8_8 != 2) {
            v70 = v7;
        } else {
            v71 = (uint16_t)v7;
            v72 = (v7 >> 10) & 0x3fffc0;
            if (v4 != 0) {
                v73 = (void *)a1->f0x3b0_64;
                v74 = 0;
                do {
                    if (*(uint8_t *)(v73 + v74) == 2) {
                        v75 = *(uint16_u *)(a1->f0x3c0_64 + (v74 << 1));
                        v71 = (v71 * v75) >> 8;
                        v72 = (v72 * v75) >> 8;
                    }
                    v74 = v74 + 1;
                } while (v74 < v4);
            }
            v76 = *(uint16_u *)(a1->f0x3d0_64 + 4);
            v77 = (v76 * v72) >> 3;
            if (v77 < 0x3fffc1) {
                v70 = ((v76 * v71) >> 3) + (v77 << 10);
            } else {
                v70 = 0x7fffffff;
            }
        }
        v78 = v2 + 1;
        v79 = (void *)(a1->f0x230_64 + 1);
        v80 = *(uint64_u *)local_70 + 1;
        if (v5 == 0) {
            v81 = 0;
        } else {
            v82 = v78;
            v83 = 0;
            v84 = 0;
            for (;;) {
                v85 = *(uint8_t *)v82 - *(uint8_t *)(v82 + (v80 - (uint64_t)v78));
                *(uint8_t *)v79 = v85;
                v86 = v83 + (v85 > 127 ? 256 - (uint32_t)v85 : (uint32_t)v85);
                if (v86 > v70) {
                    v81 = v86;
                    break;
                }
                v84 = v84 + 1;
                if (v84 >= v5) {
                    v81 = v86;
                    break;
                }
                v82 = v82 + 1;
                v79 = v79 + 1;
                v83 = v86;
            }
        }
        if (a1->f0x3a8_8 == 2) {
            v87 = (uint16_t)v81;
            v88 = (v81 >> 10) & 0x3fffc0;
            if (v4 != 0) {
                v89 = (void *)a1->f0x3b0_64;
                v90 = 0;
                do {
                    if (*(uint8_t *)(v89 + v90) == 2) {
                        v91 = *(uint16_u *)(a1->f0x3b8_64 + (v90 << 1));
                        v87 = (v87 * v91) >> 8;
                        v88 = (v88 * v91) >> 8;
                    }
                    v90 = v90 + 1;
                } while (v90 < v4);
            }
            v92 = *(uint16_u *)(a1->f0x3c8_64 + 4);
            v93 = (v92 * v88) >> 3;
            if (v93 < 0x3fffc1) {
                v81 = ((v92 * v87) >> 3) + (v93 << 10);
            } else {
                v81 = 0x7fffffff;
            }
        }
        if (v81 < v7) {
            v19 = (void *)a1->f0x230_64;
            local_68 = (uint64_t)v19;
            local_78 = v81;
            v7 = v81;
            v8 = v81;
        }
    }
    if (v55 == 64) {
        v94 = v2 + 1;
        v95 = (void *)(a1->f0x238_64 + 1);
        v96 = *(uint64_u *)local_70 + 1;
        if (v6 == 0) {
            v97 = 0;
            v98 = v94;
        } else {
            v99 = v94;
            v100 = v6;
            for (;;) {
                v101 = (void *)(v96 + 1);
                v98 = v99 + 1;
                *(uint8_t *)v95 = *(uint8_t *)v99 - (*(uint8_t *)v96 >> 1);
                v95 = v95 + 1;
                if (v100 != 1) {
                    v96 = (uint64_t)v101;
                    v99 = v98;
                    v100 = v100 - 1;
                } else {
                    v97 = v6;
                    v96 = (uint64_t)v101;
                    break;
                }
            }
        }
        if ((uint32_t)v97 < v5) {
            v102 = (void *)v96;
            do {
                v97 = (uint32_t)v97 + 1;
                v103 = v102 + 1;
                *(uint8_t *)(v103 + ((uint64_t)v95 - v96) - 1) = *(uint8_t *)(v103 + ((uint64_t)v98 - v96) - 1) - (uint8_t)((*(uint8_t *)(v102 + ((uint64_t)v94 - v96)) + (uint32_t)*(uint8_t *)v102) >> 1);
                v102 = v103;
            } while (v97 < v5);
        }
        v19 = (void *)a1->f0x238_64;
        goto L_b191;
    }
L_b83:
    if ((v55 & 0x40) == 0) {
        v104 = v19;
    } else {
        if (a1->f0x3a8_8 != 2) {
            v105 = v7;
        } else {
            v106 = (uint16_t)v7;
            v107 = (v7 >> 10) & 0x3fffc0;
            if (v4 != 0) {
                v108 = (void *)a1->f0x3b0_64;
                v109 = 0;
                do {
                    if (*(uint8_t *)(v108 + v109) == 3) {
                        v110 = *(uint16_u *)(a1->f0x3c0_64 + (v109 << 1));
                        v106 = (v106 * v110) >> 8;
                        v107 = (v107 * v110) >> 8;
                    }
                    v109 = v109 + 1;
                } while (v109 < v4);
            }
            v111 = *(uint16_u *)(a1->f0x3d0_64 + 6);
            v112 = (v111 * v107) >> 3;
            if (v112 < 0x3fffc1) {
                v105 = ((v111 * v106) >> 3) + (v112 << 10);
            } else {
                v105 = 0x7fffffff;
            }
        }
        v113 = v2 + 1;
        v114 = (void *)(a1->f0x238_64 + 1);
        v115 = *(uint64_u *)local_70 + 1;
        if (v6 == 0) {
            v116 = 0;
            v117 = v113;
            v118 = 0;
        } else {
            v119 = v113;
            v118 = 0;
            v120 = v6;
            for (;;) {
                v121 = (void *)(v115 + 1);
                v117 = v119 + 1;
                v122 = *(uint8_t *)v119 - (*(uint8_t *)v115 >> 1);
                *(uint8_t *)v114 = v122;
                v114 = v114 + 1;
                v118 = v118 + (v122 > 127 ? 256 - (uint32_t)v122 : (uint32_t)v122);
                if (v120 != 1) {
                    v115 = (uint64_t)v121;
                    v119 = v117;
                    v120 = v120 - 1;
                } else {
                    v116 = v6;
                    v115 = (uint64_t)v121;
                    break;
                }
            }
        }
        if (v116 < v5) {
            v123 = (void *)v115;
            for (;;) {
                v124 = v123 + 1;
                v125 = *(uint8_t *)(v124 + ((uint64_t)v117 - v115) - 1) - (uint8_t)((*(uint8_t *)(v123 + ((uint64_t)v113 - v115)) + (uint32_t)*(uint8_t *)v123) >> 1);
                *(uint8_t *)(v124 + ((uint64_t)v114 - v115) - 1) = v125;
                v126 = v118 + (v125 > 127 ? 256 - (uint32_t)v125 : (uint32_t)v125);
                if (v126 > v105) {
                    v118 = v126;
                    break;
                }
                v116 = v116 + 1;
                if (v116 >= v5) {
                    v118 = v126;
                    break;
                }
                v123 = v124;
                v118 = v126;
            }
        }
        if (a1->f0x3a8_8 == 2) {
            v127 = (uint16_t)v118;
            v128 = (v118 >> 10) & 0x3fffc0;
            if (v4 != 0) {
                v129 = (void *)a1->f0x3b0_64;
                v130 = 0;
                do {
                    if (*(uint8_t *)(v129 + v130) == 0) {
                        v131 = *(uint16_u *)(a1->f0x3b8_64 + (v130 << 1));
                        v127 = (v127 * v131) >> 8;
                        v128 = (v128 * v131) >> 8;
                    }
                    v130 = v130 + 1;
                } while (v130 < v4);
            }
            v132 = *(uint16_u *)(a1->f0x3c8_64 + 6);
            v133 = (v132 * v128) >> 3;
            if (v133 < 0x3fffc1) {
                v118 = ((v132 * v127) >> 3) + (v133 << 10);
            } else {
                v118 = 0x7fffffff;
            }
        }
        v55 = *(uint8_t *)shadow_2;
        if (v118 >= v7) {
            v104 = v19;
        } else {
            v19 = (void *)a1->f0x238_64;
            local_68 = (uint64_t)v19;
            local_78 = v118;
            v7 = v118;
            v8 = v118;
            v104 = v19;
        }
    }
    if (v55 != -128) {
        if (v55 <= -1) {
            if (a1->f0x3a8_8 != 2) {
                v134 = v7;
            } else {
                v135 = (uint16_t)v7;
                v136 = (v7 >> 10) & 0x3fffc0;
                if (v4 != 0) {
                    v137 = (void *)a1->f0x3b0_64;
                    v138 = 0;
                    do {
                        if (*(uint8_t *)(v137 + v138) == 4) {
                            v139 = *(uint16_u *)(a1->f0x3c0_64 + (v138 << 1));
                            v135 = (v135 * v139) >> 8;
                            v136 = (v136 * v139) >> 8;
                        }
                        v138 = v138 + 1;
                    } while (v138 < v4);
                }
                v140 = *(uint16_u *)(a1->f0x3d0_64 + 8);
                v141 = (v140 * v136) >> 3;
                if (v141 < 0x3fffc1) {
                    v134 = ((v140 * v135) >> 3) + (v141 << 10);
                } else {
                    v134 = 0x7fffffff;
                }
            }
            v142 = *(ptr_u *)local_70;
            v143 = (void *)(a1->f0x240_64 + 1);
            v144 = v2 + 1;
            v145 = v142 + 1;
            if (v6 == 0) {
                v146 = 0;
                v147 = v144;
                v148 = 0;
            } else {
                v149 = v144;
                v148 = 0;
                v150 = v6;
                do {
                    v147 = v149 + 1;
                    v151 = *(uint8_t *)v149 - *(uint8_t *)v145;
                    v145 = v145 + 1;
                    *(uint8_t *)v143 = v151;
                    v143 = v143 + 1;
                    v148 = v148 + (v151 > 127 ? 256 - (uint32_t)v151 : (uint32_t)v151);
                    v149 = v147;
                    v150 = v150 - 1;
                } while (v150 != 0);
                v146 = v6;
                v142 = *(ptr_u *)local_70;
            }
            if (v146 < v5) {
                v152 = v144;
                v153 = v147;
                do {
                    v154 = *(uint8_t *)(v152 + ((uint64_t)v142 + 1 - (uint64_t)v144));
                    v155 = *(uint8_t *)(v145 - (uint64_t)v144 + (uint64_t)v152);
                    v156 = *(uint8_t *)v152;
                    v157 = v155 - v154;
                    *(uint32_u *)local_70 = v155;
                    v158 = v156 - v154;
                    v159 = v157 >> 31;
                    v160 = (v157 ^ v159) - v159;
                    v161 = v158 >> 31;
                    *(uint32_u *)shadow_2 = (v158 ^ v161) - v161;
                    v162 = v158 + v157;
                    v163 = *(uint32_u *)shadow_2;
                    v164 = v162 >> 31;
                    v165 = (v162 ^ v164) - v164;
                    if (v160 > v163 || v160 > v165) {
                        v166 = v163 <= v165 ? *(uint32_u *)local_70 : v154;
                    } else {
                        v166 = v156;
                    }
                    v167 = *(uint8_t *)v153 - v166;
                    *(uint8_t *)(v143 - (uint64_t)v147 + (uint64_t)v153) = v167;
                    v168 = v148 + (v167 > 127 ? 256 - (uint32_t)v167 : (uint32_t)v167);
                    if (v168 > v134) break;
                    v146 = v146 + 1;
                    v152 = v152 + 1;
                    v153 = v153 + 1;
                    v148 = v168;
                } while (v146 < v5);
                v148 = v168;
            }
            if (a1->f0x3a8_8 == 2) {
                v169 = (uint16_t)v148;
                v170 = (v148 >> 10) & 0x3fffc0;
                if (v4 != 0) {
                    v171 = (void *)a1->f0x3b0_64;
                    v172 = 0;
                    do {
                        if (*(uint8_t *)(v171 + v172) == 4) {
                            v173 = *(uint16_u *)(a1->f0x3b8_64 + (v172 << 1));
                            v169 = (v169 * v173) >> 8;
                            v170 = (v170 * v173) >> 8;
                        }
                        v172 = v172 + 1;
                    } while (v172 < v4);
                }
                v174 = *(uint16_u *)(a1->f0x3c8_64 + 8);
                v175 = (v174 * v170) >> 3;
                if (v175 < 0x3fffc1) {
                    v148 = ((v174 * v169) >> 3) + (v175 << 10);
                } else {
                    v148 = 0x7fffffff;
                }
            }
            if (v148 >= v8) {
                v19 = v104;
            } else {
                v19 = (void *)a1->f0x240_64;
            }
        }
    } else {
        v176 = v2 + 1;
        v177 = *(ptr_u *)local_70;
        v178 = a1->f0x240_64 + 1;
        v179 = v177 + 1;
        if (v6 == 0) {
            v180 = 0;
            v181 = v176;
        } else {
            if (v6 < 32) {
                v180 = 0;
                v181 = v176;
            } else {
                v182 = (uint64_t)v6 - 1;
                v183 = v182 + v178;
                if ((v178 > v182 + (uint64_t)v179 || v183 < (uint64_t)v179) && (v178 > v182 + (uint64_t)v176 || v183 < (uint64_t)v176)) {
                    v180 = 0;
                    v184 = v176;
                    for (;;) {
                        v180 = v180 + 32;
                        *(uint128_u *)v178 = v_sub8x16(*(uint128_u *)v184, *(uint128_u *)v179);
                        v181 = v184 + 32;
                        v185 = v179 + 32;
                        *(uint128_u *)(v178 + 16) = v_sub8x16(*(uint128_u *)(v184 + 16), *(uint128_u *)(v179 + 16));
                        v178 = v178 + 32;
                        if (v180 < ((uint64_t)v6 & 0xffffffffffffffe0)) {
                            v179 = v185;
                            v184 = v181;
                        } else {
                            v179 = v185;
                            break;
                        }
                    }
                } else {
                    v180 = 0;
                    v181 = v176;
                }
                v177 = *(ptr_u *)local_70;
            }
            if (v180 < v6) {
                v186 = v6 - v180;
                for (;;) {
                    v187 = v181 + 1;
                    v188 = v179 + 1;
                    *(uint8_t *)v178 = *(uint8_t *)v181 - *(uint8_t *)v179;
                    v178 = v178 + 1;
                    if (v186 != 1) {
                        v181 = v187;
                        v179 = v188;
                        v186 = v186 - 1;
                    } else {
                        v180 = v6;
                        v179 = v188;
                        v181 = v187;
                        break;
                    }
                }
            }
        }
        if (v180 >= v5) {
            v19 = (void *)a1->f0x240_64;
        } else {
            v189 = v176;
            v190 = v181;
            v191 = v5 - v180;
            do {
                v192 = *(uint8_t *)(v189 + ((uint64_t)v177 + 1 - (uint64_t)v176));
                v193 = *(uint8_t *)(v179 - (uint64_t)v176 + (uint64_t)v189);
                v194 = *(uint8_t *)v189;
                v195 = v193 - v192;
                v196 = v194 - v192;
                v197 = v195 >> 31;
                v198 = (v195 ^ v197) - v197;
                v199 = v196 >> 31;
                v200 = v196 + v195;
                v201 = (v196 ^ v199) - v199;
                v202 = v200 >> 31;
                v203 = (v200 ^ v202) - v202;
                if (v198 > v201 || v198 > v203) {
                    v204 = v201 <= v203 ? v193 : v192;
                } else {
                    v204 = v194;
                }
                *(uint8_t *)(v190 + (v178 - (uint64_t)v181)) = *(uint8_t *)v190 - v204;
                v189 = v189 + 1;
                v190 = v190 + 1;
                v191 = v191 - 1;
            } while (v191 != 0);
            v19 = (void *)a1->f0x240_64;
        }
    }
L_b191:
    sub_14171e520(a1, v19, a2->f0x8_64 + 1);
    if (a1->f0x3a9_8 != 0) {
        if (v4 < 2) {
            v205 = 1;
        } else {
            v205 = 1;
            v206 = 1;
            do {
                v205 = v205 + 1;
                v207 = a1->f0x3b0_64 + v206;
                *(uint8_t *)v207 = *(uint8_t *)(v207 - 1);
                v206 = v206 + 1;
            } while (v206 < v4);
        }
        *(uint8_t *)(v205 + a1->f0x3b0_64) = *(uint8_t *)v19;
    }
    return;
}
