/* sub_141711aa0 @ 0x141711aa0
 * 4441 bytes, 223 blocks, 1124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 113 ifs, 0 switches, 21 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141711aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141711aa0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[302];
            uint8_t f0x28a_8;
            uint8_t f0x28b_8;
            uint8_t f0x28c_8;
            uint8_t f0x28d_8;
            uint8_t f0x28e_8;
            uint8_t f0x28f_8;
            uint8_t f0x290_8;
            uint8_t f0x291_8;
            uint8_t _pad_0x292[2];
            uint16_t f0x294_16;
            uint16_t f0x296_16;
            uint16_t f0x298_16;
            uint16_t f0x29a_16;
            uint8_t _pad_0x29c[20];
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[12];
            uint64_t f0x2c0_64; /* pointer */
            uint64_t f0x2c8_64; /* pointer */
            uint64_t f0x2d0_64; /* pointer */
            uint64_t f0x2d8_64; /* pointer */
            uint64_t f0x2e0_64; /* pointer */
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[26];
            uint16_t f0x30a_16;
            uint16_t f0x30c_16;
            uint16_t f0x30e_16;
            uint16_t f0x310_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[650];
            uint16_t f0x28a_16;
            uint16_t f0x28c_16;
            uint16_t f0x28e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711aa0_2) == 786, "");

struct s_141711aa0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711aa0_0) == 18, "");

