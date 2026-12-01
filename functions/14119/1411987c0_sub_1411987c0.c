/* sub_1411987c0 @ 0x1411987c0
 * 3565 bytes, 233 blocks, 965 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411989f6 sub_141197280
 *   0x141198b60 sub_141196a00
 *   0x141198ba3 sub_1411995c0
 *   0x141198c4d sub_141123260
 *   0x141198eb8 sub_141123260
 *   0x141198eeb memset (import)
 *   0x141199044 sub_141123260
 *   0x141199070 sub_141123260
 *   0x1411992d8 sub_141123260
 *   0x141199300 sub_141123260
 *   0x141199327 sub_141123260
 *   0x141199460 sub_141123260
 *   0x141199514 sub_1411978a0
 *   0x141199560 sub_141123260
 *   0x141199587 (indirect)
 *   0x141199589 sub_141123240
 *   0x14119959a __security_check_cookie
 * structure: 94 ifs, 0 switches, 5 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f55720 "OODLE ERROR : max_delta_bits == 0\n"
 *   0x141f55748 "v:\\devel\\projects\\oodle2\\core\\newlz_tans.cpp"
 *   0x141f55778 "OODLE ERROR : max_delta_bits > L_bits\n"
 *   0x141f557a0 "OODLE ERROR : corruption : ! seen[sym]\n"
 *   0x141f557c8 "OODLE ERROR : corruption : cur > 0\n"
 *   0x141f557f0 "OODLE ERROR : corruption : sum < L\n"
 *   0x141f55818 "OODLE ERROR : corruption : ! seen[mps]\n"
 *   0x141f55840 "OODLE ERROR : last too small\n"
 *   0x141f55860 "OODLE ERROR : corruption : nextra <= 15\n"
 *   0x141f55890 "OODLE ERROR : corruption : count_sum == L\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i8@rax sub_1411987c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411987c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411987c0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_0) == 32, "");

struct s_1411987c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_32) == 8, "");

struct s_1411987c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_33) == 9, "");

struct s_1411987c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_34) == 8, "");

struct s_1411987c0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_35) == 8, "");

struct s_1411987c0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_36) == 8, "");

struct s_1411987c0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_37) == 8, "");

struct s_1411987c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411987c0_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411987c0_38) == 32, "");

// 0x1411987c0 sub_1411987c0 (3565 bytes)
// likely: the result (heuristic)
int8_t sub_1411987c0(struct s_1411987c0_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v5, v10, v18, v19, v21, v28, v40, v58, v63, v80, v85, v102, v116, v122, v127, v134, v142,
        v149, v154;
    uint64_t v2, v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v20, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v33, v34, v36, v37, v42, v43, v44, v45, v57, v59, v60, v61, v62, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v78, v79, v81, v82, v83, v84, v86, v87, v88, v89,
        v90, v91, v92, v93, v103, v105, v108, v117, v119, v120, v121, v123, v124, v125, v126, v128, v129,
        v130, v131, v133, v136, v137, v143, v147, v148, v150, v151, v152, v153, v155, v156, v157, v158,
        v159, v160, v163, v177;
    struct s_1411987c0_32 *v3;
    void *v17, *v46, *v47, *v48, *v51, *v95, *v96, *v98, *v99, *v135, *v139, *v140, *v162;
    struct s_1411987c0_36 *v35;
    bool v38;
    uint32_t v39, v49, v50, v52, v54, v55, v75, v76, v94, v106, v107, v110, v111, v112, v132, v145, v146,
        v164, v165, v167, v168, v169, v172, v173, v174, v175;
    int32_t v41, v56, v77, v109, v113, v114, v115, v161, v166, v170, v171;
    uint8_t v53, v97, v100, v141;
    struct s_1411987c0_37 *v101;
    struct s_1411987c0_35 *v104;
    struct s_1411987c0_33 *v118;
    struct s_1411987c0_34 *v138;
    uint16_t v144;
    struct s_1411987c0_38 *v176;
    uint32_t local_518;
    uint8_t local_510[8];
    uint32_t local_508;
    uint8_t local_500[8];
    uint64_t local_4f8;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[8];
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint8_t local_4b0[8];
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint32_t local_488;
    uint64_t local_480;
    uint8_t local_478[48];
    uint8_t local_448[480];
    uint8_t local_268[544];

    v1 = a1->f0x18_64;
    v2 = a1->f0x8_64;
    v3 = (struct s_1411987c0_32 *)a1->f0x0_64;
    local_480 = (uint64_t)a1;
    v4 = v1 >> 3;
    v5 = v2 - (uint64_t)v3;
    local_4e0 = a3;
    local_4f8 = v2;
    if (v5 < 8) {
        if (v5 < 1) {
            v6 = 0;
        } else {
            v6 = v3->f0x0_8;
        }
        if (v5 - 1 < 1) {
            v7 = 0;
        } else {
            v7 = v3->f0x1_8;
        }
        if (v5 - 2 < 1) {
            v8 = 0;
        } else {
            v8 = v3->f0x2_8;
        }
        if (v5 - 3 < 1) {
            v9 = 0;
        } else {
            v9 = v3->f0x3_8;
        }
        v10 = v2 - (uint64_t)&v3->f0x4_8;
        if (v10 < 1) {
            v11 = 0;
        } else {
            v11 = v3->f0x4_8;
        }
        if (v10 - 1 < 1) {
            v12 = 0;
        } else {
            v12 = v3->f0x5_8;
        }
        if (v10 - 2 < 1) {
            v13 = 0;
        } else {
            v13 = v3->f0x6_8;
        }
        if (v10 - 3 < 1) {
            v14 = 0;
        } else {
            v14 = v3->f0x7_8;
        }
        v15 = ((((((((((((v6 << 8) | v7) << 8) | v8) << 8) | v9) << 8) | v11) << 8) | v12) << 8) | v13) << 8;
        v16 = v15 | v14;
    } else {
        v16 = bswap64(v3->f0x0_64);
    }
    v17 = (void *)v3 + v4;
    v18 = (v16 >> ((63 - (uint8_t)v1) & 0x3f)) | a1->f0x10_64;
    v19 = v1 + (1 - (v4 << 3));
    v20 = v18 << 1;
    if (v18 > -1) {
        memset(local_478, 0, 256) /* likely */;
        *(uint64_u *)local_4e8 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v21 = v2 - (uint64_t)v17;
        v22 = v19 >> 3;
        if (v21 < 8) {
            if (v21 < 1) {
                v23 = 0;
            } else {
                v23 = *(uint8_t *)v17;
            }
            if (v21 - 1 < 1) {
                v24 = 0;
            } else {
                v24 = *(uint8_t *)(v17 + 1);
            }
            if (v21 - 2 < 1) {
                v25 = 0;
            } else {
                v25 = *(uint8_t *)(v17 + 2);
            }
            if (v21 - 3 < 1) {
                v26 = 0;
            } else {
                v26 = *(uint8_t *)(v17 + 3);
            }
            v27 = (uint64_t)v17 + 4;
            v28 = v2 - v27;
            if (v28 < 1) {
                v29 = 0;
            } else {
                v29 = *(uint8_t *)v27;
            }
            if (v28 - 1 < 1) {
                v30 = 0;
            } else {
                v30 = *(uint8_t *)(v17 + 5);
            }
            if (v28 - 2 < 1) {
                v31 = 0;
            } else {
                v31 = *(uint8_t *)(v17 + 6);
            }
            if (v28 - 3 < 1) {
                v32 = 0;
            } else {
                v32 = *(uint8_t *)(v17 + 7);
            }
            v33 = ((((((((((((v23 << 8) | v24) << 8) | v25) << 8) | v26) << 8) | v29) << 8) | v30) << 8) | v31) << 8;
            v34 = v33 | v32;
        } else {
            v34 = bswap64(*(uint64_u *)v17);
            v27 = __clobbered_r8;
        }
        v35 = v17 + v22;
        v36 = v20 | (v34 >> ((63 - (uint8_t)v19) & 0x3f));
        v37 = v36 << 3;
        v38 = a2 == 0;
        if (v38) {
            v39 = 0;
        } else {
            v39 = (uint32_t)(v38 ? v27 : (uint64_t)(31 - clz32((uint32_t)a2))) + 1;
        }
        v40 = v19 - (v22 << 3) + 3 + v39;
        *(uint64_u *)local_500 = v37 << ((uint8_t)v39 & 0x3f);
        *(uint64_u *)local_510 = v40;
        v41 = v37 >> ((uint8_t)(64 - v39) & 0x3f);
        if (v41 == 0) {
            sub_141123260();
            v42 = *(uint64_u *)&g_142398538;
            if (v42 == 0) {
                sub_141123240(/*out rax*/ &v43);
                return 0;
            }
            v44 = 792;
            v45 = (uint64_t)"OODLE ERROR : max_delta_bits == 0\n";
            goto L_b229;
        }
        if (v41 > a2) {
            sub_141123260();
            v42 = *(uint64_u *)&g_142398538;
            if (v42 == 0) {
                sub_141123240(/*out rax*/ &v43);
                return 0;
            }
            v44 = 797;
            v45 = (uint64_t)"OODLE ERROR : max_delta_bits > L_bits\n";
            goto L_b229;
        }
        v46 = (void *)local_4e0;
        local_518 = 0;
        local_508 = 0;
        v47 = v46 + 8;
        v48 = v46 + 264;
        v49 = (v36 >> 61) + 1;
        local_4f0 = v49;
        if (v49 == 0) {
            v50 = 0;
            v51 = v47;
        } else {
            v52 = 64 - v41;
            local_4d8 = v41;
            local_4ec = v52;
            v53 = v52;
            v54 = 0;
            v51 = v47;
            v55 = 0;
            v56 = 0;
            do {
                v57 = v40 >> 3;
                v58 = local_4f8 - (uint64_t)v35;
                if (v58 < 8) {
                    if (v58 < 1) {
                        v59 = 0;
                    } else {
                        v59 = v35->f0x0_8;
                    }
                    if (v58 - 1 < 1) {
                        v60 = 0;
                    } else {
                        v60 = v35->f0x1_8;
                    }
                    if (v58 - 2 < 1) {
                        v61 = 0;
                    } else {
                        v61 = v35->f0x2_8;
                    }
                    if (v58 - 3 < 1) {
                        v62 = 0;
                    } else {
                        v62 = v35->f0x3_8;
                    }
                    v63 = local_4f8 - (uint64_t)&v35->f0x4_8;
                    if (v63 < 1) {
                        v64 = 0;
                    } else {
                        v64 = v35->f0x4_8;
                    }
                    if (v63 - 1 < 1) {
                        v65 = 0;
                    } else {
                        v65 = v35->f0x5_8;
                    }
                    if (v63 - 2 < 1) {
                        v66 = 0;
                    } else {
                        v66 = v35->f0x6_8;
                    }
                    if (v63 - 3 < 1) {
                        v67 = 0;
                    } else {
                        v67 = v35->f0x7_8;
                    }
                    v68 = ((((((((((((v59 << 8) | v60) << 8) | v61) << 8) | v62) << 8) | v64) << 8) | v65) << 8) | v66) << 8;
                    v40 = *(uint64_u *)local_510;
                    v69 = v68 | v67;
                    v53 = local_4ec;
                    v55 = local_518;
                    v56 = local_508;
                } else {
                    v69 = bswap64(v35->f0x0_64);
                }
                v35 = (void *)v35 + v57;
                v70 = *(uint64_u *)local_500 | (v69 >> ((63 - (uint8_t)v40) & 0x3f));
                v71 = v70 >> 56;
                *(uint64_u *)local_500 = v70 << 8;
                *(uint64_u *)local_510 = v40 + (8 - (v57 << 3));
                v72 = (uint64_t)local_448 + v71 - 48;
                if (*(uint8_t *)v72 != 0) {
                    sub_141123260();
                    v42 = *(uint64_u *)&g_142398538;
                    if (v42 == 0) {
                        sub_141123240(/*out rax*/ &v43);
                        return 0;
                    }
                    v44 = 812;
                    v45 = (uint64_t)"OODLE ERROR : corruption : ! seen[sym]\n";
                    goto L_b229;
                }
                v73 = *(uint64_u *)local_500;
                v74 = local_4d8;
                *(uint64_u *)local_510 = *(uint64_u *)local_510 + v74;
                *(uint64_u *)local_500 = v73 << ((uint8_t)v74 & 0x3f);
                v75 = v54 + (uint32_t)(v73 >> (v53 & 0x3f));
                if (v75 == 0) {
                    sub_141123260();
                    v42 = *(uint64_u *)&g_142398538;
                    if (v42 == 0) {
                        sub_141123240(/*out rax*/ &v43);
                        return 0;
                    }
                    v44 = 818;
                    v45 = (uint64_t)"OODLE ERROR : corruption : cur > 0\n";
                    goto L_b229;
                }
                *(uint8_t *)v72 = 1;
                if (v75 != 1) {
                    *(uint32_u *)v48 = ((uint32_t)v71 << 16) | v75;
                    v48 = v48 + 4;
                } else {
                    *(uint8_t *)v51 = (uint8_t)(v70 >> 56);
                    v51 = v51 + 1;
                }
                v76 = v55 + v75;
                local_518 = v76;
                if (v76 < *(uint32_u *)local_4e8) goto continue_141199299;
                sub_141123260();
                v42 = *(uint64_u *)&g_142398538;
                if (v42 == 0) {
                    sub_141123240(/*out rax*/ &v43);
                    return 0;
                }
                v44 = 827;
                v45 = (uint64_t)"OODLE ERROR : corruption : sum < L\n";
                goto L_b229;
            continue_141199299:
                v40 = *(uint64_u *)local_510;
                v77 = v56 + 1;
                local_508 = v77;
                v54 = v75;
                v55 = v76;
                v56 = v77;
            } while (v56 < (int32_t)local_4f0);
            v50 = v75;
        }
        v78 = local_4f8;
        v79 = v40 >> 3;
        v80 = v78 - (uint64_t)v35;
        if (v80 < 8) {
            if (v80 < 1) {
                v81 = 0;
            } else {
                v81 = v35->f0x0_8;
            }
            if (v80 - 1 < 1) {
                v82 = 0;
            } else {
                v82 = v35->f0x1_8;
            }
            if (v80 - 2 < 1) {
                v83 = 0;
            } else {
                v83 = v35->f0x2_8;
            }
            if (v80 - 3 < 1) {
                v84 = 0;
            } else {
                v84 = v35->f0x3_8;
            }
            v85 = v78 - (uint64_t)&v35->f0x4_8;
            if (v85 < 1) {
                v86 = 0;
            } else {
                v86 = v35->f0x4_8;
            }
            if (v85 - 1 < 1) {
                v87 = 0;
            } else {
                v87 = v35->f0x5_8;
            }
            if (v85 - 2 < 1) {
                v88 = 0;
            } else {
                v88 = v35->f0x6_8;
            }
            if (v85 - 3 < 1) {
                v89 = 0;
            } else {
                v89 = v35->f0x7_8;
            }
            v90 = ((((((((((((v81 << 8) | v82) << 8) | v83) << 8) | v84) << 8) | v86) << 8) | v87) << 8) | v88) << 8;
            v40 = *(uint64_u *)local_510;
            v91 = v90 | v89;
        } else {
            v91 = bswap64(v35->f0x0_64);
        }
        v92 = *(uint64_u *)local_500 | (v91 >> ((63 - (uint8_t)v40) & 0x3f));
        *(uint64_u *)local_500 = v92 << 8;
        v93 = v92 >> 56;
        *(uint64_u *)local_510 = v40 + (8 - (v79 << 3));
        if (*(uint8_t *)(local_448 + v93 - 48) != 0) {
            sub_141123260();
            v42 = *(uint64_u *)&g_142398538;
            if (v42 == 0) {
                sub_141123240(/*out rax*/ &v43);
                return 0;
            }
            v44 = 834;
            v45 = (uint64_t)"OODLE ERROR : corruption : ! seen[mps]\n";
            goto L_b229;
        }
        v94 = (uint32_t)*(uint64_u *)local_4e8 - local_518;
        if (v94 < v50 || v94 < 2) {
            sub_141123260();
            v42 = *(uint64_u *)&g_142398538;
            if (v42 == 0) {
                sub_141123240(/*out rax*/ &v43);
                return 0;
            }
            v44 = 843;
            v45 = (uint64_t)"OODLE ERROR : last too small\n";
            goto L_b229;
        }
        *(uint32_u *)v48 = ((uint32_t)v93 << 16) | v94;
        v95 = v48 + 4;
        if (v47 != v51) {
            v96 = v46 + 9;
            while (v96 != v51) {
                v97 = *(uint8_t *)v96;
                if ((uint64_t)v96 <= (uint64_t)v47) {
                    v98 = v96;
                    goto continue_b224;
                }
                v98 = v96;
                for (;;) {
                    v99 = v98 - 1;
                    v100 = *(uint8_t *)v99;
                    if (v97 >= v100) break;
                    *(uint8_t *)v98 = v100;
                    if ((uint64_t)v99 <= (uint64_t)v47) {
                        v98 = v99;
                        break;
                    }
                    v98 = v99;
                }
            continue_b224:
                v96 = v96 + 1;
                *(uint8_t *)v98 = v97;
            }
        }
        v101 = (struct s_1411987c0_37 *)local_4e0;
        sub_1411978a0((void *)v101 + 264, v95);
        v101->f0x4_32 = (uint32_t)(((uint64_t)v95 - (uint64_t)v101 - 264) >> 2);
        v102 = *(uint64_u *)local_510;
        v101->f0x0_32 = (uint32_t)(uint64_t)v51 - (uint32_t)(uint64_t)v101 - 8;
        v103 = *(uint64_u *)local_500;
        v104 = (void *)v35 + v79;
    } else {
        v105 = v19 + 11;
        v43 = v20 >> 61;
        v106 = (uint64_t)(v18 << 4) >> 56;
        v107 = v106 + 1;
        *(uint64_u *)local_4b0 = v43;
        if (v107 < 2) {
            return 0;
        }
        if (v106 == 255) {
            v108 = 0;
        } else {
            v109 = 256 - v106;
            v110 = ((int32_t)v107 < v109 ? v107 : (uint32_t)v109) << 1;
            v111 = clz32(v110 - 1);
            v112 = 32 - v111;
            v113 = ((uint32_t)1 << ((uint8_t)v112 & 0x1f)) - v110;
            v114 = (uint64_t)(v18 << 12) >> ((uint8_t)(64 - v112) & 0x3f);
            v115 = v114 >> 1;
            if (v115 >= v113) {
                v105 = v105 + v112;
                v108 = (uint32_t)(v114 - v113);
            } else {
                v105 = v105 + (31 - v111);
                v108 = (uint32_t)v115;
            }
        }
        local_490 = local_4f8;
        local_488 = -(uint32_t)(63 - v105) & 7;
        local_498 = (uint64_t)v17 - ((70 - v105) >> 3);
        v116 = (uint32_t)(v108 + v107);
        v43 = sub_141197280(local_478, v116, &local_498);
        if (v43 != (uint64_t)v116) {
            return 0;
        }
        v117 = local_490;
        v118 = (struct s_1411987c0_33 *)local_498;
        v119 = (uint64_t)local_448 + v116;
        *(uint64_u *)(v119 - 48) = 0;
        *(uint64_u *)(v119 - 40) = 0;
        local_4c0 = 0;
        local_4d0 = (uint64_t)v118;
        local_4c8 = v117;
        if ((int64_t)(v117 - (uint64_t)v118) < 1) {
            v120 = 0;
        } else {
            v120 = v118->f0x0_8;
        }
        v121 = v120 << 56;
        local_4d0 = (uint64_t)&v118->f0x1_8;
        v122 = v117 - (uint64_t)&v118->f0x1_8;
        local_4c0 = v121;
        if (v122 < 8) {
            if (v122 < 1) {
                v123 = 0;
            } else {
                v123 = v118->f0x1_8;
            }
            if (v122 - 1 < 1) {
                v124 = 0;
            } else {
                v124 = v118->f0x2_8;
            }
            if (v122 - 2 < 1) {
                v125 = 0;
            } else {
                v125 = v118->f0x3_8;
            }
            if (v122 - 3 < 1) {
                v126 = 0;
            } else {
                v126 = v118->f0x4_8;
            }
            v127 = v117 - (uint64_t)&v118->f0x5_8;
            if (v127 < 1) {
                v128 = 0;
            } else {
                v128 = v118->f0x5_8;
            }
            if (v127 - 1 < 1) {
                v129 = 0;
            } else {
                v129 = v118->f0x6_8;
            }
            if (v127 - 2 < 1) {
                v130 = 0;
            } else {
                v130 = v118->f0x7_8;
            }
            v131 = ((((((((((((v123 << 8) | v124) << 8) | v125) << 8) | v126) << 8) | v128) << 8) | v129) << 8) | v130) << 8;
        } else {
            v131 = bswap64(v118->f0x1_64);
        }
        local_4d0 = (uint64_t)&v118->f0x7_8;
        v132 = local_488;
        local_4c0 = ((v131 >> 8) | v121) << ((uint8_t)v132 & 0x3f);
        local_4b8 = (uint64_t)v132 + 7;
        v43 = sub_141196a00(local_268, v107, (uint32_t)v108, local_478 + v107, &local_4d0);
        if ((int32_t)v43 < 0) {
            return 0;
        }
        v133 = local_4c8;
        v134 = local_4b8;
        v135 = (void *)local_4d0;
        v136 = v134 >> 3;
        local_4f8 = v133;
        if ((int64_t)(v133 - (uint64_t)v135) < 8) {
            v137 = sub_1411995c0(v135, v133);
            v133 = local_4f8;
        } else {
            v137 = bswap64(*(uint64_u *)v135);
        }
        v138 = (struct s_1411987c0_34 *)local_4e0;
        *(uint32_u *)local_500 = 0;
        local_518 = 6;
        v103 = (v137 >> ((63 - (uint8_t)v134) & 0x3f)) | local_4c0;
        v139 = (void *)v138 + 8;
        local_4a0 = (uint64_t)v139;
        *(uint64_u *)local_4e8 = 0;
        v140 = (void *)v138 + 264;
        v141 = *(uint32_u *)local_4b0;
        v102 = v134 - (v136 << 3);
        local_4ec = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v104 = v135 + v136;
        local_4d8 = (int32_t)v43;
        local_4f0 = (uint32_t)1 << (v141 & 0x1f);
        local_4a8 = (uint64_t)local_478;
        if ((int32_t)v43 > 0) {
            v142 = 0;
            for (;;) {
                v143 = (uint64_t)local_448 + (v142 << 2);
                v144 = *(uint16_u *)(v143 + 480);
                v145 = *(uint16_u *)(v143 + 482);
                *(uint32_u *)local_510 = v144;
                local_508 = v145;
                v146 = v144;
                v147 = (uint32_t)v144 << 16;
                for (;;) {
                    v148 = v102 >> 3;
                    v149 = v133 - (uint64_t)v104;
                    if (v149 < 8) {
                        if (v149 < 1) {
                            v150 = 0;
                        } else {
                            v150 = v104->f0x0_8;
                        }
                        if (v149 - 1 < 1) {
                            v151 = 0;
                        } else {
                            v151 = v104->f0x1_8;
                        }
                        if (v149 - 2 < 1) {
                            v152 = 0;
                        } else {
                            v152 = v104->f0x2_8;
                        }
                        if (v149 - 3 < 1) {
                            v153 = 0;
                        } else {
                            v153 = v104->f0x3_8;
                        }
                        v154 = local_4f8 - (uint64_t)&v104->f0x4_8;
                        if (v154 < 1) {
                            v155 = 0;
                        } else {
                            v155 = v104->f0x4_8;
                        }
                        if (v154 - 1 < 1) {
                            v156 = 0;
                        } else {
                            v156 = v104->f0x5_8;
                        }
                        if (v154 - 2 < 1) {
                            v157 = 0;
                        } else {
                            v157 = v104->f0x6_8;
                        }
                        if (v154 - 3 < 1) {
                            v158 = 0;
                        } else {
                            v158 = v104->f0x7_8;
                        }
                        v159 = ((((((((((((v150 << 8) | v151) << 8) | v152) << 8) | v153) << 8) | v155) << 8) | v156) << 8) | v157) << 8;
                        v160 = v159 | v158;
                        v146 = *(uint32_u *)local_510;
                        v139 = (void *)local_4a0;
                    } else {
                        v160 = bswap64(v104->f0x0_64);
                    }
                    v104 = (void *)v104 + v148;
                    v161 = local_518;
                    v162 = (void *)local_4a8;
                    v163 = v103 | (v160 >> ((63 - (uint8_t)v102) & 0x3f));
                    v164 = v161 >> 2;
                    v165 = *(uint8_t *)v162 + *(uint32_u *)local_4b0;
                    local_4a8 = (uint64_t)v162 + 1;
                    if (v165 > 15) {
                        sub_141123260();
                        v42 = *(uint64_u *)&g_142398538;
                        if (v42 == 0) {
                            sub_141123240(/*out rax*/ &v43);
                            return 0;
                        }
                        v44 = 1169;
                        v45 = (uint64_t)"OODLE ERROR : corruption : nextra <= 15\n";
                        goto L_b229;
                    }
                    v103 = v163 << ((uint8_t)v165 & 0x3f);
                    v102 = v102 - (v148 << 3) + v165;
                    v166 = v164 << 1;
                    v167 = ((uint32_t)1 << ((uint8_t)v165 & 0x1f)) - local_4f0 + (uint32_t)(v163 >> 1 >> ((uint8_t)(63 - v165) & 0x3f));
                    if ((int32_t)v167 > v166) {
                        v168 = v166;
                        v169 = v167;
                    } else {
                        v170 = ((v167 >> 1) ^ -(v167 & 1)) + v164;
                        if (v170 >= v166) {
                            v168 = v166;
                            v169 = v170;
                        } else {
                            v168 = v170;
                            v169 = v170;
                        }
                    }
                    *(uint8_t *)v139 = v146;
                    v171 = v169 + 1;
                    local_518 = v161 + (v168 - v164);
                    *(uint32_u *)v140 = v147 + (uint32_t)v171;
                    v139 = v139 + (v169 == 0);
                    local_4a0 = (uint64_t)v139;
                    v172 = *(uint32_u *)local_500 + v171;
                    v173 = v146 + 1;
                    v140 = v140 + (v171 > 1 ? (uint64_t)4 : 0);
                    *(uint32_u *)local_500 = v172;
                    *(uint32_u *)local_510 = v173;
                    v174 = local_508;
                    local_508 = v174 - 1;
                    if (v174 == 1) break;
                    v133 = local_4f8;
                    v146 = v173;
                    v147 = (uint32_t)v147 + 0x10000;
                }
                v142 = *(uint64_u *)local_4e8 + 1;
                *(uint64_u *)local_4e8 = v142;
                if (v142 >= (int64_t)local_4d8) break;
                v133 = local_4f8;
            }
            v138 = (struct s_1411987c0_34 *)local_4e0;
            v175 = v172;
        } else {
            v175 = 0;
        }
        v138->f0x0_32 = (uint32_t)(uint64_t)v139 - (uint32_t)(uint64_t)v138 - 8;
        v138->f0x4_32 = (uint32_t)(((uint64_t)v140 - (uint64_t)v138 - 264) >> 2);
        if (v175 != local_4ec) {
            sub_141123260();
            v42 = *(uint64_u *)&g_142398538;
            if (v42 == 0) {
                sub_141123240(/*out rax*/ &v43);
                return 0;
            }
            v44 = 1207;
            v45 = (uint64_t)"OODLE ERROR : corruption : count_sum == L\n";
            goto L_b229;
        }
    }
    v176 = (struct s_1411987c0_38 *)local_480;
    v177 = local_4f8;
    v176->f0x8_64 = v177;
    v176->f0x10_64 = v103;
    v176->f0x18_64 = v102;
    v176->f0x0_64 = (uint64_t)v104;
    return 1;
L_b229:
    ((fn_t)v42)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_tans.cpp", v44, v45) /* likely */;
    sub_141123240(/*out rax*/ &v43);
    return 0;
}
