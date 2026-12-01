/* sub_14028fb00 @ 0x14028fb00
 * 4054 bytes, 196 blocks, 1002 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028fd60 sqrtf (import)
 *   0x14028fe82 sub_1402c4250
 *   0x14028fed8 sub_1402c4290
 *   0x14028ffd6 sub_1402c4250
 *   0x140290026 memcpy (import)
 *   0x140290058 sub_1402c4290
 *   0x1402900b9 sub_1402c4250
 *   0x140290108 memcpy (import)
 *   0x140290148 sub_1402c4290
 *   0x1402901b1 sub_1402c4250
 *   0x140290200 memcpy (import)
 *   0x14029024a sub_1402c4290
 *   0x140290281 memset (import)
 *   0x1402902c1 sub_1402c4250
 *   0x14029030f memcpy (import)
 *   0x140290348 sub_1402c4290
 *   0x140290384 memset (import)
 *   0x1402903ab memset (import)
 *   0x1402903c1 memset (import)
 *   0x14029062c sqrtf (import)
 *   0x1402908d0 sqrtf (import)
 *   0x140290963 sub_14029ae10
 *   0x140290a0f sub_14029ae10
 *   0x140290a48 sub_1402c4290
 *   0x140290a5a sub_1402c4290
 *   0x140290a6d sub_1402c4290
 *   0x140290a7d sub_1402c4290
 * structure: 98 ifs, 0 switches, 18 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: void sub_14028fb00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028fb00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14028fb00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[12];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[12];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[4];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[12];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028fb00_0) == 192, "");

struct s_14028fb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028fb00_32) == 4, "");

// 0x14028fb00 sub_14028fb00 (4054 bytes)
// likely: that there is no result (heuristic)
void sub_14028fb00(struct s_14028fb00_0 *a1)
{
    int32_t v1, v2, v14, v16, v18, v19, v20, v33, v49, v51, v55, v56, v57, v58, v60, v69, v73, v74, v84,
        v85, v86, v92, v93, v96, v98, v105, v107, v120, v124, v129, v131, v132, v137, v160, v163, v169,
        v200, v202;
    void *v3, *v4, *v5, *v6, *v10, *v11, *v12, *v13, *v24, *v35, *v37, *v38, *v39, *v50, *v71, *v78, *v82,
        *v91, *v95, *v97, *v103, *v106, *v112, *v115, *v118, *v119, *v122, *v123, *v127, *v139, *v148,
        *v176, *v186, *v187, *v190;
    uint64_t v7, v8, v15, v17, v34, v59, v61, v62, v63, v64, v70, v75, v77, v79, v81, v87, v88, v90, v101,
        v108, v109, v111, v114, v128, v136, v164, v166, v167, v177, v185, v196, v198;
    uint32_t v9, v22, v30, v32, v36, v65, v66, v72, v76, v83, v116, v126, v192, v194, v195, v199;
    int64_t v21, v23, v99, v102, v104, v117, v130;
    int16_t v25, v26, v28, v29;
    bool v27, v80, v89, v94, v100, v110, v113;
    struct s_14028fb00_32 *v31;
    float v40, v41, v42, v43, v45, v46, v47, v48, v52, v53, v54, v121, v125, v133, v134, v135, v138, v140,
        v141, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v161, v162, v165, v168, v170, v171, v172, v173, v174, v175, v178, v179, v180, v181,
        v182, v183, v184, v188, v189, v191, v193, v197, v201;
    uint128_t v44;
    uint16_t v67, v68;
    uint8_t local_1b8[4];
    uint8_t local_1b4[4];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_194[8];
    uint64_t local_188;
    uint8_t local_180;
    uint8_t local_174[8];
    uint64_t local_168;
    uint8_t local_160;
    uint8_t local_154[8];
    uint64_t local_148;
    uint8_t local_140;
    uint8_t local_134[8];
    uint64_t local_128;
    uint8_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    local_180 = 1;
    local_100 = 0;
    local_188 = 0;
    *(uint64_u *)local_194 = 0;
    local_160 = 1;
    local_168 = 0;
    *(uint64_u *)local_174 = 0;
    local_140 = 1;
    local_148 = 0;
    *(uint64_u *)local_154 = 0;
    local_120 = 1;
    local_128 = 0;
    *(uint64_u *)local_134 = 0;
    local_1a4 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = v1;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
        v11 = NULL;
        v12 = NULL;
        v13 = NULL;
        v14 = 0;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v15 = 0;
        v16 = 0;
        do {
            v17 = v7 * 48;
            local_118 = v17;
            v18 = *(uint32_u *)(v17 + a1->f0x40_64 + 4);
            local_1ac = v18;
            local_110 = 0;
            if (v18 < 1) goto continue_b151;
            v19 = 1;
            v20 = v18;
            v21 = 0;
            v22 = 1;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(v17 + a1->f0x40_64 + 16);
                v25 = *(uint16_u *)(v24 + ((int64_t)(v19 % v20) << 2));
                v26 = *(uint16_u *)(v24 + (v21 << 2));
                *(uint16_u *)local_1b8 = v26;
                *(uint16_u *)&local_1b8[2] = v25;
                v27 = v25 <= v26;
                if (!v27) {
                    *(uint16_u *)local_1b8 = v25;
                    *(uint16_u *)&local_1b8[2] = v26;
                }
                v28 = v27 ? v26 : v25;
                *(uint16_u *)shadow_2 = v28;
                v29 = v27 ? v25 : v26;
                *(uint16_u *)shadow_1 = v29;
                v30 = (((int32_t)v29 << 16) + v28) & (uint32_t)(v8 - 1);
                if (v30 >= v9) {
                    v31 = NULL;
                } else {
                    v32 = *(uint32_u *)(v10 + ((int64_t)(int32_t)v30 << 2));
                    if (v32 == -1) {
                        v31 = NULL;
                    } else {
                        v33 = v32;
                        for (;;) {
                            v34 = (int64_t)v33 << 2;
                            v35 = v11 + v34;
                            if ((uint16_t)v28 == *(uint16_u *)v35 && (uint16_t)v29 == *(uint16_u *)(v35 + 2)) break;
                            v36 = *(uint32_u *)(v12 + v34);
                            if (v36 == -1) {
                                v33 = v36;
                                break;
                            }
                            v33 = v36;
                        }
                        if (v33 == -1) {
                            v31 = NULL;
                        } else {
                            v31 = v13 + ((int64_t)v33 << 2);
                        }
                    }
                }
                v37 = (void *)a1->f0x20_64;
                v38 = v37 + ((int64_t)v29 << 4);
                v39 = v37 + ((int64_t)v28 << 4);
                v40 = *(float_u *)(v38 + 8) - *(float_u *)(v39 + 8);
                v41 = *(float_u *)(v38 + 4) - *(float_u *)(v39 + 4);
                v42 = *(float_u *)v38 - *(float_u *)v39;
                *(uint32_u *)&local_f8[12] = 0;
                v43 = v42 * v42 + v41 * v41 + v40 * v40;
                if (0.0f > v43) {
                    v44 = sqrtf((int64_t)v28 << 1, v37, (uint16_t)v29, 0) /* likely */;
                } else {
                    v44 = (uint128_t)as_u32(f32_sqrt(v43));
                }
                v45 = 1.0f / as_f32((uint32_t)v44);
                v46 = v45 * v42;
                *(float_u *)local_f8 = v46;
                v47 = v45 * v41;
                *(float_u *)&local_f8[4] = v47;
                v48 = v45 * v40;
                *(float_u *)&local_f8[8] = v48;
                v49 = a1->f0x54_32;
                if (v49 >= 1) {
                    v50 = (void *)(a1->f0x60_64 + 4);
                    v51 = 0;
                    do {
                        v52 = *(float_u *)(v50 + 4);
                        v53 = *(float_u *)v50;
                        v54 = *(float_u *)(v50 - 4);
                        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v54 - v46) & 0x7fffffff7fffffff)) > 1e-6)) {
                            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v53 - v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) > 1e-6)) {
                                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v52 - v48) & 0x7fffffff7fffffff)) > 1e-6)) goto L_b49;
                            }
                        }
                        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v54 + v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) > 1e-6) goto continue_b26;
                        if (!((double)as_f32((uint32_t)(insert128(0x3f800000, as_u32(v47 + v53), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6)) {
                            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v52 + v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) > 1e-6)) goto L_b49;
                        }
                    continue_b26:
                        v55 = v51 + 1;
                        v50 = v50 + 16;
                        v51 = v55;
                    } while (v51 < v49);
                }
                v56 = a1->f0x58_32;
                if (v49 != v56) {
                    v57 = v49;
                } else {
                    if (v49 != 0) {
                        v58 = v49 << 1;
                    } else {
                        v58 = 1;
                    }
                    if (v56 >= v58) {
                        v57 = v49;
                    } else {
                        if (v58 == 0) {
                            v59 = 0;
                        } else {
                            v59 = sub_1402c4250((int64_t)v58 << 4, 16) /* likely */;
                        }
                        v60 = a1->f0x54_32;
                        if (v60 < 1) {
                            v57 = v60;
                        } else {
                            v61 = v59;
                            v62 = v60;
                            do {
                                if (v61 != 0) {
                                    *(uint128_u *)v61 = *(uint128_u *)(v61 - v59 + a1->f0x60_64);
                                }
                                v61 = v61 + 16;
                                v62 = v62 - 1;
                            } while (v62 != 0);
                            v57 = a1->f0x54_32;
                        }
                        v63 = a1->f0x60_64;
                        if (v63 != 0) {
                            if (a1->f0x68_8 != 0) {
                                sub_1402c4290(v63);
                            }
                            v57 = a1->f0x54_32;
                        }
                        a1->f0x68_8 = 1;
                        a1->f0x60_64 = v59;
                        a1->f0x58_32 = v58;
                        v10 = v3;
                    }
                    v12 = v4;
                }
                v64 = ((int64_t)v57 << 4) + a1->f0x60_64;
                if (v64 == 0) {
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                } else {
                    *(uint128_u *)v64 = *(uint128_u *)local_f8;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                }
            L_b49:
                if (v31 == NULL) {
                    *(uint16_u *)&local_1b4[2] = 0xffff;
                    *(uint16_u *)local_1b4 = v16;
                    v65 = *(uint32_u *)local_194;
                    if (v30 < v65) {
                        v66 = *(uint32_u *)(v10 + ((int64_t)(int32_t)v30 << 2));
                        if (v66 != -1) {
                            v67 = *(uint16_u *)shadow_1;
                            v68 = *(uint16_u *)shadow_2;
                            v69 = v66;
                            for (;;) {
                                v70 = (int64_t)v69 << 2;
                                v71 = v11 + v70;
                                if (v68 == *(uint16_u *)v71 && v67 == *(uint16_u *)(v71 + 2)) break;
                                v72 = *(uint32_u *)(v12 + v70);
                                if (v72 == -1) {
                                    v69 = v72;
                                    break;
                                }
                                v69 = v72;
                            }
                            if (v69 != -1) {
                                *(uint32_u *)(v5 + ((int64_t)v69 << 2)) = *(uint32_u *)local_1b4;
                                v9 = v65;
                                v13 = v5;
                                v14 = v16;
                                goto continue_b149;
                            }
                        }
                    }
                    v73 = *(uint32_u *)local_154;
                    local_1b0 = v73;
                    if ((uint32_t)v73 != (uint32_t)v8) {
                        v74 = v73;
                        v75 = v8;
                    } else {
                        if (v73 != 0) {
                            v76 = v73 << 1;
                        } else {
                            v76 = 1;
                        }
                        if ((int32_t)v8 >= (int32_t)v76) {
                            v74 = v73;
                            v75 = v8;
                        } else {
                            if (v76 == 0) {
                                v77 = (uint32_t)v73;
                                v78 = NULL;
                            } else {
                                v78 = (void *)sub_1402c4250((int64_t)(int32_t)v76 << 2, 16) /* likely */;
                                v77 = *(uint32_u *)local_154;
                            }
                            v79 = (int32_t)v77;
                            v80 = (int32_t)v77 < 1;
                            if (!v80 && (uint32_t)v77 >= 4) {
                                v81 = (int64_t)(int32_t)(v77 - 1) << 2;
                                if ((uint64_t)v78 > (uint64_t)v5 + v81 || (uint64_t)v78 + v81 < (uint64_t)v5) {
                                    memcpy(v78, v5, v79 << 2, 0) /* likely */;
                                    goto L_b74;
                                }
                            }
                            if (!v80) {
                                v82 = v78;
                                do {
                                    *(uint32_u *)v82 = *(uint32_u *)(v5 - (uint64_t)v78 + (uint64_t)v82);
                                    v82 = v82 + 4;
                                    v79 = v79 - 1;
                                } while (v79 != 0);
                            }
                        L_b74:
                            if (v5 != NULL) {
                                sub_1402c4290(v5);
                            }
                            local_140 = 1;
                            local_148 = (uint64_t)v78;
                            *(uint32_u *)&local_154[4] = v76;
                            v74 = *(uint32_u *)local_154;
                            v75 = v76;
                            v5 = v78;
                        }
                    }
                    *(uint32_u *)(v5 + ((int64_t)v74 << 2)) = *(uint32_u *)local_1b4;
                    *(uint32_u *)local_154 = v74 + 1;
                    v83 = *(uint32_u *)local_134;
                    v84 = *(uint32_u *)&local_134[4];
                    if (v83 != (uint32_t)v84) {
                        v85 = v83;
                    } else {
                        if (v83 != 0) {
                            v86 = v83 << 1;
                        } else {
                            v86 = 1;
                        }
                        if (v84 >= v86) {
                            v85 = v83;
                        } else {
                            if (v86 == 0) {
                                v87 = v83;
                                v6 = NULL;
                            } else {
                                v6 = (void *)sub_1402c4250((int64_t)v86 << 2, 16) /* likely */;
                                v87 = *(uint32_u *)local_134;
                            }
                            v88 = (int32_t)v87;
                            v89 = (int32_t)v87 < 1;
                            if (!v89 && (uint32_t)v87 >= 4) {
                                v90 = (int64_t)(int32_t)(v87 - 1) << 2;
                                if ((uint64_t)v6 > v90 + (uint64_t)v11 || (uint64_t)v6 + v90 < (uint64_t)v11) {
                                    memcpy(v6, v11, v88 << 2) /* likely */;
                                    goto L_b92;
                                }
                            }
                            if (!v89) {
                                v91 = v6;
                                do {
                                    *(uint32_u *)v91 = *(uint32_u *)(v11 - (uint64_t)v6 + (uint64_t)v91);
                                    v91 = v91 + 4;
                                    v88 = v88 - 1;
                                } while (v88 != 0);
                            }
                        L_b92:
                            if (v11 != NULL) {
                                sub_1402c4290(v11);
                            }
                            local_120 = 1;
                            local_128 = (uint64_t)v6;
                            *(uint32_u *)&local_134[4] = v86;
                            v85 = *(uint32_u *)local_134;
                            v11 = v6;
                        }
                    }
                    *(uint32_u *)(v11 + ((int64_t)v85 << 2)) = *(uint32_u *)local_1b8;
                    *(uint32_u *)local_134 = v85 + 1;
                    if ((int32_t)v8 >= (int32_t)v75) {
                        v92 = v30;
                    } else {
                        v93 = *(uint32_u *)local_194;
                        v94 = v93 >= (int32_t)v75;
                        if (!v94) {
                            if (v93 > (int32_t)v75) {
                                v95 = v3;
                            } else if (v94) {
                                v96 = v93;
                                v97 = v3;
                                memset(v3 + ((int64_t)v96 << 2), 0, (int64_t)(int32_t)((uint32_t)v75 - v96) << 2) /* likely */;
                                v95 = v3;
                                v3 = v97;
                            } else {
                                if (*(int32_u *)&local_194[4] >= (int32_t)v75) {
                                    v98 = v93;
                                    v95 = v3;
                                } else {
                                    if ((uint32_t)v75 == 0) {
                                        v99 = v93;
                                        v95 = NULL;
                                    } else {
                                        v95 = (void *)sub_1402c4250((int64_t)(int32_t)v75 << 2, 16) /* likely */;
                                        v99 = *(uint32_u *)local_194;
                                    }
                                    v100 = v93 < 1;
                                    if (!v100 && (uint32_t)v99 >= 4) {
                                        v101 = (int64_t)(int32_t)(v99 - 1) << 2;
                                        if ((uint64_t)v95 > (uint64_t)v3 + v101 || (uint64_t)v95 + v101 < (uint64_t)v3) {
                                            memcpy(v95, v3, (int64_t)v93 << 2) /* likely */;
                                            v102 = 0;
                                            do {
                                                v102 = v102 + 1;
                                            } while (v102 < v93);
                                            goto L_b113;
                                        }
                                    }
                                    if (!v100) {
                                        v103 = v95;
                                        v104 = v93;
                                        do {
                                            *(uint32_u *)v103 = *(uint32_u *)(v3 - (uint64_t)v95 + (uint64_t)v103);
                                            v103 = v103 + 4;
                                            v104 = v104 - 1;
                                        } while (v104 != 0);
                                    }
                                L_b113:
                                    if (v3 != NULL) {
                                        sub_1402c4290(v3);
                                    }
                                    local_180 = 1;
                                    local_188 = (uint64_t)v95;
                                    *(uint32_u *)&local_194[4] = v75;
                                    v98 = *(uint32_u *)local_194;
                                    v3 = v95;
                                }
                                memset(v95 + ((int64_t)v98 << 2), 0, (int64_t)(int32_t)((uint32_t)v75 - v98) << 2) /* likely */;
                            }
                            *(uint32_u *)local_194 = v75;
                            v105 = *(uint32_u *)local_174;
                            if ((int32_t)v75 < v105) {
                                v106 = v4;
                            } else {
                                if ((int32_t)v75 <= v105) {
                                    v107 = v105;
                                    v106 = v4;
                                } else if (*(int32_u *)&local_174[4] >= (int32_t)v75) {
                                    v107 = v105;
                                    v106 = v4;
                                } else {
                                    if ((uint32_t)v75 == 0) {
                                        v108 = (uint32_t)v105;
                                        v106 = NULL;
                                    } else {
                                        v106 = (void *)sub_1402c4250((int64_t)(int32_t)v75 << 2, 16) /* likely */;
                                        v108 = *(uint32_u *)local_174;
                                    }
                                    v109 = (int32_t)v108;
                                    v110 = (int32_t)v108 < 1;
                                    if (!v110 && (uint32_t)v108 >= 4) {
                                        v111 = (int64_t)(int32_t)(v108 - 1) << 2;
                                        if ((uint64_t)v106 > (uint64_t)v4 + v111 || (uint64_t)v106 + v111 < (uint64_t)v4) {
                                            memcpy(v106, v4, v109 << 2) /* likely */;
                                            goto L_b133;
                                        }
                                    }
                                    if (!v110) {
                                        v112 = v106;
                                        do {
                                            *(uint32_u *)v112 = *(uint32_u *)(v4 - (uint64_t)v106 + (uint64_t)v112);
                                            v112 = v112 + 4;
                                            v109 = v109 - 1;
                                        } while (v109 != 0);
                                    }
                                L_b133:
                                    if (v4 != NULL) {
                                        sub_1402c4290(v4);
                                    }
                                    local_160 = 1;
                                    local_168 = (uint64_t)v106;
                                    *(uint32_u *)&local_174[4] = v75;
                                    v107 = *(uint32_u *)local_174;
                                    v4 = v106;
                                }
                                if (v107 < (int32_t)v75) {
                                    memset(v106 + ((int64_t)v107 << 2), 0, (int64_t)(int32_t)((uint32_t)v75 - v107) << 2) /* likely */;
                                }
                            }
                            *(uint32_u *)local_174 = v75;
                            v113 = (int32_t)v75 < 1;
                            if (!v113) {
                                v114 = (int64_t)(int32_t)v75 << 2;
                                memset(v95, 0xffffffff, v114) /* likely */;
                                if (!v113) {
                                    memset(v106, 0xffffffff, v114) /* likely */;
                                }
                            }
                            if (v93 >= 1) {
                                v115 = v11;
                                v116 = 0;
                                v117 = v93;
                                do {
                                    v118 = v95 + (((((int32_t)*(int16_u *)(v115 + 2) << 16) + *(int16_u *)v115) & (int64_t)(int32_t)(v75 - 1)) << 2);
                                    *(uint32_u *)(v106 - (uint64_t)v11 + (uint64_t)v115) = *(uint32_u *)v118;
                                    *(uint32_u *)v118 = v116;
                                    v115 = v115 + 4;
                                    v116 = v116 + 1;
                                    v117 = v117 - 1;
                                } while (v117 != 0);
                            }
                        }
                        v92 = (((int32_t)*(int16_u *)shadow_1 << 16) + *(int16_u *)shadow_2) & (uint32_t)(v75 - 1);
                    }
                    v119 = v3 + ((int64_t)v92 << 2);
                    *(uint32_u *)(v4 + ((int64_t)v73 << 2)) = *(uint32_u *)v119;
                    *(uint32_u *)v119 = v73;
                    v8 = v75;
                    v10 = v3;
                    v12 = v4;
                    v14 = v16;
                } else {
                    v31->f0x2_16 = v16;
                    v14 = v16;
                }
                v9 = *(uint32_u *)local_194;
                v13 = v5;
            continue_b149:
                v21 = v23 + 1;
                local_110 = v21;
                v22 = v22 + 1;
                local_1a8 = v22;
                v19 = v22;
                v20 = v18;
                v23 = v21;
            } while (v23 < v20);
        continue_b151:
            v16 = v14 + 1;
            v7 = v15 + 1;
            local_108 = v7;
            v120 = a1->f0x34_32;
            v14 = v16;
            v15 = v7;
        } while (v14 < v120);
        v2 = v120;
    }
    *(uint32_u *)shadow_1 = 0;
    if (v2 < 1) {
        v121 = 0.0f;
    } else {
        v122 = (void *)a1->f0x20_64;
        local_118 = (uint64_t)v122;
        v123 = (void *)(a1->f0x40_64 + 16);
        v124 = 0;
        v121 = 0.0f;
        v125 = 0.0f;
        do {
            v126 = *(uint32_u *)(v123 - 12);
            *(uint32_u *)shadow_2 = v126;
            v127 = *(ptr_u *)v123;
            v128 = ((int64_t)*(int32_u *)v127 << 4) + (uint64_t)v122;
            v129 = v126 - 2;
            if (v129 < 1) goto continue_b162;
            v130 = 1;
            v131 = 2;
            v132 = v126;
            v133 = a1->f0x70_f32;
            v134 = a1->f0x74_f32;
            v135 = a1->f0x78_f32;
            do {
                v136 = *(int32_u *)(v127 + (v130 << 2));
                v137 = v131 % v132;
                v138 = *(float_u *)(v128 + 8);
                v139 = v122 + (v136 << 4);
                v140 = *(float_u *)(v139 + 8);
                v141 = v138 - v140;
                v142 = *(float_u *)(v128 + 4);
                v143 = *(float_u *)(v139 + 4);
                v144 = v142 - v143;
                v145 = *(float_u *)v128;
                v146 = *(float_u *)v139;
                v147 = v145 - v146;
                v148 = v122 + ((int64_t)*(int32_u *)(v127 + ((int64_t)v137 << 2)) << 4);
                v149 = *(float_u *)(v148 + 8);
                local_1b0 = as_u32(v149);
                v150 = v138 - v149;
                v151 = *(float_u *)(v148 + 4);
                local_1ac = as_u32(v151);
                v152 = v142 - v151;
                v153 = v145 - *(float_u *)v148;
                v154 = v152 * v147 - v153 * v144;
                v155 = v153 * v141 - v150 * v147;
                v156 = v150 * v144 - v152 * v141;
                v157 = v155 * v155 + v156 * v156 + v154 * v154;
                if (0.0f > v157) {
                    v158 = as_f32((uint32_t)sqrtf(v136 << 1, (uint32_t)v137, v122, v127) /* likely */);
                    v127 = *(ptr_u *)v123;
                    v132 = *(uint32_u *)shadow_2;
                } else {
                    v158 = f32_sqrt(v157);
                }
                v159 = v158 * 0.5f;
                v133 = (v146 + *(float_u *)v128 + *(float_u *)v148) * 0.33333334f * v159 + v133;
                a1->f0x70_f32 = v133;
                v134 = (v142 + v143 + v151) * 0.33333334f * v159 + v134;
                a1->f0x74_f32 = v134;
                v135 = (v140 + v138 + v149) * 0.33333334f * v159 + v135;
                a1->f0x78_f32 = v135;
                v125 = v125 + v159;
                local_1a4 = as_u32(v125);
                v130 = v130 + 1;
                v131 = v131 + 1;
            } while (v130 <= v129);
            v124 = *(uint32_u *)shadow_1;
            v121 = v125;
        continue_b162:
            v160 = v124 + 1;
            *(uint32_u *)shadow_1 = v160;
            v123 = v123 + 48;
            v124 = v160;
        } while (v124 < (int32_t)a1->f0x34_32);
    }
    v161 = 1.0f / v121;
    a1->f0x70_f32 = v161 * a1->f0x70_f32;
    a1->f0x74_f32 = v161 * a1->f0x74_f32;
    v162 = v161 * a1->f0x78_f32;
    a1->f0x78_f32 = v162;
    a1->f0x90_32 = 0x7f7fffff;
    v163 = a1->f0x34_32;
    if (v163 >= 1) {
        v164 = 0;
        v165 = 3.4028235e38f;
        v166 = (uint32_t)v163;
        do {
            v167 = a1->f0x40_64 + v164;
            v168 = as_f32(as_u32(*(float_u *)(v167 + 32) * a1->f0x70_f32 + *(float_u *)(v167 + 36) * a1->f0x74_f32 + *(float_u *)(v167 + 40) * v162 + *(float_u *)(v167 + 44)) & 0x7fffffff);
            if (v165 > v168) {
                a1->f0x90_f32 = v168;
                v165 = v168;
            }
            v164 = v164 + 48;
            v166 = v166 - 1;
        } while (v166 != 0);
    }
    v169 = a1->f0x14_32;
    if (v169 < 1) {
        v170 = -3.4028235e38f;
        v171 = 3.4028235e38f;
        v172 = -3.4028235e38f;
        v173 = 3.4028235e38f;
        v174 = -3.4028235e38f;
        v175 = 3.4028235e38f;
    } else {
        v176 = (void *)a1->f0x20_64;
        v171 = 3.4028235e38f;
        v170 = -3.4028235e38f;
        v173 = 3.4028235e38f;
        v172 = -3.4028235e38f;
        v175 = 3.4028235e38f;
        v174 = -3.4028235e38f;
        v177 = (uint32_t)v169;
        do {
            v178 = *(float_u *)v176;
            v171 = f32_min_x86(v178, v171);
            v170 = f32_max_x86(v178, v170);
            v179 = *(float_u *)(v176 + 4);
            v173 = f32_min_x86(v179, v173);
            v172 = f32_max_x86(v179, v172);
            v180 = *(float_u *)(v176 + 8);
            v175 = f32_min_x86(v180, v175);
            v174 = f32_max_x86(v180, v174);
            v176 = v176 + 16;
            v177 = v177 - 1;
        } while (v177 != 0);
    }
    a1->f0xa0_f32 = v170 + v171;
    a1->f0xa4_f32 = v172 + v173;
    a1->f0xa8_f32 = v174 + v175;
    a1->f0xac_32 = 0;
    v181 = v170 - v171;
    a1->f0xb0_f32 = v181;
    v182 = v172 - v173;
    a1->f0xb4_f32 = v182;
    v183 = v174 - v175;
    a1->f0xb8_f32 = v183;
    a1->f0xbc_32 = 0;
    v184 = a1->f0x90_f32 / 1.7320508f;
    if (!(v182 > v181)) {
        v185 = v183 > v181 ? (uint32_t)2 : 0;
    } else {
        v185 = (uint32_t)(v183 > v182) + 1;
    }
    v186 = (void *)a1 + (v185 << 2);
    v187 = v186 + 176;
    v188 = (*(float_u *)v187 * 0.5f - v184) * 0.0009765625f;
    a1->f0x88_f32 = v184;
    a1->f0x84_f32 = v184;
    a1->f0x80_f32 = v184;
    v189 = *(float_u *)v187 * 0.5f;
    v190 = v186 + 128;
    *(float_u *)v190 = v189;
    v191 = v189;
    v192 = 0;
    for (;;) {
        if ((uint8_t)sub_14029ae10(a1) == 0) goto continue_14029096c;
        v193 = (a1->f0x90_f32 - v184) * 0.0009765625f;
        v194 = ((uint32_t)1 << ((uint8_t)v185 & 0x1f)) & 3;
        v195 = 0;
        for (;;) {
            v196 = (uint64_t)a1 + ((uint64_t)v194 << 2) + 128;
            v197 = *(float_u *)v196;
            v198 = (uint64_t)a1 + ((uint64_t)(shl32(1, (uint8_t)v194) & 3) << 2) + 128;
            v199 = *(uint32_u *)v198;
            *(float_u *)v196 = v197 + v193;
            *(float_u *)v198 = v193 + *(float_u *)v198;
            if ((uint8_t)sub_14029ae10(a1) == 0) break;
            v200 = v195 + 1;
            local_100 = (uint32_t)v200;
            if (v200 >= 1024) goto L_b184;
            v195 = v200;
        }
        *(float_u *)v196 = v197;
        *(uint32_u *)v198 = v199;
    L_b184:
        if (v6 != NULL) {
            sub_1402c4290(v6);
        }
        if (v5 != NULL) {
            sub_1402c4290(v5);
        }
        if (v4 != NULL) {
            sub_1402c4290(v4);
        }
        if (v3 != NULL) {
            sub_1402c4290(v3);
        }
        return;
    continue_14029096c:
        v201 = v191 - v188;
        *(float_u *)v190 = v201;
        v202 = v192 + 1;
        if (v202 >= 1024) {
            a1->f0x88_f32 = v184;
            a1->f0x84_f32 = v184;
            a1->f0x80_f32 = v184;
            goto L_b184;
        }
        v191 = v201;
        v192 = v202;
    }
}