// 0x141711aa0 sub_141711aa0 (4441 bytes)
// likely: the result (heuristic)
uint64_t sub_141711aa0(struct s_141711aa0_0 *a1, void *a2, struct s_141711aa0_2 *a3)
{
    uint8_t v1, v8, v11, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34,
        v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v50, v51, v53, v54, v57, v58, v60, v62, v64,
        v69, v71, v74, v75, v79, v81, v85, v86, v97, v99, v100, v101, v105, v107, v112, v117, v121, v122,
        v129, v131, v133, v134, v137, v140, v158, v163, v166, v180, v189, v198, v201, v202, v208, v212,
        v216;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v56, *v61, *v65, *v67, *v68, *v70, *v72, *v73, *v76, *v78, *v80,
        *v82, *v83, *v84, *v89, *v91, *v92, *v94, *v96, *v98, *v102, *v104, *v106, *v108, *v110, *v114,
        *v118, *v138, *v142, *v146, *v148, *v152, *v154, *v159, *v167, *v172, *v173, *v181, *v183, *v185,
        *v187, *v190, *v195, *v199, *v203, *v217;
    uint32_t v9, v10, v12, v20, v27, v35, v42, v115, v116, v123, v124, v136, v143, v144, v145, v147, v149,
        v150, v151, v153, v155, v156, v157, v165, v168, v169, v174, v175, v177, v178, v192, v194, v205,
        v206, v210, v211, v215;
    uint64_t v13, v17, v21, v28, v36, v43, v49, v52, v55, v59, v66, v77, v88, v95, v103, v109, v111, v119,
        v126, v128, v132, v139, v160, v161, v164, v184, v188, v200, v209, v213, v218;
    uint16_t v63, v87, v90, v93, v113, v120, v125, v127, v130, v135, v141, v162, v171, v176, v179, v182,
        v186, v191, v193, v196, v197, v204, v214;
    bool v170, v207;

    v1 = a1->f0x10_8;
    v2 = (void *)a3->f0x2c0_64;
    v3 = (void *)a3->f0x2d0_64;
    v4 = (void *)a3->f0x2d8_64;
    v5 = (void *)a3->f0x2c8_64;
    v6 = (void *)a3->f0x2e0_64;
    v7 = (void *)a3->f0x2e8_64;
    v8 = a3->f0x2b0_32;
    v9 = a1->f0x0_32;
    v10 = (a3->f0x158_32 >> 13) & 1;
    if (v1 == 0) {
        v11 = a1->f0x11_8;
        if (v11 == 1) {
            if (v9 == 0) {
                return v10;
            }
            v12 = 7;
            v13 = v9;
            do {
                v14 = *(uint8_t *)a2;
                v15 = (uint8_t)v12 & 0x1f;
                v16 = lshr8(v14, v15) & 1;
                if ((uint16_t)v16 != a3->f0x310_16) {
                    v17 = v16;
                } else {
                    v18 = (uint8_t)((int32_t)32639 >> ((uint8_t)(7 - v12) & 0x1f)) & v14;
                    *(uint8_t *)a2 = v18;
                    v19 = shl8(a3->f0x290_8, v15) | v18;
                    *(uint8_t *)a2 = v19;
                    v17 = v19;
                }
                if (v12 != 0) {
                    v12 = v12 - 1;
                } else {
                    a2 = a2 + 1;
                    v12 = 7;
                }
                v13 = v13 - 1;
            } while (v13 != 0);
        } else if (v11 == 2) {
            if (v2 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v20 = 6;
                v21 = v9;
                do {
                    v22 = *(uint8_t *)a2;
                    v23 = (uint8_t)v20 & 0x1f;
                    v24 = lshr8(v22, v23) & 3;
                    if ((uint16_t)v24 != a3->f0x310_16) {
                        v17 = v24;
                    } else {
                        v25 = (uint8_t)((int32_t)16191 >> ((uint8_t)(6 - v20) & 0x1f)) & v22;
                        *(uint8_t *)a2 = v25;
                        v26 = shl8(a3->f0x290_8, v23) | v25;
                        *(uint8_t *)a2 = v26;
                        v17 = v26;
                    }
                    if (v20 != 0) {
                        v20 = v20 - 2;
                    } else {
                        a2 = a2 + 1;
                        v20 = 6;
                    }
                    v21 = v21 - 1;
                } while (v21 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v27 = 6;
                v28 = v9;
                do {
                    v29 = *(uint8_t *)a2;
                    v30 = (uint8_t)v27 & 0x1f;
                    v31 = lshr8(v29, v30) & 3;
                    if ((uint16_t)v31 != a3->f0x310_16) {
                        v32 = ((uint8_t)((int32_t)16191 >> ((uint8_t)(6 - v27) & 0x1f)) & v29) | shl8(*(uint8_t *)(v2 + ((((((uint32_t)((uint64_t)v31 << 2) | v31) << 2) | v31) << 2) | (uint64_t)v31)) >> 6, v30);
                        *(uint8_t *)a2 = v32;
                        v17 = v31;
                    } else {
                        v33 = (uint8_t)((int32_t)16191 >> ((uint8_t)(6 - v27) & 0x1f)) & v29;
                        *(uint8_t *)a2 = v33;
                        v34 = shl8(a3->f0x290_8, v30) | v33;
                        *(uint8_t *)a2 = v34;
                        v17 = v34;
                    }
                    if (v27 != 0) {
                        v27 = v27 - 2;
                    } else {
                        a2 = a2 + 1;
                        v27 = 6;
                    }
                    v28 = v28 - 1;
                } while (v28 != 0);
            }
        } else if (v11 == 4) {
            if (v2 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v35 = 4;
                v36 = v9;
                do {
                    v37 = *(uint8_t *)a2;
                    v38 = (uint8_t)v35 & 0x1f;
                    v39 = lshr8(v37, v38) & 0xf;
                    if ((uint16_t)v39 != a3->f0x310_16) {
                        v17 = v39;
                    } else {
                        v40 = (uint8_t)((int32_t)3855 >> ((uint8_t)(4 - v35) & 0x1f)) & v37;
                        *(uint8_t *)a2 = v40;
                        v41 = shl8(a3->f0x290_8, v38) | v40;
                        *(uint8_t *)a2 = v41;
                        v17 = v41;
                    }
                    if (v35 != 0) {
                        v35 = v35 - 4;
                    } else {
                        a2 = a2 + 1;
                        v35 = 4;
                    }
                    v36 = v36 - 1;
                } while (v36 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v42 = 4;
                v43 = v9;
                do {
                    v44 = *(uint8_t *)a2;
                    v45 = (uint8_t)v42 & 0x1f;
                    v46 = lshr8(v44, v45) & 0xf;
                    if ((uint16_t)v46 != a3->f0x310_16) {
                        *(uint8_t *)a2 = ((uint8_t)((int32_t)3855 >> ((uint8_t)(4 - v42) & 0x1f)) & v44) | shl8(*(uint8_t *)(v2 + (((uint64_t)v46 << 4) | v46)) >> 4, v45);
                        v17 = v46;
                    } else {
                        v47 = (uint8_t)((int32_t)3855 >> ((uint8_t)(4 - v42) & 0x1f)) & v44;
                        *(uint8_t *)a2 = v47;
                        v48 = shl8(a3->f0x290_8, v45) | v47;
                        *(uint8_t *)a2 = v48;
                        v17 = v48;
                    }
                    if (v42 != 0) {
                        v42 = v42 - 4;
                    } else {
                        a2 = a2 + 1;
                        v42 = 4;
                    }
                    v43 = v43 - 1;
                } while (v43 != 0);
            }
        } else if (v11 == 8) {
            if (v2 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v49 = v9;
                do {
                    v50 = *(uint8_t *)a2;
                    if ((uint16_t)v50 != a3->f0x310_16) {
                        v17 = v50;
                    } else {
                        v51 = a3->f0x290_8;
                        *(uint8_t *)a2 = v51;
                        v17 = v51;
                    }
                    a2 = a2 + 1;
                    v49 = v49 - 1;
                } while (v49 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v52 = v9;
                do {
                    v53 = *(uint8_t *)a2;
                    if ((uint16_t)v53 != a3->f0x310_16) {
                        *(uint8_t *)a2 = *(uint8_t *)(v2 + v53);
                        v17 = v53;
                    } else {
                        v54 = a3->f0x290_8;
                        *(uint8_t *)a2 = v54;
                        v17 = v54;
                    }
                    a2 = a2 + 1;
                    v52 = v52 - 1;
                } while (v52 != 0);
            }
        } else {
            if (v11 != 16) {
                return v10;
            }
            if (v5 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v55 = v9;
                do {
                    v56 = a2 + 1;
                    v57 = *(uint8_t *)v56;
                    if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)a2 << 8) + v57) != a3->f0x310_16) {
                        v17 = v57;
                    } else {
                        *(uint8_t *)a2 = a3->f0x291_8;
                        v58 = a3->f0x290_8;
                        *(uint8_t *)v56 = v58;
                        v17 = v58;
                    }
                    a2 = a2 + 2;
                    v55 = v55 - 1;
                } while (v55 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v59 = v9;
                do {
                    v60 = *(uint8_t *)a2;
                    v61 = a2 + 1;
                    v62 = *(uint8_t *)v61;
                    if ((uint16_t)((uint16_t)((uint32_t)v60 << 8) + v62) != a3->f0x310_16) {
                        v63 = *(uint16_u *)(*(uint64_u *)(v5 + ((uint64_t)v62 >> (v8 & 0x3f) << 3)) + ((uint64_t)v60 << 1));
                        *(uint8_t *)v61 = v63;
                        *(uint8_t *)a2 = (uint8_t)(v63 >> 8);
                        v17 = v63 >> 8;
                    } else {
                        *(uint8_t *)a2 = a3->f0x291_8;
                        v64 = a3->f0x290_8;
                        *(uint8_t *)v61 = v64;
                        v17 = v64;
                    }
                    a2 = a2 + 2;
                    v59 = v59 - 1;
                } while (v59 != 0);
            }
        }
    } else if (v1 == 2) {
        if (a1->f0x11_8 != 8) {
            if (v5 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v65 = a2 + 2;
                v66 = v9;
                do {
                    v67 = v65 - 2;
                    v68 = v65 - 1;
                    v69 = *(uint8_t *)v68;
                    if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)v67 << 8) + v69) != a3->f0x30a_16) {
                        v17 = v69;
                        goto continue_b139;
                    }
                    v70 = v65 + 1;
                    v71 = *(uint8_t *)v70;
                    if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)v65 << 8) + v71) != a3->f0x30c_16) {
                        v17 = v71;
                        goto continue_b139;
                    }
                    v72 = v65 + 2;
                    v73 = v65 + 3;
                    v74 = *(uint8_t *)v73;
                    if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)v72 << 8) + v74) != a3->f0x30e_16) {
                        v17 = v74;
                    } else {
                        *(uint8_t *)v67 = a3->f0x28b_8;
                        *(uint8_t *)v68 = a3->f0x28a_8;
                        *(uint8_t *)v65 = a3->f0x28d_8;
                        *(uint8_t *)v70 = a3->f0x28c_8;
                        *(uint8_t *)v72 = a3->f0x28f_8;
                        v75 = a3->f0x28e_8;
                        *(uint8_t *)v73 = v75;
                        v17 = v75;
                    }
                continue_b139:
                    v65 = v65 + 6;
                    v66 = v66 - 1;
                } while (v66 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v76 = a2 + 2;
                v77 = v9;
                do {
                    v78 = v76 - 2;
                    v79 = *(uint8_t *)v78;
                    v80 = v76 - 1;
                    v81 = *(uint8_t *)v80;
                    if ((uint16_t)((uint16_t)((uint32_t)v79 << 8) + v81) == a3->f0x30a_16) {
                        v82 = v76 + 1;
                        if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)v76 << 8) + *(uint8_t *)v82) == a3->f0x30c_16) {
                            v83 = v76 + 2;
                            v84 = v76 + 3;
                            if ((uint16_t)((uint16_t)((uint32_t)*(uint8_t *)v83 << 8) + *(uint8_t *)v84) == a3->f0x30e_16) {
                                *(uint8_t *)v78 = a3->f0x28b_8;
                                *(uint8_t *)v80 = a3->f0x28a_8;
                                *(uint8_t *)v76 = a3->f0x28d_8;
                                *(uint8_t *)v82 = a3->f0x28c_8;
                                *(uint8_t *)v83 = a3->f0x28f_8;
                                v85 = a3->f0x28e_8;
                                *(uint8_t *)v84 = v85;
                                v17 = v85;
                                goto continue_b131;
                            }
                        }
                    }
                    v86 = v8 & 0x3f;
                    v87 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)v81, v86) << 3)) + ((uint64_t)v79 << 1));
                    *(uint8_t *)v80 = v87;
                    v88 = *(uint8_t *)v76;
                    *(uint8_t *)v78 = (uint8_t)(v87 >> 8);
                    v89 = v76 + 1;
                    v90 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)*(uint8_t *)v89, v86) << 3)) + (v88 << 1));
                    *(uint8_t *)v89 = v90;
                    *(uint8_t *)v76 = (uint8_t)(v90 >> 8);
                    v91 = v76 + 3;
                    v92 = v76 + 2;
                    v93 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)*(uint8_t *)v91, v86) << 3)) + ((uint64_t)*(uint8_t *)v92 << 1));
                    *(uint8_t *)v91 = v93;
                    *(uint8_t *)v92 = (uint8_t)(v93 >> 8);
                    v17 = v93 >> 8;
                continue_b131:
                    v76 = v76 + 6;
                    v77 = v77 - 1;
                } while (v77 != 0);
            }
        } else if (v2 == NULL) {
            if (v9 == 0) {
                return v10;
            }
            v94 = a2 + 2;
            v95 = v9;
            do {
                v96 = v94 - 2;
                v97 = *(uint8_t *)v96;
                if ((uint16_t)v97 != a3->f0x30a_16) {
                    v17 = v97;
                    goto continue_b121;
                }
                v98 = v94 - 1;
                v99 = *(uint8_t *)v98;
                if ((uint16_t)v99 != a3->f0x30c_16) {
                    v17 = v99;
                    goto continue_b121;
                }
                v100 = *(uint8_t *)v94;
                if ((uint16_t)v100 != a3->f0x30e_16) {
                    v17 = v100;
                } else {
                    *(uint8_t *)v96 = a3->f0x28a_8;
                    *(uint8_t *)v98 = a3->f0x28c_8;
                    v101 = a3->f0x28e_8;
                    *(uint8_t *)v94 = v101;
                    v17 = v101;
                }
            continue_b121:
                v94 = v94 + 3;
                v95 = v95 - 1;
            } while (v95 != 0);
        } else {
            if (v9 == 0) {
                return v10;
            }
            v102 = a2 + 2;
            v103 = v9;
            do {
                v104 = v102 - 2;
                v105 = *(uint8_t *)v104;
                if ((uint16_t)v105 == a3->f0x30a_16) {
                    v106 = v102 - 1;
                    if ((uint16_t)*(uint8_t *)v106 == a3->f0x30c_16 && (uint16_t)*(uint8_t *)v102 == a3->f0x30e_16) {
                        *(uint8_t *)v104 = a3->f0x28a_8;
                        *(uint8_t *)v106 = a3->f0x28c_8;
                        v107 = a3->f0x28e_8;
                        *(uint8_t *)v102 = v107;
                        v17 = v107;
                        goto continue_b113;
                    }
                }
                v108 = v102 - 1;
                v109 = *(uint8_t *)v108;
                *(uint8_t *)v104 = *(uint8_t *)(v2 + v105);
                v17 = *(uint8_t *)v102;
                *(uint8_t *)v108 = *(uint8_t *)(v2 + v109);
                *(uint8_t *)v102 = *(uint8_t *)(v2 + v17);
            continue_b113:
                v102 = v102 + 3;
                v103 = v103 - 1;
            } while (v103 != 0);
        }
    } else if (v1 == 4) {
        if (a1->f0x11_8 != 8) {
            if (v5 == NULL || v6 == NULL || v7 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v110 = a2 + 1;
                v111 = v9;
                do {
                    v112 = *(uint8_t *)(v110 + 2);
                    v113 = (uint16_t)((uint32_t)*(uint8_t *)(v110 + 1) << 8) + v112;
                    if (v113 != 0) {
                        if (v113 > 0xfffe) {
                            v17 = v112;
                        } else {
                            v114 = v110 - 1;
                            v115 = (*(uint8_t *)v110 + ((uint32_t)*(uint8_t *)v114 << 8)) * v113 + 0x8000 + a3->f0x29a_16 * (0xffff - (uint32_t)v113);
                            v116 = (v115 >> 16) + v115;
                            *(uint8_t *)v110 = (uint8_t)(v116 >> 16);
                            *(uint8_t *)v114 = (uint8_t)(v116 >> 24);
                            v17 = (uint16_t)(v116 >> 16) >> 8;
                        }
                    } else {
                        *(uint8_t *)(v110 - 1) = a3->f0x291_8;
                        v117 = a3->f0x290_8;
                        *(uint8_t *)v110 = v117;
                        v17 = v117;
                    }
                    v110 = v110 + 4;
                    v111 = v111 - 1;
                } while (v111 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v118 = a2 + 1;
                v119 = v9;
                do {
                    v120 = (uint16_t)((uint32_t)*(uint8_t *)(v118 + 1) << 8) + *(uint8_t *)(v118 + 2);
                    if (v120 != 0xffff) {
                        if (v120 == 0) {
                            *(uint8_t *)(v118 - 1) = a3->f0x291_8;
                            v121 = a3->f0x290_8;
                            *(uint8_t *)v118 = v121;
                            v17 = v121;
                            goto continue_b94;
                        }
                        v122 = v8 & 0x3f;
                        v123 = (0xffff - (uint32_t)v120) * a3->f0x29a_16 + 0x8000 + *(uint16_u *)(*(uint64_u *)(v7 + (lshr64((uint64_t)*(uint8_t *)v118, v122) << 3)) + ((uint64_t)*(uint8_t *)(v118 - 1) << 1)) * (uint32_t)v120;
                        v124 = (v123 >> 16) + v123;
                        if (v10 != 0) {
                            v125 = v124 >> 16;
                        } else {
                            v125 = *(uint16_u *)(*(uint64_u *)(v6 + (lshr64((uint64_t)(uint8_t)(v124 >> 16), v122) << 3)) + ((uint64_t)(uint16_t)(v124 >> 16) >> 8 << 1));
                        }
                        *(uint8_t *)v118 = v125;
                        v126 = v125;
                    } else {
                        v127 = *(uint16_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)v118 >> (v8 & 0x3f) << 3)) + ((uint64_t)*(uint8_t *)(v118 - 1) << 1));
                        *(uint8_t *)v118 = v127;
                        v126 = v127;
                    }
                    *(uint8_t *)(v118 - 1) = (uint8_t)(v126 >> 8);
                    v17 = (v126 & 0xffffffffffff0000) | ((uint16_t)v126 >> 8);
                continue_b94:
                    v118 = v118 + 4;
                    v119 = v119 - 1;
                } while (v119 != 0);
            }
        } else if (v4 == NULL || v3 == NULL || v2 == NULL) {
            if (v9 == 0) {
                return v10;
            }
            v128 = v9;
            do {
                v129 = *(uint8_t *)(a2 + 1);
                if (v129 != 0) {
                    if (v129 > 254) {
                        v17 = v129;
                    } else {
                        v130 = (255 - v129) * a3->f0x29a_16 + (uint16_t)(*(uint8_t *)a2 * (uint32_t)v129) + 128;
                        *(uint8_t *)a2 = (uint8_t)((((uint32_t)v130 >> 8) + v130) >> 8);
                        v17 = v130;
                    }
                } else {
                    v131 = a3->f0x290_8;
                    *(uint8_t *)a2 = v131;
                    v17 = v131;
                }
                a2 = a2 + 2;
                v128 = v128 - 1;
            } while (v128 != 0);
        } else {
            if (v9 == 0) {
                return v10;
            }
            v132 = v9;
            do {
                v133 = *(uint8_t *)(a2 + 1);
                if (v133 != 255) {
                    if (v133 == 0) {
                        v134 = a3->f0x290_8;
                        *(uint8_t *)a2 = v134;
                        v17 = v134;
                        goto continue_b71;
                    }
                    v135 = (255 - v133) * a3->f0x29a_16 + (uint16_t)(*(uint8_t *)(v4 + *(uint8_t *)a2) * (uint32_t)v133) + 128;
                    v136 = ((uint32_t)v135 >> 8) + v135;
                    if (v10 != 0) {
                        v137 = v136 >> 8;
                        v17 = v135;
                    } else {
                        v17 = (uint8_t)(v136 >> 8);
                        v137 = *(uint8_t *)(v3 + v17);
                    }
                } else {
                    v17 = *(uint8_t *)a2;
                    v137 = *(uint8_t *)(v2 + v17);
                }
                *(uint8_t *)a2 = v137;
            continue_b71:
                a2 = a2 + 2;
                v132 = v132 - 1;
            } while (v132 != 0);
        }
    } else {
        if (v1 != 6) {
            return v10;
        }
        if (a1->f0x11_8 != 8) {
            if (v5 == NULL || v6 == NULL || v7 == NULL) {
                if (v9 == 0) {
                    return v10;
                }
                v138 = a2 + 1;
                v139 = v9;
                do {
                    v140 = *(uint8_t *)(v138 + 6);
                    v141 = (uint16_t)((uint32_t)*(uint8_t *)(v138 + 5) << 8) + v140;
                    if (v141 != 0) {
                        if (v141 > 0xfffe) {
                            v17 = v140;
                        } else {
                            v142 = v138 - 1;
                            v143 = 0xffff - (uint32_t)v141;
                            v144 = (((uint32_t)*(uint8_t *)v142 << 8) + *(uint8_t *)v138) * v141 + 0x8000 + a3->f0x28a_16 * v143;
                            v145 = (v144 >> 16) + v144;
                            v146 = v138 + 1;
                            v147 = (uint32_t)*(uint8_t *)v146 << 8;
                            *(uint8_t *)v142 = (uint8_t)(v145 >> 24);
                            v148 = v138 + 2;
                            v149 = v147 + *(uint8_t *)v148;
                            *(uint8_t *)v138 = (uint8_t)(v145 >> 16);
                            v150 = v149 * v141 + 0x8000 + a3->f0x28c_16 * v143;
                            v151 = (v150 >> 16) + v150;
                            v152 = v138 + 3;
                            v153 = (uint32_t)*(uint8_t *)v152 << 8;
                            *(uint8_t *)v146 = (uint8_t)(v151 >> 24);
                            v154 = v138 + 4;
                            v155 = v153 + *(uint8_t *)v154;
                            *(uint8_t *)v148 = (uint8_t)(v151 >> 16);
                            v156 = v155 * v141 + 0x8000 + a3->f0x28e_16 * v143;
                            v157 = (v156 >> 16) + v156;
                            *(uint8_t *)v154 = (uint8_t)(v157 >> 16);
                            *(uint8_t *)v152 = (uint8_t)(v157 >> 24);
                            v17 = (uint16_t)(v157 >> 16) >> 8;
                        }
                    } else {
                        *(uint8_t *)(v138 - 1) = a3->f0x28b_8;
                        *(uint8_t *)v138 = a3->f0x28a_8;
                        *(uint8_t *)(v138 + 1) = a3->f0x28d_8;
                        *(uint8_t *)(v138 + 2) = a3->f0x28c_8;
                        *(uint8_t *)(v138 + 3) = a3->f0x28f_8;
                        v158 = a3->f0x28e_8;
                        *(uint8_t *)(v138 + 4) = v158;
                        v17 = v158;
                    }
                    v138 = v138 + 8;
                    v139 = v139 - 1;
                } while (v139 != 0);
            } else {
                if (v9 == 0) {
                    return v10;
                }
                v159 = a2 + 1;
                v160 = v9;
                v161 = v9;
                do {
                    v162 = (uint16_t)((uint32_t)*(uint8_t *)(v159 + 5) << 8) + *(uint8_t *)(v159 + 6);
                    if (v162 != 0xffff) {
                        if (v162 == 0) {
                            *(uint8_t *)(v159 - 1) = a3->f0x28b_8;
                            *(uint8_t *)v159 = a3->f0x28a_8;
                            *(uint8_t *)(v159 + 1) = a3->f0x28d_8;
                            *(uint8_t *)(v159 + 2) = a3->f0x28c_8;
                            *(uint8_t *)(v159 + 3) = a3->f0x28f_8;
                            v163 = a3->f0x28e_8;
                            *(uint8_t *)(v159 + 4) = v163;
                            v164 = v160;
                            v17 = v163;
                            goto continue_b48;
                        }
                        v165 = 0xffff - (uint32_t)v162;
                        v166 = v8 & 0x3f;
                        v167 = v159 - 1;
                        v168 = a3->f0x294_16 * v165 + (*(uint16_u *)(*(uint64_u *)(v7 + (lshr64((uint64_t)*(uint8_t *)v159, v166) << 3)) + ((uint64_t)*(uint8_t *)v167 << 1)) * (uint32_t)v162 + 0x8000);
                        v169 = (v168 >> 16) + v168;
                        v170 = v10 != 0;
                        if (v170) {
                            v171 = v169 >> 16;
                        } else {
                            v171 = *(uint16_u *)(*(uint64_u *)(v6 + (lshr64((uint64_t)(uint8_t)(v169 >> 16), v166) << 3)) + ((uint64_t)(uint16_t)(v169 >> 16) >> 8 << 1));
                        }
                        *(uint8_t *)v159 = v171;
                        *(uint8_t *)v167 = (uint8_t)(v171 >> 8);
                        v172 = v159 + 2;
                        v173 = v159 + 1;
                        v174 = a3->f0x296_16 * v165 + (*(uint16_u *)(*(uint64_u *)(v7 + (lshr64((uint64_t)*(uint8_t *)v172, v166) << 3)) + ((uint64_t)*(uint8_t *)v173 << 1)) * (uint32_t)v162 + 0x8000);
                        v175 = (v174 >> 16) + v174;
                        if (v170) {
                            v176 = v175 >> 16;
                        } else {
                            v176 = *(uint16_u *)(*(uint64_u *)(v6 + (lshr64((uint64_t)(uint8_t)(v175 >> 16), v166) << 3)) + ((uint64_t)(uint16_t)(v175 >> 16) >> 8 << 1));
                        }
                        *(uint8_t *)v172 = v176;
                        *(uint8_t *)v173 = (uint8_t)(v176 >> 8);
                        v177 = a3->f0x298_16 * v165 + (*(uint16_u *)(*(uint64_u *)(v7 + (lshr64((uint64_t)*(uint8_t *)(v159 + 4), v166) << 3)) + ((uint64_t)*(uint8_t *)(v159 + 3) << 1)) * (uint32_t)v162 + 0x8000);
                        v178 = (v177 >> 16) + v177;
                        if (v170) {
                            v179 = v178 >> 16;
                        } else {
                            v179 = *(uint16_u *)(*(uint64_u *)(v6 + (lshr64((uint64_t)(uint8_t)(v178 >> 16), v166) << 3)) + ((uint64_t)(uint16_t)(v178 >> 16) >> 8 << 1));
                        }
                        v160 = v161;
                    } else {
                        v180 = v8 & 0x3f;
                        v181 = v159 - 1;
                        v182 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)*(uint8_t *)v159, v180) << 3)) + ((uint64_t)*(uint8_t *)v181 << 1));
                        *(uint8_t *)v159 = v182;
                        v183 = v159 + 1;
                        v184 = *(uint8_t *)v183;
                        *(uint8_t *)v181 = (uint8_t)(v182 >> 8);
                        v185 = v159 + 2;
                        v186 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)*(uint8_t *)v185, v180) << 3)) + (v184 << 1));
                        *(uint8_t *)v185 = v186;
                        *(uint8_t *)v183 = (uint8_t)(v186 >> 8);
                        v179 = *(uint16_u *)(*(uint64_u *)(v5 + (lshr64((uint64_t)*(uint8_t *)(v159 + 4), v180) << 3)) + ((uint64_t)*(uint8_t *)(v159 + 3) << 1));
                    }
                    *(uint8_t *)(v159 + 4) = v179;
                    *(uint8_t *)(v159 + 3) = (uint8_t)(v179 >> 8);
                    v164 = v160;
                    v17 = v179 >> 8;
                continue_b48:
                    v160 = v164 - 1;
                    v159 = v159 + 8;
                    v161 = v160;
                } while (v164 != 1);
            }
        } else if (v4 == NULL || v3 == NULL || v2 == NULL) {
            if (v9 == 0) {
                return v10;
            }
            v187 = a2 + 1;
            v188 = v9;
            do {
                v189 = *(uint8_t *)(v187 + 2);
                if (v189 != 0) {
                    if (v189 > 254) {
                        v17 = v189;
                    } else {
                        v190 = v187 - 1;
                        v191 = 255 - v189;
                        v192 = (uint16_t)((uint16_t)(*(uint8_t *)v190 * (uint32_t)v189) + a3->f0x28a_16 * v191 + 128);
                        v193 = *(uint8_t *)v187 * (uint32_t)v189;
                        *(uint8_t *)v190 = (uint8_t)(((v192 >> 8) + v192) >> 8);
                        v194 = (uint16_t)(v193 + a3->f0x28c_16 * v191 + 128);
                        v195 = v187 + 1;
                        v196 = *(uint8_t *)v195 * (uint32_t)v189;
                        *(uint8_t *)v187 = (uint8_t)(((v194 >> 8) + v194) >> 8);
                        v197 = v196 + a3->f0x28e_16 * v191 + 128;
                        *(uint8_t *)v195 = (uint8_t)((((uint32_t)v197 >> 8) + v197) >> 8);
                        v17 = v197;
                    }
                } else {
                    *(uint8_t *)(v187 - 1) = a3->f0x28a_8;
                    *(uint8_t *)v187 = a3->f0x28c_8;
                    v198 = a3->f0x28e_8;
                    *(uint8_t *)(v187 + 1) = v198;
                    v17 = v198;
                }
                v187 = v187 + 4;
                v188 = v188 - 1;
            } while (v188 != 0);
        } else {
            if (v9 == 0) {
                return v10;
            }
            v199 = a2 + 1;
            v200 = v9;
            do {
                v201 = *(uint8_t *)(v199 + 2);
                if (v201 != 255) {
                    if (v201 == 0) {
                        *(uint8_t *)(v199 - 1) = a3->f0x28a_8;
                        *(uint8_t *)v199 = a3->f0x28c_8;
                        v202 = a3->f0x28e_8;
                        *(uint8_t *)(v199 + 1) = v202;
                        v17 = v202;
                        goto continue_b21;
                    }
                    v203 = v199 - 1;
                    v204 = 255 - v201;
                    v205 = (uint16_t)((uint16_t)(*(uint8_t *)(v4 + *(uint8_t *)v203) * (uint32_t)v201) + a3->f0x294_16 * v204 + 128);
                    v206 = (v205 >> 8) + v205;
                    v207 = v10 != 0;
                    if (v207) {
                        v208 = v206 >> 8;
                    } else {
                        v208 = *(uint8_t *)(v3 + (uint8_t)(v206 >> 8));
                    }
                    v209 = *(uint8_t *)v199;
                    *(uint8_t *)v203 = v208;
                    v210 = (uint16_t)((uint16_t)(*(uint8_t *)(v4 + v209) * (uint32_t)v201) + a3->f0x296_16 * v204 + 128);
                    v211 = (v210 >> 8) + v210;
                    if (v207) {
                        v212 = v211 >> 8;
                    } else {
                        v212 = *(uint8_t *)(v3 + (uint8_t)(v211 >> 8));
                    }
                    v213 = *(uint8_t *)(v199 + 1);
                    *(uint8_t *)v199 = v212;
                    v214 = (uint16_t)(*(uint8_t *)(v4 + v213) * (uint32_t)v201) + a3->f0x298_16 * v204 + 128;
                    v215 = ((uint32_t)v214 >> 8) + v214;
                    if (v207) {
                        v216 = v215 >> 8;
                        v17 = v214;
                    } else {
                        v17 = (uint8_t)(v215 >> 8);
                        v216 = *(uint8_t *)(v3 + v17);
                    }
                } else {
                    v217 = v199 - 1;
                    v218 = *(uint8_t *)v199;
                    *(uint8_t *)v217 = *(uint8_t *)(v2 + *(uint8_t *)v217);
                    v17 = *(uint8_t *)(v199 + 1);
                    *(uint8_t *)v199 = *(uint8_t *)(v2 + v218);
                    v216 = *(uint8_t *)(v2 + v17);
                }
                *(uint8_t *)(v199 + 1) = v216;
            continue_b21:
                v199 = v199 + 4;
                v200 = v200 - 1;
            } while (v200 != 0);
        }
    }
    return v17;
}
