/* sub_141159a60 @ 0x141159a60
 * 4103 bytes, 184 blocks, 971 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141159b0c sub_1411511e0
 *   0x14115a02a sub_14112e580
 *   0x14115a1f8 sub_14112e580
 *   0x14115a2af sub_14112e580
 *   0x14115a50a sub_14112e580
 *   0x14115a701 sub_14112e580
 *   0x14115a860 __security_check_cookie
 *   0x14115a960 sub_14112e580
 * structure: 109 ifs, 0 switches, 12 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141159a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i64 a13@stack+0x70)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141159a60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141159a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141159a60_3) == 24, "");

struct s_141159a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141159a60_32) == 24, "");

struct s_141159a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141159a60_33) == 320, "");

struct s_141159a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141159a60_34) == 320, "");

// 0x141159a60 sub_141159a60 (4103 bytes)
// likely: that there is no result (heuristic)
void sub_141159a60(void *a1, void *a2, uint64_t a3, struct s_141159a60_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint64_t a14)
{
    int32_t v1, v4, v5, v7, v8, v10, v14, v17, v19, v20, v21, v25, v27, v30, v34, v35, v36, v37, v39,
        v40, v42, v43, v49, v50, v54, v62, v65, v66, v67, v81, v82, v88, v90, v91, v98, v99, v103, v104,
        v107, v110, v114, v120, v125, v128, v130, v131, v138, v139, v144, v155, v156, v162, v166, v167,
        v169, v181, v182, v186, v197, v201, v214, v215, v220, v221, v222, v223, v226, v227, v228, v230,
        v231;
    struct s_141159a60_32 *v2;
    void *v3, *v15, *v22, *v26, *v28, *v29, *v31, *v52, *v68, *v69, *v79, *v83, *v84, *v87, *v93, *v95,
        *v96, *v97, *v109, *v132, *v133, *v145, *v152, *v157, *v158, *v160, *v168, *v170, *v179, *v183,
        *v184, *v188, *v190, *v202, *v212, *v216, *v217, *v224;
    uint64_t v6, v9, v11, v12, v16, v18, v24, v38, v44, v46, v47, v51, v56, v57, v58, v59, v60, v61, v63,
        v64, v70, v71, v72, v73, v76, v80, v100, v105, v111, v112, v117, v119, v121, v126, v136, v137,
        v142, v146, v147, v148, v153, v165, v171, v172, v173, v174, v180, v191, v193, v195, v203, v204,
        v205, v206, v207, v213, v225;
    uint32_t v13, v23, v32, v33, v41, v45, v48, v53, v55, v74, v77, v78, v85, v86, v89, v92, v101, v113,
        v115, v116, v118, v122, v124, v127, v129, v134, v140, v141, v143, v150, v151, v154, v159, v161,
        v163, v176, v177, v178, v185, v187, v189, v192, v196, v199, v200, v209, v210, v211, v218, v219,
        v229;
    bool v75, v149, v175, v208;
    struct s_141159a60_33 *v94;
    int64_t v102, v108, v123, v135, v164, v198;
    uint8_t v106;
    struct s_141159a60_34 *v194;
    uint8_t local_188[32];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_d8[128];

    v1 = a5;
    v2 = (struct s_141159a60_32 *)a4->f0x10_64;
    v3 = (void *)a7;
    local_118 = a10;
    v4 = v2->f0x14_32;
    local_130 = a11;
    local_108 = a3;
    local_110 = (uint64_t)a2;
    local_158 = (uint64_t)a1;
    local_148 = (uint64_t)v3;
    local_134 = v1;
    if (v4 < 1) {
        local_128 = 0x40000000;
    } else {
        local_128 = v4 > 1073741824 ? 1073741824 : v4;
    }
    sub_1411511e0(local_d8, a12, a13, v2);
    v5 = a6;
    local_168 = v1;
    if (v1 >= v5) {
        v6 = (uint32_t)v5;
        v7 = v1;
        v8 = v1;
    } else {
        v9 = (uint32_t)v1;
        v8 = v1;
        v10 = v5;
        v7 = v1;
        do {
            v11 = (int32_t)v9;
            v12 = v11 + (uint64_t)v3;
            v13 = *(uint32_u *)v12;
            v14 = (uint32_t)v9 - v8;
            *(uint32_u *)local_150 = v13;
            local_140 = v11;
            if (v14 < 1) {
                v15 = (void *)local_158;
            } else {
                v16 = v11 * 20 + (uint64_t)a1;
                v17 = *(uint32_u *)v16;
                if (v17 == 2147483647) {
                    v15 = (void *)local_158;
                } else {
                    v18 = (int64_t)v8 * 20;
                    v19 = (v14 << 8) + *(uint32_u *)(a1 + v18);
                    if (v19 <= v17) {
                        if (v14 < 64) {
                            v15 = (void *)local_158;
                        } else {
                            v20 = v19 + 528;
                            if (v20 >= v17) {
                                v15 = (void *)local_158;
                            } else {
                                v15 = (void *)local_158;
                                *(uint32_u *)v16 = v20;
                                *(uint32_u *)(v16 + 8) = v14;
                                *(uint32_u *)(v16 + 4) = 0;
                                *(uint32_u *)(v16 + 12) = *(uint32_u *)(v15 + v18 + 12);
                                *(uint32_u *)(v16 + 16) = 0;
                            }
                        }
                    } else {
                        v21 = *(int32_u *)(v16 + 4) < 2 ? (uint32_t)v8 : (uint32_t)v9;
                        local_134 = v21;
                        v8 = v21;
                        v15 = (void *)local_158;
                    }
                }
            }
            v22 = v15 + v11 * 20;
            v23 = *(uint32_u *)v22;
            local_120 = (uint64_t)v22;
            if (v23 == 0x7fffffff) {
                v24 = 1;
            } else if ((int32_t)(v9 + 7) > v10) {
                v24 = 1;
            } else {
                v25 = *(uint32_u *)(v22 + 12);
                v26 = (void *)(v12 - v25);
                if (*(uint8_t *)(v12 + 6) != *(uint8_t *)(v26 + 6)) {
                    v27 = v23 + 2064;
                    v28 = v22 + 140;
                    if (v27 < *(int32_u *)v28) {
                        *(uint32_u *)v28 = v27;
                        *(uint32_u *)(v22 + 144) = 0;
                        *(uint32_u *)(v22 + 148) = 7;
                        *(uint32_u *)(v22 + 152) = v25;
                        *(uint32_u *)(v22 + 156) = 0;
                    }
                    if (*(uint8_t *)(v12 + 7) != *(uint8_t *)(v26 + 7)) {
                        v24 = 1;
                    } else {
                        v29 = v15 + (int64_t)(int32_t)(v9 + 8) * 20;
                        if (v27 >= *(int32_u *)v29) {
                            v24 = 1;
                        } else {
                            *(uint32_u *)v29 = v27;
                            *(uint32_u *)(v29 + 4) = 1;
                            *(uint32_u *)(v29 + 8) = 7;
                            *(uint32_u *)(v29 + 12) = v25;
                            *(uint32_u *)(v29 + 16) = 0;
                            v24 = 1;
                        }
                    }
                } else {
                    v30 = v23 + 1808;
                    v31 = v15 + (v11 + 7) * 20;
                    if (v30 >= *(int32_u *)v31) {
                        v24 = 1;
                    } else {
                        *(uint32_u *)v31 = v30;
                        *(uint32_u *)(v31 + 4) = 1;
                        *(uint32_u *)(v31 + 8) = 6;
                        *(uint32_u *)(v31 + 12) = v25;
                        *(uint32_u *)(v31 + 16) = 0;
                        v24 = 1;
                    }
                }
            }
            v32 = local_168;
            v33 = *(uint32_u *)v22;
            v34 = (uint32_t)v9 - v7;
            local_164 = 0;
            local_138 = v33;
            v35 = v34 < 7 ? v34 : 7;
            v36 = v32 - v8;
            local_160 = v35;
            if (v36 < 1) {
                v37 = 0;
            } else if (v36 > 7) {
                if (v35 >= 1) {
                    v15 = (void *)local_158;
                    v38 = 256;
                    v39 = v33;
                    v40 = v24;
                    v37 = 0;
                    do {
                        v41 = *(uint32_u *)(v15 + (v11 - v24) * 20);
                        if (v41 == 0x7fffffff) goto continue_b58;
                        v42 = v38 + v41;
                        if (v42 < v39) {
                            v39 = v42;
                            v37 = v40;
                        }
                    continue_b58:
                        v43 = v40 + 1;
                        v24 = v24 + 1;
                        v38 = (uint32_t)v38 + 256;
                        v40 = v43;
                    } while (v40 <= v35);
                    local_164 = v37;
                    local_138 = v39;
                    v44 = v41;
                    goto L_b28;
                }
                v37 = 0;
            } else {
                local_164 = v36;
                local_138 = (v36 << 8) + *(uint32_u *)(v15 + (int64_t)v8 * 20);
                v37 = v36;
            }
            if (v35 < 0) {
                v45 = v13;
                v44 = (uint32_t)v36;
            } else {
                v44 = (uint32_t)v36;
            L_b28:
                v46 = v37;
                v47 = 0;
                v48 = 0;
                v49 = 0;
                v50 = v35;
                do {
                    v51 = local_140;
                    v52 = v15 + (v51 - v47) * 20;
                    v53 = *(uint32_u *)v52;
                    if (v53 == 0x7fffffff) goto continue_b74;
                    v54 = *(uint32_u *)(v52 + 12);
                    if (v47 != v46 && (uint32_t)v54 == *(uint32_u *)(v15 + (v51 - v46) * 20 + 12)) goto continue_b74;
                    v55 = v53 + 272;
                    v56 = local_148 + v51;
                    v57 = local_130 - 8;
                    v58 = v56 - v54 - v56;
                    v44 = v56;
                    while (v44 <= v57) {
                        v59 = *(uint64_u *)(v58 + v44);
                        v60 = *(uint64_u *)v44;
                        if (v59 != v60) {
                            v61 = ((uint32_t)(v59 == v60 ? v56 : ctz64(v59 ^ v60)) >> 3) - (uint32_t)(local_148 + v51) + (uint32_t)v44;
                            goto L_b41;
                        }
                        v44 = v44 + 8;
                    }
                    v62 = (uint32_t)v44 - (uint32_t)v56;
                    v63 = v62 + v56;
                    if (v63 >= local_130) {
                        v44 = (uint32_t)v62;
                        v61 = (uint32_t)v44;
                        v51 = local_140;
                    } else {
                        v64 = local_130;
                        v44 = (uint32_t)v62;
                        while (*(uint8_t *)v63 == *(uint8_t *)(v63 + v58)) {
                            v65 = (uint32_t)v44 + 1;
                            if (v65 + v56 >= v64) {
                                v44 = (uint32_t)v65;
                                break;
                            }
                            v63 = v63 + 1;
                            v44 = (uint32_t)v65;
                        }
                        v50 = local_160;
                        v61 = (uint32_t)v44;
                        v51 = local_140;
                    }
                L_b41:
                    if ((uint32_t)v61 == 0) {
                        v15 = (void *)local_158;
                        v37 = v55;
                    } else {
                        v66 = v55 + v48;
                        if ((int32_t)v61 > 90) {
                            a1 = (void *)local_158;
                            v67 = local_168 + (uint32_t)v61;
                            local_168 = v67;
                            v68 = a1 + (int64_t)v67 * 20;
                            if (v66 < *(int32_u *)v68) {
                                *(uint32_u *)v68 = v66;
                                *(uint32_u *)(v68 + 4) = v61;
                                *(uint32_u *)(v68 + 8) = v49;
                                *(uint32_u *)(v68 + 12) = v54;
                                *(uint32_u *)(v68 + 16) = 0;
                            }
                            local_134 = v67;
                            v9 = (uint32_t)v67;
                            v8 = v67;
                            goto continue_b155;
                        }
                        if ((int32_t)v61 < 16) {
                            v15 = (void *)local_158;
                            v69 = v15 + (int64_t)(int32_t)(local_168 + (uint32_t)v61) * 20;
                            if (v66 < *(int32_u *)v69) {
                                *(uint32_u *)v69 = v66;
                                *(uint32_u *)(v69 + 4) = v61;
                                *(uint32_u *)(v69 + 8) = v49;
                                *(uint32_u *)(v69 + 12) = v54;
                                *(uint32_u *)(v69 + 16) = 0;
                            }
                            v70 = (int32_t)v61;
                            v71 = local_140 + local_148 + v70;
                            v72 = *(uint64_u *)(v71 - v54) ^ *(uint64_u *)v71;
                            v44 = ~v72;
                            v73 = (v72 + 0xfefefefefefefeff) & v44 & 0x8080808080808080;
                            v74 = local_168;
                            v75 = v73 == 0;
                            if (v75) {
                                v76 = v74;
                            } else {
                                v77 = v75 ? 0 : ctz64(v73);
                                v78 = v77 >> 3;
                                if ((int32_t)((uint32_t)(v78 + v61) + v74) >= (int32_t)a6) {
                                    v76 = v74;
                                } else {
                                    v79 = (void *)(v78 + v70 + (local_140 + local_148));
                                    v80 = sub_14112e580(v79, v79 - v54, local_130);
                                    v15 = (void *)local_158;
                                    v50 = local_160;
                                    if ((int32_t)v80 < 1) {
                                        v44 = __clobbered_rdx;
                                    } else {
                                        v81 = (v78 << 8) + 272 + v66;
                                        v82 = (int32_t)v80 < 15 ? (uint32_t)v80 : 15;
                                        v83 = v15 + (int64_t)(int32_t)(v82 + v78 + (uint32_t)v61 + local_168) * 20;
                                        if (v81 >= *(int32_u *)v83) {
                                            v44 = (uint32_t)v82;
                                        } else {
                                            v84 = v83 + 16;
                                            *(uint8_t *)v84 = (uint8_t)(v77 >> 3);
                                            *(uint32_u *)v84 = *(uint32_u *)v84 & 0xff;
                                            v85 = v82 << 8;
                                            *(uint32_u *)v84 = *(uint32_u *)v84 | v85;
                                            *(uint32_u *)v83 = v81;
                                            *(uint32_u *)(v83 + 4) = v61;
                                            *(uint32_u *)(v83 + 8) = v49;
                                            *(uint32_u *)(v83 + 12) = v54;
                                            v44 = v85;
                                        }
                                    }
                                    v76 = local_168;
                                }
                            }
                            if ((int32_t)v61 < 3) {
                                v37 = v66;
                                goto continue_b74;
                            }
                            v86 = v61 - 1;
                            v87 = v15 + (int64_t)(int32_t)(v86 + v76) * 20;
                            if (v66 >= *(int32_u *)v87) {
                                v37 = v66;
                                v44 = v86;
                            } else {
                                *(uint32_u *)v87 = v66;
                                *(uint32_u *)(v87 + 4) = v86;
                                *(uint32_u *)(v87 + 8) = v49;
                                *(uint32_u *)(v87 + 12) = v54;
                                *(uint32_u *)(v87 + 16) = 0;
                                v37 = v66;
                                v44 = v86;
                            }
                        } else {
                            v88 = v61 - 15;
                            if (v88 < 2) {
                                v89 = v88;
                                v44 = (uint32_t)v66;
                            } else {
                                v44 = (uint32_t)v66;
                                v90 = v88;
                                do {
                                    v44 = (uint32_t)v44 + 272;
                                    v91 = v90 - (v90 < 15 ? v90 : 15);
                                    v90 = v91;
                                } while (v90 > 1);
                                v89 = v91;
                            }
                            v92 = (uint32_t)v61 - v89;
                            v15 = (void *)local_158;
                            v93 = v15 + (int64_t)(int32_t)(local_168 + v92) * 20;
                            if ((int32_t)v44 < *(int32_u *)v93) {
                                *(uint32_u *)v93 = v44;
                                *(uint32_u *)(v93 + 4) = v92;
                                *(uint32_u *)(v93 + 8) = v49;
                                *(uint32_u *)(v93 + 12) = v54;
                                *(uint32_u *)(v93 + 16) = 0;
                            }
                            v94 = (struct s_141159a60_33 *)local_120;
                            v95 = v15 + v51 * 20;
                            v96 = v95 + 300;
                            if (v66 < *(int32_u *)v96) {
                                *(uint32_u *)v96 = v66;
                                v94->f0x130_32 = 15;
                                v94->f0x134_32 = v49;
                                v94->f0x138_32 = v54;
                                v94->f0x13c_32 = 0;
                            }
                            v97 = v95 + 280;
                            if (v66 >= *(int32_u *)v97) {
                                v37 = v66;
                            } else {
                                *(uint32_u *)v97 = v66;
                                v94->f0x11c_32 = 14;
                                v94->f0x120_32 = v49;
                                v94->f0x124_32 = v54;
                                v94->f0x128_32 = 0;
                                v37 = v66;
                            }
                        }
                    }
                continue_b74:
                    v98 = v49 + 1;
                    v47 = v47 + 1;
                    v48 = v48 + 256;
                    v49 = v98;
                } while (v49 <= v50);
                v11 = local_140;
                v45 = *(uint32_u *)local_150;
            }
            v99 = a12;
            v100 = (v11 << 5) + local_118;
            if (*(int32_u *)v100 < v99) {
                a1 = (void *)local_158;
                v101 = local_168 + 1;
                v8 = local_134;
                local_168 = v101;
                v9 = v101;
            } else {
                local_160 = 0;
                v102 = 0;
                v103 = v99;
                v104 = 0;
                v105 = 0;
                v106 = 0;
                v107 = 0;
                v108 = 0;
                do {
                    v109 = (void *)(v100 + (v102 << 3));
                    v110 = *(uint32_u *)v109;
                    if (v110 < v103) break;
                    v111 = local_140 + local_148;
                    v112 = local_130;
                    v113 = *(uint32_u *)(v109 + 4);
                    if (v111 + v110 <= v112) {
                        v114 = v110;
                    } else {
                        v114 = (uint32_t)v112 - (uint32_t)v111;
                    }
                    if (v113 >= local_128) {
                        v108 = local_160;
                    } else {
                        if (v113 > 7) {
                            v108 = v113;
                        } else {
                            v115 = v113;
                            do {
                                v116 = v115 + v113;
                                v115 = v116;
                            } while (v115 < 8);
                            if ((int64_t)(uint64_t)v116 > (int64_t)(v111 - a14)) {
                                v108 = local_160;
                                goto continue_b97;
                            }
                            v44 = v111 - v116;
                            if (v45 == *(uint32_u *)v44) {
                                v114 = (uint32_t)(sub_14112e580(v111 + 4, v44 + 4, v112) + 4);
                                v44 = __clobbered_rdx;
                                v45 = *(uint32_u *)local_150;
                            } else {
                                v114 = 0;
                            }
                            if (v114 < (int32_t)a12) {
                                v108 = local_160;
                                goto continue_b97;
                            }
                            v108 = v116;
                        }
                        v44 = (uint32_t)v108 == 0 ? v44 : (uint64_t)(31 - clz32((uint32_t)v108));
                        if (v114 < *(int32_u *)(local_188 + ((uint64_t)(31 - (uint32_t)v44) << 2) + 176)) {
                            v108 = local_160;
                        } else {
                            v104 = v104 + 1;
                            v117 = (uint64_t)local_188 + (v105 << 3);
                            *(uint32_u *)(v117 + 136) = v114;
                            *(uint32_u *)(v117 + 140) = v108;
                            v105 = v105 + 1;
                            v118 = (uint32_t)v108 > 0xffff ? 1 : (uint32_t)v106;
                            if (v114 <= v107) {
                                v106 = v118;
                                v108 = local_160;
                            } else {
                                local_160 = v108;
                                v106 = v114 > 90 ? 1 : v118;
                                v107 = v114;
                            }
                        }
                    }
                continue_b97:
                    v103 = a12;
                    v102 = v102 + 1;
                } while (v102 < 4);
                v119 = local_140 + local_148;
                if (v45 == *(uint32_u *)(v119 - 8)) {
                    v120 = (uint32_t)(sub_14112e580(v119 + 4, v119 - 4, local_130) + 4);
                    v103 = a12;
                } else {
                    v120 = 0;
                }
                if (v120 >= v103) {
                    v104 = v104 + 1;
                    v121 = (uint64_t)local_188 + (v105 << 3);
                    *(uint32_u *)(v121 + 136) = v120;
                    *(uint32_u *)(v121 + 140) = 8;
                    if (v120 > v107) {
                        v106 = v120 > 90 ? 1 : (uint32_t)v106;
                        v107 = v120;
                        v108 = 8;
                    }
                }
                if (v104 == 0) {
                    a1 = (void *)local_158;
                    v122 = local_168 + 1;
                    v8 = local_134;
                    local_168 = v122;
                    v9 = v122;
                } else {
                    v123 = v104;
                    *(uint64_u *)local_150 = v123;
                    if (v106 != 0) {
                        v124 = local_164;
                        v125 = *(uint32_u *)local_120;
                        if (v124 == 0) {
                            v126 = (uint32_t)v125;
                            v127 = 0;
                        } else {
                            v128 = local_138 + 272;
                            if (v128 >= v125) {
                                v126 = (uint32_t)v125;
                                v127 = 0;
                            } else {
                                v126 = (uint32_t)v128;
                                v127 = v124;
                            }
                        }
                        v129 = local_168;
                        if (v107 >= 91) {
                            v130 = v129 + v107;
                            v131 = v126 + 336;
                            a1 = (void *)local_158;
                            local_168 = v130;
                            v132 = a1 + (int64_t)v130 * 20;
                            if (v131 < *(int32_u *)v132) {
                                *(uint32_u *)v132 = v131;
                                *(uint32_u *)(v132 + 4) = v107;
                                *(uint32_u *)(v132 + 8) = v127;
                                *(uint32_u *)(v132 + 12) = v108;
                                *(uint32_u *)(v132 + 16) = 0;
                            }
                            local_134 = v130;
                            v9 = (uint32_t)v130;
                            v8 = v130;
                            goto continue_b155;
                        }
                        v133 = (void *)local_158;
                        v134 = *(uint32_u *)(v133 + (int64_t)(int32_t)(v129 - v127) * 20 + 12);
                        if (v104 >= 1) {
                            v135 = 0;
                            v136 = v129;
                            do {
                                v137 = (uint64_t)local_188 + (v135 << 3);
                                v138 = *(uint32_u *)(v137 + 140);
                                v139 = *(uint32_u *)(v137 + 136);
                                if (v138 < 65536 || (uint32_t)v138 == v134) {
                                    v108 = v139;
                                    goto continue_b136;
                                }
                                if (v139 < (int32_t)a13) {
                                    v108 = v139;
                                    break;
                                }
                                if (v139 - 5 > 23) {
                                    v140 = v139 - 29;
                                } else {
                                    v140 = 0xffffffff;
                                }
                                v141 = ((int32_t)(v138 - (uint32_t)v136 + a8) < 12582912 ? (uint32_t)1232 : 1488) + (uint32_t)v126;
                                if (v138 < 1048577) {
                                    v142 = v141;
                                } else {
                                    v142 = v141 + 128;
                                }
                                v143 = v138 < 4194305 ? (uint32_t)v142 : (uint32_t)(v142 + 512);
                                if ((int32_t)v140 < 0) {
                                    v144 = v143;
                                } else {
                                    v144 = v143 + (v140 > 251 ? (uint32_t)792 : 280);
                                }
                                v145 = v133 + (int64_t)(int32_t)(v139 + v136) * 20;
                                if (v144 < *(int32_u *)v145) {
                                    *(uint32_u *)v145 = v144;
                                    *(uint32_u *)(v145 + 4) = v139;
                                    *(uint32_u *)(v145 + 8) = v127;
                                    *(uint32_u *)(v145 + 12) = v138;
                                    *(uint32_u *)(v145 + 16) = 0;
                                }
                                v146 = (int32_t)v136 + local_148 + v139;
                                v147 = *(uint64_u *)(v146 - v138) ^ *(uint64_u *)v146;
                                v148 = (v147 + 0xfefefefefefefeff) & ~v147 & 0x8080808080808080;
                                v149 = v148 == 0;
                                if (v149) {
                                    v133 = (void *)local_158;
                                } else {
                                    v150 = v149 ? 0 : ctz64(v148);
                                    v151 = v150 >> 3;
                                    if ((int32_t)(v151 + v139 + (uint32_t)v136) >= (int32_t)a6) {
                                        v133 = (void *)local_158;
                                    } else {
                                        v152 = (void *)(v151 + (uint64_t)v139 + (local_140 + local_148));
                                        v153 = sub_14112e580(v152, v152 - v138, local_130);
                                        v154 = local_168;
                                        v133 = (void *)local_158;
                                        v123 = *(uint64_u *)local_150;
                                        if ((int32_t)v153 >= 1) {
                                            v155 = (v151 << 8) + 272 + v144;
                                            v156 = (int32_t)v153 < 15 ? (uint32_t)v153 : 15;
                                            v157 = v133 + (int64_t)(int32_t)(v156 + v151 + v139 + v154) * 20;
                                            if (v155 < *(int32_u *)v157) {
                                                v158 = v157 + 16;
                                                *(uint8_t *)v158 = (uint8_t)(v150 >> 3);
                                                *(uint32_u *)v158 = *(uint32_u *)v158 & 0xff;
                                                *(uint32_u *)v158 = *(uint32_u *)v158 | (v156 << 8);
                                                *(uint32_u *)v157 = v155;
                                                *(uint32_u *)(v157 + 4) = v139;
                                                *(uint32_u *)(v157 + 8) = v127;
                                                *(uint32_u *)(v157 + 12) = v138;
                                            }
                                        }
                                        v136 = v154;
                                    }
                                }
                                if (v139 <= (int32_t)a13) {
                                    v108 = v139;
                                    goto continue_b136;
                                }
                                v159 = v139 - 1;
                                v160 = v133 + (int64_t)(int32_t)(v159 + v136) * 20;
                                if (v144 >= *(int32_u *)v160) {
                                    v108 = v159;
                                } else {
                                    *(uint32_u *)v160 = v144;
                                    *(uint32_u *)(v160 + 4) = v159;
                                    *(uint32_u *)(v160 + 8) = v127;
                                    *(uint32_u *)(v160 + 12) = v138;
                                    *(uint32_u *)(v160 + 16) = 0;
                                    v108 = v159;
                                }
                            continue_b136:
                                v135 = v135 + 1;
                            } while (v135 < v123);
                        }
                    }
                    v161 = local_138;
                    v162 = v161 + 784;
                    if (v123 < 1) {
                        a1 = (void *)local_158;
                        v163 = local_168 + 1;
                        v8 = local_134;
                        local_168 = v163;
                        v9 = v163;
                    } else {
                        v164 = 0;
                        do {
                            v165 = (uint64_t)local_188 + (v164 << 3);
                            v166 = *(uint32_u *)(v165 + 140);
                            v167 = *(uint32_u *)(v165 + 136);
                            if (v166 > 65535) goto continue_b153;
                            v168 = (void *)local_158;
                            if (v167 < 16) {
                                v169 = local_168;
                                v170 = v168 + (int64_t)(v167 + v169) * 20;
                                if (v162 < *(int32_u *)v170) {
                                    *(uint32_u *)(v170 + 8) = local_164;
                                    *(uint32_u *)v170 = v162;
                                    *(uint32_u *)(v170 + 4) = v167;
                                    *(uint32_u *)(v170 + 12) = v166;
                                    *(uint32_u *)(v170 + 16) = 0;
                                }
                                v171 = v169 + local_148;
                                v172 = v167 + v171;
                                v173 = *(uint64_u *)(v172 - v166) ^ *(uint64_u *)v172;
                                v174 = (v173 + 0xfefefefefefefeff) & ~v173 & 0x8080808080808080;
                                v175 = v174 == 0;
                                if (v175) {
                                    v176 = local_164;
                                } else {
                                    v177 = v175 ? (uint64_t)v108 : ctz64(v174);
                                    v178 = v177 >> 3;
                                    if ((int32_t)(v178 + v167 + v169) >= (int32_t)a6) {
                                        v108 = v178;
                                        v176 = local_164;
                                    } else {
                                        v179 = (void *)(v178 + (uint64_t)v167 + v171);
                                        v180 = sub_14112e580(v179, v179 - v166, local_130);
                                        v123 = *(uint64_u *)local_150;
                                        if ((int32_t)v180 < 1) {
                                            v108 = v178;
                                            v176 = local_164;
                                        } else {
                                            v181 = v161 + 1056 + (v178 << 8);
                                            v182 = (int32_t)v180 < 15 ? (uint32_t)v180 : 15;
                                            v183 = v168 + (int64_t)(int32_t)(v182 + v178 + v167 + v169) * 20;
                                            if (v181 >= *(int32_u *)v183) {
                                                v108 = v178;
                                                v176 = local_164;
                                            } else {
                                                v184 = v183 + 16;
                                                *(uint8_t *)v184 = (uint8_t)(v177 >> 3);
                                                *(uint32_u *)v184 = *(uint32_u *)v184 & 0xff;
                                                *(uint32_u *)v183 = v181;
                                                v185 = local_164;
                                                *(uint32_u *)v184 = *(uint32_u *)v184 | (v182 << 8);
                                                *(uint32_u *)(v183 + 4) = v167;
                                                *(uint32_u *)(v183 + 8) = v185;
                                                *(uint32_u *)(v183 + 12) = v166;
                                                v176 = v185;
                                                v108 = v178;
                                            }
                                        }
                                    }
                                }
                                v186 = a12;
                                if (v167 <= v186) goto continue_b153;
                                v187 = v167 - 1;
                                v188 = v168 + (int64_t)(int32_t)(v187 + v169) * 20;
                                if (v162 < *(int32_u *)v188) {
                                    *(uint32_u *)v188 = v162;
                                    *(uint32_u *)(v188 + 4) = v187;
                                    *(uint32_u *)(v188 + 8) = v176;
                                    *(uint32_u *)(v188 + 12) = v166;
                                    *(uint32_u *)(v188 + 16) = 0;
                                }
                                if (v167 <= v186 + 1) goto continue_b153;
                                v189 = v167 - 2;
                                v190 = v168 + (int64_t)(int32_t)(v189 + v169) * 20;
                                if (v162 < *(int32_u *)v190) {
                                    *(uint32_u *)v190 = v162;
                                    *(uint32_u *)(v190 + 4) = v189;
                                    *(uint32_u *)(v190 + 8) = v176;
                                    *(uint32_u *)(v190 + 12) = v166;
                                    *(uint32_u *)(v190 + 16) = 0;
                                }
                            } else {
                                v191 = local_140;
                                v192 = local_164;
                                v193 = (uint64_t)v168 + v191 * 20 + 300;
                                if (v162 < *(int32_u *)v193) {
                                    *(uint32_u *)v193 = v162;
                                    v194 = (struct s_141159a60_34 *)local_120;
                                    v194->f0x130_32 = 15;
                                    v194->f0x134_32 = v192;
                                    v194->f0x138_32 = v166;
                                    v194->f0x13c_32 = 0;
                                }
                                v108 = 15;
                                v195 = 15;
                                v196 = v162;
                                for (;;) {
                                    v197 = v167 - (uint32_t)v108;
                                    if (v197 > 14) {
                                        v198 = 15;
                                        v199 = 15;
                                    } else {
                                        v198 = v167 - v195;
                                        if (v198 <= 1) break;
                                        v199 = v197;
                                    }
                                    v195 = v195 + v198;
                                    v200 = (uint32_t)v108 + v199;
                                    v201 = v196 + 272;
                                    v202 = v168 + (v195 + v191) * 20;
                                    if (v201 >= *(int32_u *)v202) {
                                        v108 = v200;
                                        v196 = v201;
                                    } else {
                                        *(uint32_u *)v202 = v201;
                                        *(uint32_u *)(v202 + 4) = v200;
                                        *(uint32_u *)(v202 + 8) = v192;
                                        *(uint32_u *)(v202 + 12) = v166;
                                        *(uint32_u *)(v202 + 16) = 0;
                                        v108 = v200;
                                        v196 = v201;
                                    }
                                }
                                if ((uint32_t)v167 == (uint32_t)v108) {
                                    v203 = (int32_t)v108;
                                    v204 = v191 + local_148;
                                    v205 = v203 + v204;
                                    v206 = *(uint64_u *)(v205 - v166) ^ *(uint64_u *)v205;
                                    v207 = (v206 + 0xfefefefefefefeff) & ~v206 & 0x8080808080808080;
                                    v208 = v207 == 0;
                                    if (!v208) {
                                        v209 = local_168;
                                        v210 = v208 ? (uint64_t)v167 : ctz64(v207);
                                        v211 = v210 >> 3;
                                        if ((int32_t)((uint32_t)(v211 + (uint64_t)v108) + v209) < (int32_t)a6) {
                                            v212 = (void *)(v211 + v203 + v204);
                                            v213 = sub_14112e580(v212, v212 - v166, local_130);
                                            v123 = *(uint64_u *)local_150;
                                            if ((int32_t)v213 >= 1) {
                                                v214 = (v211 << 8) + 272 + v196;
                                                v215 = (int32_t)v213 < 15 ? (uint32_t)v213 : 15;
                                                v216 = v168 + (int64_t)(int32_t)(v215 + v211 + (uint32_t)v108 + v209) * 20;
                                                if (v214 < *(int32_u *)v216) {
                                                    v217 = v216 + 16;
                                                    *(uint8_t *)v217 = (uint8_t)(v210 >> 3);
                                                    *(uint32_u *)v217 = *(uint32_u *)v217 & 0xff;
                                                    *(uint32_u *)v216 = v214;
                                                    v218 = local_164;
                                                    *(uint32_u *)v217 = *(uint32_u *)v217 | (v215 << 8);
                                                    *(uint32_u *)(v216 + 4) = v108;
                                                    *(uint32_u *)(v216 + 8) = v218;
                                                    *(uint32_u *)(v216 + 12) = v166;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        continue_b153:
                            v164 = v164 + 1;
                        } while (v164 < v123);
                        a1 = (void *)local_158;
                        v219 = local_168 + 1;
                        v8 = local_134;
                        local_168 = v219;
                        v9 = v219;
                    }
                }
            }
        continue_b155:
            v220 = a6;
            v7 = a5;
            v3 = (void *)local_148;
            v10 = v220;
        } while ((int32_t)v9 < v10);
        v6 = (uint32_t)v220;
        a2 = (void *)local_110;
    }
    v221 = a9;
    v222 = v6 - 16;
    v223 = v7 > v222 ? v7 : v222;
    v224 = a1 + (int64_t)v223 * 20;
    v225 = (uint32_t)((v221 - v223) << 8);
    v226 = 0x7fffffff;
    v227 = v223;
    v228 = 0;
    while (v227 <= v221) {
        v229 = *(uint32_u *)v224;
        if (v229 == 0x7fffffff) goto continue_b162;
        v230 = v225 + v229;
        if (v230 < v226) {
            v226 = v230;
            v228 = v227;
        }
    continue_b162:
        v231 = v227 + 1;
        v224 = v224 + 20;
        v225 = (uint32_t)v225 - 256;
        v227 = v231;
    }
    if (v8 < (int32_t)v6) {
        v228 = (int32_t)(((v221 - v8) << 8) + *(uint32_u *)(a1 + (int64_t)v8 * 20)) < v226 ? v8 : v228;
    }
    *(uint32_u *)local_108 = v228;
    *(uint32_u *)a2 = *(uint32_u *)(a1 + (int64_t)v228 * 20 + 12);
    return;
}
