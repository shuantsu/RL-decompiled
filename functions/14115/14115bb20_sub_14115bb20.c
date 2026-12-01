/* sub_14115bb20 @ 0x14115bb20
 * 3257 bytes, 195 blocks, 872 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115bbd9 sub_1411511e0
 *   0x14115bbf4 sub_14115b640
 *   0x14115bde0 sub_14112e580
 *   0x14115be20 sub_14112e580
 *   0x14115c040 sub_14112e580
 *   0x14115c080 sub_14112e580
 *   0x14115c2e3 sub_14112e580
 *   0x14115c320 sub_14112e580
 *   0x14115c540 sub_141150e60
 *   0x14115c5f2 sub_14115b7c0
 *   0x14115c672 memcpy (import)
 *   0x14115c7a7 sub_14115aa80
 *   0x14115c7c0 __security_check_cookie
 * structure: 103 ifs, 0 switches, 12 loops, 13 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14115bb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i64 a14@stack+0x78, i32 a15@stack+0x80)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 92 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14115bb20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1411511e0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bb20_32) == 24, "");

struct s_1411511e0_3; /* likely: accessed elsewhere (types.h) */

struct s_14115bb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bb20_33) == 5, "");

struct s_14115bb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bb20_34) == 6, "");

struct s_14115bb20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bb20_35) == 76, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14115bb20 sub_14115bb20 (3257 bytes)
// likely: the result (heuristic)
uint64_t sub_14115bb20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint32_t a16)
{
    uint64_t v1, v3, v6, v11, v14, v19, v20, v21, v22, v23, v24, v25, v28, v30, v31, v35, v37, v42, v43,
        v44, v46, v50, v70, v74, v79, v80, v81, v83, v87, v110, v114, v119, v120, v122, v126, v145, v157,
        v167, v168, v169, v171, v172, v174, v181, v185, v186, v187, v188, v189;
    struct s_14115b640_1 *v2;
    int32_t v4, v18, v26, v29, v33, v34, v39, v41, v49, v52, v54, v57, v61, v62, v65, v71, v72, v76, v78,
        v86, v89, v91, v94, v98, v99, v102, v109, v111, v112, v116, v118, v125, v128, v130, v133, v137,
        v138, v141, v148, v150, v152, v178;
    struct s_14115bb20_32 *v5;
    uint32_t v7, v8, v9, v12, v13, v16, v17, v27, v36, v38, v40, v47, v51, v53, v55, v56, v66, v67, v68,
        v69, v73, v75, v77, v84, v88, v90, v92, v93, v103, v104, v105, v106, v107, v113, v115, v117, v123,
        v127, v129, v131, v132, v142, v143, v144, v146, v147, v149, v163, v164, v165, v177, v183, v184;
    struct s_1411511e0_3 *v10;
    void *v15, *v48, *v85, *v124, *v153, *v155, *v156, *v158, *v161, *v162, *v166, *v170, *v173, *v175,
        *v176, *v182;
    struct s_14115bb20_33 *v32;
    int64_t v45, v82, v121, v151, v154;
    bool v58, v60, v63, v64, v95, v97, v100, v101, v134, v136, v139, v140, v159;
    uint8_t v59, v96, v135, v160;
    struct s_14115bb20_34 *v108;
    struct s_14115bb20_35 *v179;
    struct s_14115aa80_3 *v180;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_188;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[128];

    v1 = a5;
    v2 = (struct s_14115b640_1 *)a7;
    v3 = a8;
    v4 = a11;
    local_100 = a4;
    v5 = (struct s_14115bb20_32 *)a6;
    local_108 = v1;
    v6 = a12;
    local_f8 = a3;
    v7 = v5->f0x0_32;
    v8 = a14;
    local_f0 = a2;
    v9 = a13;
    local_e8 = a1;
    local_118 = (uint64_t)v5;
    v10 = (struct s_1411511e0_3 *)v5->f0x10_64;
    local_110 = (uint64_t)v2;
    local_1d8 = v3;
    local_200 = v4;
    local_1d0 = v6;
    local_21c = 8;
    sub_1411511e0(local_d8, v9, v8, v10);
    sub_14115b640(local_1c8, v2, a9, v3, 1);
    if (v7 != 11) {
        v11 = local_1b8;
    } else {
        v11 = (int64_t)v4 + 3 + a4;
        local_1c0 = v11;
        local_1b8 = v11;
    }
    v12 = local_128;
    v13 = local_12c;
    v14 = local_148;
    v15 = (void *)local_1a8;
    local_228 = v11;
    v16 = 0;
    v17 = v4;
    for (;;) {
        local_218 = v16;
        for (;;) {
            if (v16 != 0) {
                local_124 = *(uint32_u *)local_198 - local_1a0;
                if (v12 == 0) goto break_b194;
                local_13c = v12;
                local_140 = v13;
                v18 = v12;
                v19 = (int32_t)v13 + v14;
                v20 = v13;
            } else {
                local_13c = v13;
                local_140 = v16;
                v18 = v13;
                v19 = v14;
                v20 = v17;
            }
            v21 = (int64_t)(int32_t)local_150 - 16;
            v22 = v18 + v19;
            local_138 = v19;
            v23 = v21 + v14;
            local_130 = v20;
            local_240 = v20;
            local_154 = 0;
            v24 = v23 >= v22 ? v22 : v23;
            v25 = local_1d8;
            local_208 = v24;
            v26 = (uint32_t)v24 - (uint32_t)v25 - 5;
            local_220 = v26;
            if ((int32_t)v20 >= v26) {
                v27 = 0;
            } else {
                local_248 = v20;
                v28 = (uint32_t)v20;
                do {
                    v29 = a13;
                    v30 = (int32_t)v28;
                    local_1f0 = v30;
                    v31 = (v30 << 5) + local_1d0;
                    v32 = (struct s_14115bb20_33 *)(v30 + v25);
                    local_1f8 = (uint64_t)v32;
                    if ((int32_t)((uint32_t)v28 - (uint32_t)v20) < 64) {
                        v33 = 2;
                        v34 = v29;
                    } else {
                        v33 = v29 - 1;
                        v34 = v29 + ((v29 - (v29 >> 31)) >> 1);
                    }
                    v35 = (int32_t)local_21c;
                    v36 = *(uint32_u *)v32;
                    v37 = (uint64_t)v32 - v35;
                    local_230 = v36;
                    local_1e8 = v35;
                    v38 = *(uint32_u *)v37;
                    if ((uint16_t)v36 == (uint16_t)v38) {
                        if (v38 == v36) {
                            v39 = (uint32_t)sub_14112e580((void *)v32 + 4, v37 + 4, v24) + 4;
                            v32 = (struct s_14115bb20_33 *)local_1f8;
                            v40 = local_230;
                            v37 = __clobbered_rdx;
                        } else {
                            v39 = (int32_t)-(int32_t)(((v38 ^ v36) & 0xffffff) != 0) + 3;
                            v40 = v36;
                        }
                        v41 = v39 >= v33 ? v39 : 0;
                        local_244 = v41;
                        if (v41 >= 4) {
                            v42 = (uint32_t)v41;
                            v43 = (uint32_t)v29;
                            goto L_b53;
                        }
                    } else {
                        local_244 = 0;
                        v40 = v36;
                    }
                    v44 = local_208;
                    v45 = 0;
                    v46 = 0;
                    v47 = 0;
                    do {
                        v48 = (void *)(v31 + (v45 << 3));
                        v49 = *(uint32_u *)v48;
                        if (v49 < v34) break;
                        v50 = (uint64_t)v32 + v49;
                        if (v50 <= v44) {
                            v51 = v49;
                        } else {
                            v52 = (uint32_t)v44 - (uint32_t)(uint64_t)v32;
                            if (v52 < v34) break;
                            v51 = v52;
                        }
                        v53 = *(uint32_u *)(v48 + 4);
                        if (v53 >= a16) goto continue_b45;
                        if (v53 > 7) {
                            v54 = v53;
                        } else {
                            v55 = v53;
                            do {
                                v56 = v55 + v53;
                                v55 = v56;
                            } while (v55 < 8);
                            v50 = (uint64_t)v32 - a15;
                            if ((int64_t)(uint64_t)v56 > (int64_t)v50) goto continue_b45;
                            v37 = (uint64_t)v32 - v56;
                            if (v40 == *(uint32_u *)v37) {
                                v50 = sub_14112e580((void *)v32 + 4, v37 + 4, v44);
                                v51 = v50 + 4;
                                v37 = __clobbered_rdx;
                                v32 = (struct s_14115bb20_33 *)local_1f8;
                                v40 = local_230;
                            } else {
                                v51 = 0;
                            }
                            if ((int32_t)v51 < v34) goto continue_b45;
                            v54 = v56;
                        }
                        v37 = v54 == 0 ? v37 : (uint64_t)(31 - clz32((uint32_t)v54));
                        if ((int32_t)v51 < *(int32_u *)(local_198 + ((uint64_t)(31 - (uint32_t)v37) << 2) + 192)) goto continue_b45;
                        if (v51 != (uint32_t)v46) {
                            v57 = v54 | v47;
                            if (v57 < 65536) {
                                v58 = (int32_t)v51 <= (int32_t)v46;
                                v59 = !v58;
                            } else {
                                v60 = (int32_t)v47 < 65536;
                                if ((v54 < 65536) ^ v60) {
                                    if ((int32_t)v47 > 65535) {
                                        v61 = v46 - 5;
                                        v59 = (int32_t)v51 >= v61;
                                    } else {
                                        v62 = v46 + 5;
                                        v63 = (int32_t)v51 <= v62;
                                        v59 = !v63;
                                    }
                                } else {
                                    v64 = (int32_t)v51 <= (int32_t)v46;
                                    v59 = !v64;
                                }
                            }
                        } else {
                            v59 = v54 < (int32_t)v47;
                        }
                        if (v59 != 0) {
                            v46 = v51;
                            v47 = v54;
                        }
                    continue_b45:
                        v45 = v45 + 1;
                    } while (v45 < 4);
                    v65 = local_244;
                    if (v65 < 2) {
                        v42 = ((uint64_t)v47 << 32) | (uint32_t)v46;
                        v28 = local_248;
                        v30 = local_1f0;
                        v43 = a13;
                    } else {
                        if (v65 + 1 >= (int32_t)v46) {
                            v42 = (uint32_t)v65;
                        } else {
                            if (v65 + 4 < (int32_t)v46) {
                                v42 = ((uint64_t)v47 << 32) | (uint32_t)v46;
                                v28 = local_248;
                                v30 = local_1f0;
                                v43 = a13;
                                goto L_b53;
                            }
                            if ((int32_t)v47 < 65536) {
                                v42 = ((uint64_t)v47 << 32) | (uint32_t)v46;
                                v28 = local_248;
                                v30 = local_1f0;
                                v43 = a13;
                                goto L_b53;
                            }
                            v42 = (uint32_t)v65;
                        }
                        v28 = local_248;
                        v30 = local_1f0;
                        v43 = a13;
                    }
                L_b53:
                    local_210 = v42;
                    v66 = v28 + 1;
                    *(uint64_u *)local_238 = v42;
                    if ((uint32_t)v42 != 0) {
                        if ((int32_t)v66 >= (int32_t)local_220) {
                            v67 = *(uint32_u *)local_238;
                            v68 = *(uint32_u *)&local_238[4];
                        } else {
                            for (;;) {
                                v69 = (uint32_t)v28 - local_240;
                                v70 = ((v30 + 1) << 5) + local_1d0;
                                local_1e0 = v70;
                                local_22c = v69;
                                if ((int32_t)(v69 + 1) < 64) {
                                    v71 = 2;
                                    v72 = v43;
                                } else {
                                    v71 = v43 - 1;
                                    v72 = v43 + (uint32_t)((int32_t)((uint32_t)v43 - ((int32_t)v43 >> 31)) >> 1);
                                }
                                v73 = v32->f0x1_32;
                                v74 = (uint64_t)&v32->f0x1_32 - local_1e8;
                                local_244 = v73;
                                v75 = *(uint32_u *)v74;
                                if ((uint16_t)v73 == (uint16_t)v75) {
                                    if (v75 == v73) {
                                        v76 = (uint32_t)sub_14112e580((void *)v32 + 5, v74 + 4, local_208) + 4;
                                        v70 = local_1e0;
                                        v77 = local_244;
                                        v74 = __clobbered_rdx;
                                    } else {
                                        v76 = (int32_t)-(int32_t)(((v75 ^ v73) & 0xffffff) != 0) + 3;
                                        v77 = v73;
                                    }
                                    v78 = v76 >= v71 ? v76 : 0;
                                    local_230 = v78;
                                    if (v78 >= 4) {
                                        v79 = (uint32_t)v78;
                                        v80 = v69;
                                        goto L_b99;
                                    }
                                } else {
                                    local_230 = 0;
                                    v77 = v73;
                                }
                                v81 = local_208;
                                v82 = 0;
                                v83 = 0;
                                v84 = 0;
                                do {
                                    v85 = (void *)(v70 + (v82 << 3));
                                    v86 = *(uint32_u *)v85;
                                    if (v86 < v72) break;
                                    v87 = (uint64_t)&v32->f0x1_32 + v86;
                                    if (v87 <= v81) {
                                        v88 = v86;
                                    } else {
                                        v89 = (uint32_t)v81 - (uint32_t)(uint64_t)&v32->f0x1_32;
                                        if (v89 < v72) break;
                                        v88 = v89;
                                    }
                                    v90 = *(uint32_u *)(v85 + 4);
                                    if (v90 >= a16) goto continue_b91;
                                    if (v90 > 7) {
                                        v91 = v90;
                                    } else {
                                        v92 = v90;
                                        do {
                                            v93 = v92 + v90;
                                            v92 = v93;
                                        } while (v92 < 8);
                                        v87 = (uint64_t)&v32->f0x1_32 - a15;
                                        if ((int64_t)(uint64_t)v93 > (int64_t)v87) goto continue_b91;
                                        v74 = (uint64_t)&v32->f0x1_32 - v93;
                                        if (v77 == *(uint32_u *)v74) {
                                            v87 = sub_14112e580((void *)v32 + 5, v74 + 4, v81);
                                            v88 = v87 + 4;
                                            v74 = __clobbered_rdx;
                                            v70 = local_1e0;
                                            v77 = local_244;
                                        } else {
                                            v88 = 0;
                                        }
                                        if ((int32_t)v88 < v72) goto continue_b91;
                                        v91 = v93;
                                    }
                                    v74 = v91 == 0 ? v74 : (uint64_t)(31 - clz32((uint32_t)v91));
                                    if ((int32_t)v88 < *(int32_u *)(local_198 + ((uint64_t)(31 - (uint32_t)v74) << 2) + 192)) goto continue_b91;
                                    if (v88 != (uint32_t)v83) {
                                        v94 = v91 | v84;
                                        if (v94 < 65536) {
                                            v95 = (int32_t)v88 <= (int32_t)v83;
                                            v96 = !v95;
                                        } else {
                                            v97 = (int32_t)v84 < 65536;
                                            if ((v91 < 65536) ^ v97) {
                                                if ((int32_t)v84 > 65535) {
                                                    v98 = v83 - 5;
                                                    v96 = (int32_t)v88 >= v98;
                                                } else {
                                                    v99 = v83 + 5;
                                                    v100 = (int32_t)v88 <= v99;
                                                    v96 = !v100;
                                                }
                                            } else {
                                                v101 = (int32_t)v88 <= (int32_t)v83;
                                                v96 = !v101;
                                            }
                                        }
                                    } else {
                                        v96 = v91 < (int32_t)v84;
                                    }
                                    if (v96 != 0) {
                                        v83 = v88;
                                        v84 = v91;
                                    }
                                continue_b91:
                                    v82 = v82 + 1;
                                } while (v82 < 4);
                                v102 = local_230;
                                v42 = local_210;
                                if (v102 < 2) {
                                    v79 = ((uint64_t)v84 << 32) | (uint32_t)v83;
                                    v80 = local_22c;
                                } else {
                                    if (v102 + 1 >= (int32_t)v83) {
                                        v79 = (uint32_t)v102;
                                    } else {
                                        if (v102 + 4 < (int32_t)v83) {
                                            v79 = ((uint64_t)v84 << 32) | (uint32_t)v83;
                                            v80 = local_22c;
                                            goto L_b99;
                                        }
                                        if ((int32_t)v84 < 65536) {
                                            v79 = ((uint64_t)v84 << 32) | (uint32_t)v83;
                                            v80 = local_22c;
                                            goto L_b99;
                                        }
                                        v79 = (uint32_t)v102;
                                    }
                                    v80 = local_22c;
                                }
                            L_b99:
                                if ((int32_t)(uint32_t)(v79 >> 32) < 1) {
                                    v103 = 32;
                                    v104 = 0;
                                } else {
                                    v103 = 32;
                                    v104 = (uint32_t)(v79 >> 32) > 0xffff ? (uint32_t)32 : 16;
                                }
                                v105 = *(uint32_u *)&local_238[4];
                                if ((int32_t)v105 < 1) {
                                    v106 = 0;
                                } else {
                                    v106 = v105 > 0xffff ? v103 : 16;
                                }
                                v107 = *(uint32_u *)local_238;
                                if ((int32_t)(((uint32_t)v79 - v107 - 1) * 5 - v104 + v106) < 1) {
                                    if ((int32_t)(local_248 + 2) >= (int32_t)local_220) {
                                        v67 = v107;
                                        v68 = v105;
                                    } else {
                                        v108 = (struct s_14115bb20_34 *)local_1f8;
                                        v109 = a13;
                                        v110 = ((local_1f0 + 2) << 5) + local_1d0;
                                        local_1e0 = v110;
                                        if ((int32_t)(v80 + 2) < 64) {
                                            v111 = 2;
                                            v112 = v109;
                                        } else {
                                            v111 = v109 - 1;
                                            v112 = v109 + ((v109 - (v109 >> 31)) >> 1);
                                        }
                                        v113 = v108->f0x2_32;
                                        v114 = (uint64_t)&v108->f0x2_32 - local_1e8;
                                        local_22c = v113;
                                        v115 = *(uint32_u *)v114;
                                        if ((uint16_t)v113 == (uint16_t)v115) {
                                            if (v115 == v113) {
                                                v116 = (uint32_t)sub_14112e580((void *)v108 + 6, v114 + 4, local_208) + 4;
                                                v110 = local_1e0;
                                                v117 = local_22c;
                                                v114 = __clobbered_rdx;
                                            } else {
                                                v116 = (int32_t)-(int32_t)(((v115 ^ v113) & 0xffffff) != 0) + 3;
                                                v117 = v113;
                                            }
                                            v118 = v116 >= v111 ? v116 : 0;
                                            local_244 = v118;
                                            if (v118 >= 4) {
                                                v119 = (uint32_t)v118;
                                                v68 = v105;
                                                v67 = v107;
                                                goto L_b149;
                                            }
                                        } else {
                                            local_244 = 0;
                                            v117 = v113;
                                        }
                                        v120 = local_208;
                                        v121 = 0;
                                        v122 = 0;
                                        v123 = 0;
                                        do {
                                            v124 = (void *)(v110 + (v121 << 3));
                                            v125 = *(uint32_u *)v124;
                                            if (v125 < v112) break;
                                            v126 = (uint64_t)&v108->f0x2_32 + v125;
                                            if (v126 <= v120) {
                                                v127 = v125;
                                            } else {
                                                v128 = (uint32_t)v120 - (uint32_t)(uint64_t)&v108->f0x2_32;
                                                if (v128 < v112) break;
                                                v127 = v128;
                                            }
                                            v129 = *(uint32_u *)(v124 + 4);
                                            if (v129 >= a16) goto continue_b141;
                                            if (v129 > 7) {
                                                v130 = v129;
                                            } else {
                                                v131 = v129;
                                                do {
                                                    v132 = v131 + v129;
                                                    v131 = v132;
                                                } while (v131 < 8);
                                                v126 = (uint64_t)&v108->f0x2_32 - a15;
                                                if ((int64_t)(uint64_t)v132 > (int64_t)v126) goto continue_b141;
                                                v114 = (uint64_t)&v108->f0x2_32 - v132;
                                                if (v117 == *(uint32_u *)v114) {
                                                    v126 = sub_14112e580((void *)v108 + 6, v114 + 4, v120);
                                                    v127 = v126 + 4;
                                                    v114 = __clobbered_rdx;
                                                    v110 = local_1e0;
                                                    v117 = local_22c;
                                                } else {
                                                    v127 = 0;
                                                }
                                                if ((int32_t)v127 < v112) goto continue_b141;
                                                v130 = v132;
                                            }
                                            v114 = v130 == 0 ? v114 : (uint64_t)(31 - clz32((uint32_t)v130));
                                            if ((int32_t)v127 < *(int32_u *)(local_198 + ((uint64_t)(31 - (uint32_t)v114) << 2) + 192)) goto continue_b141;
                                            if (v127 != (uint32_t)v122) {
                                                v133 = v130 | v123;
                                                if (v133 < 65536) {
                                                    v134 = (int32_t)v127 <= (int32_t)v122;
                                                    v135 = !v134;
                                                } else {
                                                    v136 = (int32_t)v123 < 65536;
                                                    if ((v130 < 65536) ^ v136) {
                                                        if ((int32_t)v123 > 65535) {
                                                            v137 = v122 - 5;
                                                            v135 = (int32_t)v127 >= v137;
                                                        } else {
                                                            v138 = v122 + 5;
                                                            v139 = (int32_t)v127 <= v138;
                                                            v135 = !v139;
                                                        }
                                                    } else {
                                                        v140 = (int32_t)v127 <= (int32_t)v122;
                                                        v135 = !v140;
                                                    }
                                                }
                                            } else {
                                                v135 = v130 < (int32_t)v123;
                                            }
                                            if (v135 != 0) {
                                                v122 = v127;
                                                v123 = v130;
                                            }
                                        continue_b141:
                                            v121 = v121 + 1;
                                        } while (v121 < 4);
                                        v141 = local_244;
                                        v42 = local_210;
                                        if (v141 < 2) {
                                            v119 = ((uint64_t)v123 << 32) | (uint32_t)v122;
                                            v68 = *(uint32_u *)&local_238[4];
                                            v67 = *(uint32_u *)local_238;
                                        } else {
                                            if (v141 + 1 >= (int32_t)v122) {
                                                v119 = (uint32_t)v141;
                                            } else {
                                                if (v141 + 4 < (int32_t)v122) {
                                                    v119 = ((uint64_t)v123 << 32) | (uint32_t)v122;
                                                    v68 = *(uint32_u *)&local_238[4];
                                                    v67 = *(uint32_u *)local_238;
                                                    goto L_b149;
                                                }
                                                if ((int32_t)v123 < 65536) {
                                                    v119 = ((uint64_t)v123 << 32) | (uint32_t)v122;
                                                    v68 = *(uint32_u *)&local_238[4];
                                                    v67 = *(uint32_u *)local_238;
                                                    goto L_b149;
                                                }
                                                v119 = (uint32_t)v141;
                                            }
                                            v68 = *(uint32_u *)&local_238[4];
                                            v67 = *(uint32_u *)local_238;
                                        }
                                    L_b149:
                                        if ((int32_t)(uint32_t)(v119 >> 32) < 1) {
                                            v142 = 32;
                                            v143 = 0;
                                        } else {
                                            v142 = 32;
                                            v143 = (uint32_t)(v119 >> 32) > 0xffff ? (uint32_t)32 : 16;
                                        }
                                        if ((int32_t)v68 < 1) {
                                            v144 = 0;
                                        } else {
                                            v144 = v68 > 0xffff ? v142 : 16;
                                        }
                                        if ((int32_t)(((uint32_t)v119 - v67 - 1) * 5 - v143 + v144) >= 5) {
                                            local_210 = v119;
                                            *(uint64_u *)local_238 = v119;
                                            v145 = 2;
                                            v42 = v119;
                                            goto continue_b156;
                                        }
                                    }
                                    v28 = local_248;
                                    goto L_b159;
                                }
                                local_210 = v79;
                                *(uint64_u *)local_238 = v79;
                                v145 = 1;
                                v42 = v79;
                            continue_b156:
                                v146 = local_248 + (uint32_t)v145;
                                v32 = (struct s_14115bb20_33 *)(local_1f8 + v145);
                                v43 = a13;
                                v30 = local_1f0 + v145;
                                local_248 = v146;
                                local_1f8 = (uint64_t)v32;
                                local_1f0 = v30;
                                if ((int32_t)(v146 + 1) < (int32_t)local_220) {
                                    v28 = v146;
                                } else {
                                    v28 = v146;
                                    break;
                                }
                            }
                            v67 = *(uint32_u *)local_238;
                            v68 = *(uint32_u *)&local_238[4];
                        }
                    L_b159:
                        v147 = local_240;
                        v148 = (uint32_t)v28 - v147;
                        local_21c = (int32_t)(uint32_t)(v42 >> 32) < 1 ? local_21c : (uint32_t)(v42 >> 32);
                        if (v67 == 16 || v67 == 31) {
                            v149 = v67 - 1;
                            *(uint32_u *)local_238 = v149;
                            if ((int32_t)v68 > 65535) {
                                v150 = v147;
                                v151 = (uint32_t)v148;
                                v67 = v149;
                            } else {
                                if (v148 > 7) {
                                    v152 = (v148 - 1) % 7 + 1;
                                    v150 = local_240;
                                } else {
                                    v152 = v148;
                                    v150 = v147;
                                }
                                if (v152 > 6) {
                                    v151 = (uint32_t)v148;
                                    v67 = v149;
                                } else {
                                    v151 = (uint32_t)(v148 + 1);
                                    v67 = v149;
                                    v28 = (uint32_t)v28 + 1;
                                }
                            }
                        } else {
                            v150 = v147;
                            v151 = (uint32_t)v148;
                        }
                        v153 = (void *)(v150 + local_1d8);
                        v154 = (int32_t)v68;
                        if ((uint32_t)(v151 - 8) > 55) {
                            if ((int32_t)v151 > 7 || (int32_t)v67 > 15 || (int32_t)v68 > 65535) {
                                sub_14115b7c0(local_1c8, v67, v151, v154, local_1e8, v153);
                                local_228 = local_1b8;
                            } else {
                                v155 = (void *)local_228;
                                v156 = (void *)local_1a8;
                                *(uint64_u *)v155 = *(uint64_u *)v153;
                                v157 = (int32_t)v151;
                                v158 = v155 + v157;
                                local_228 = (uint64_t)v158;
                                local_1b8 = (uint64_t)v158;
                                if (v156 != NULL) {
                                    *(uint64_u *)v156 = v_sub8x16((uint128_t)*(uint64_u *)v153, (uint128_t)*(uint64_u *)(v153 - local_1e8));
                                    local_1a8 = (uint64_t)v156 + v157;
                                }
                                v159 = v68 == 0;
                                v160 = ((*(uint8_t *)local_238 << 3) + (uint8_t)v151) | (uint8_t)(v159 ? (uint32_t)128 : 0);
                                v161 = *(ptr_u *)local_198;
                                *(uint64_u *)local_198 = *(uint64_u *)local_198 + 1;
                                *(uint8_t *)v161 = v160;
                                if (!v159) {
                                    v162 = (void *)local_188;
                                    local_188 = local_188 + 2;
                                    *(uint16_u *)v162 = v68;
                                    v163 = (uint32_t)v28 + v67;
                                    local_240 = v163;
                                    v28 = v163;
                                    v20 = v163;
                                    goto continue_b179;
                                }
                            }
                            v164 = (uint32_t)v28 + v67;
                            local_240 = v164;
                            v28 = v164;
                            v20 = v164;
                        } else {
                            sub_141150e60(local_1c8, v67, v151, v154, local_1e8, v153);
                            local_228 = local_1b8;
                            v165 = (uint32_t)v28 + v67;
                            local_240 = v165;
                            v28 = v165;
                            v20 = v165;
                        }
                    } else {
                        v28 = v66;
                        v20 = local_240;
                    }
                continue_b179:
                    v24 = local_208;
                    v25 = local_1d8;
                    local_248 = v28;
                } while ((int32_t)v28 < (int32_t)local_220);
                v18 = local_13c;
                v19 = local_138;
                v11 = local_228;
                v15 = (void *)local_1a8;
                v27 = local_154;
                v13 = local_12c;
                v14 = local_148;
                v12 = local_128;
            }
            v166 = (void *)((int32_t)v20 + v25);
            v167 = v18 - (uint64_t)v166 + v19;
            if ((int64_t)v167 >= 1) {
                memcpy(v11, v166, v167, v20) /* likely */;
                v168 = local_228 + v167;
                local_228 = v168;
                local_1b8 = v168;
                if (v15 == NULL) {
                    v11 = local_228;
                } else {
                    v169 = (int32_t)local_21c;
                    if ((int64_t)v167 < 16) {
                        v170 = v15;
                        v171 = v167;
                    } else {
                        v172 = v167 & 0xfffffffffffffff0;
                        v173 = v166;
                        v170 = v15;
                        v174 = v167 >> 4;
                        do {
                            v175 = v173 + 16;
                            *(uint128_u *)v170 = v_sub8x16(*(uint128_u *)v173, *(uint128_u *)(v170 + (-v169 - (uint64_t)v15 + (uint64_t)v166)));
                            v170 = v170 + 16;
                            v173 = v175;
                            v174 = v174 - 1;
                        } while (v174 != 0);
                        if (v167 == v172) {
                            v15 = v15 + v167;
                            local_1a8 = (uint64_t)v15;
                            v11 = local_228;
                            goto L_b191;
                        }
                        v166 = v175;
                        v171 = v167 - v172;
                    }
                    v176 = v166;
                    do {
                        *(uint8_t *)(v176 + ((uint64_t)v170 - (uint64_t)v166)) = *(uint8_t *)v176 - *(uint8_t *)(v176 - v169);
                        v176 = v176 + 1;
                        v171 = v171 - 1;
                    } while (v171 != 0);
                    v15 = v15 + v167;
                    local_1a8 = (uint64_t)v15;
                    v11 = local_228;
                }
            }
        L_b191:
            v177 = local_218;
            v17 = local_200;
            if (v177 == 0) break;
            v178 = v177 + 1;
            local_11c = v27;
            local_218 = v178;
            if (v178 >= 2) goto break_b194;
            v16 = v178;
        }
        local_120 = v27;
        v16 = v177 + 1;
    }
break_b194:
    v179 = (struct s_14115bb20_35 *)local_118;
    v180 = (struct s_14115aa80_3 *)local_100;
    v181 = local_f8;
    v182 = (void *)local_f0;
    v183 = v179->f0x48_32;
    v184 = v179->f0x4_32;
    v185 = local_e8;
    v179->f0x48_32 = v183 & 0xffffffef;
    v186 = a10;
    v187 = local_110;
    v188 = local_108;
    v179->f0x4_32 = 4;
    v189 = sub_14115aa80(v185, v182, v181, v180, v188, v179, v187, local_1c8, v186);
    v179->f0x4_32 = v184;
    v179->f0x48_32 = v183;
    return v189;
}
