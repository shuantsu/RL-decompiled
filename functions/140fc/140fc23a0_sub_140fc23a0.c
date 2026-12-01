/* sub_140fc23a0 @ 0x140fc23a0
 * 2225 bytes, 117 blocks, 593 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc2567 __chkstk
 *   0x140fc2596 sub_140fc2c60
 *   0x140fc25fa memset (import)
 *   0x140fc2667 memcpy (import)
 *   0x140fc27b8 memcpy (import)
 *   0x140fc287d memset (import)
 *   0x140fc291b sub_140fc6130
 *   0x140fc2949 __chkstk
 *   0x140fc2971 memset (import)
 *   0x140fc29a3 sub_140fc6130
 *   0x140fc2c3b sub_140fc6130
 * structure: 60 ifs, 0 switches, 13 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f193d0 g_141f193d0 stored
 *   0x141f19410 g_141f19410 addr
 *   0x141f194e0 g_141f194e0 addr
 *   0x141f195b0 g_141f195b0 addr
 *   0x141f19650 g_141f19650 addr
 *   0x141f196e0 g_141f196e0 addr
 *   0x141f19780 g_141f19780 addr
 *   0x141f19850 g_141f19850 addr
 *   0x141f19900 g_141f19900 addr
 *   0x141f199d0 g_141f199d0 addr
 *   0x14238f8b0 g_14238f8b0 read|addr|indexed 4
 *   0x14238f8b4 g_14238f8b4 read|addr|indexed 4
 *   0x14238f8b8 g_14238f8b8 read|addr|indexed 4
 *   0x14238f990 g_14238f990 addr
 * interface:
 *   signature: void sub_140fc23a0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc23a0 sub_140fc23a0 (2225 bytes)
// likely: that there is no result (heuristic)
void sub_140fc23a0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v10, v12, v14, v15, v17, v18, v19, v20, v21, v29, v30, v31, v32,
        v33, v35, v39, v40, v44, v47, v53, v63, v72, v74, v77, v84, v85, v86, v89, v93, v94, v99, v102,
        v103, v105, v106, v107, v108, v109, v112, v113, v122, v125, v126, v128, v129;
    uint64_t v7, v8, v9, v13, v16, v22, v23, v24, v25, v26, v27, v28, v34, v36, v37, v38, v41, v42, v43,
        v45, v46, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v64, v66, v68, v70, v73,
        v75, v76, v79, v87, v88, v95, v96, v97, v98, v100, v110, v117, v119, v120, v121, v123;
    uint8_t v11, v111;
    void *v52, *v62, *v65, *v67, *v69, *v71, *v78, *v80, *v81, *v82, *v83, *v90, *v91, *v101, *v104, *v114,
        *v115, *v118, *v124, *v127;
    bool v92, v116;
    uint8_t local_128[80];
    uint8_t local_d8[32];
    uint8_t local_b8[80];
    uint8_t local_68[2];
    uint8_t local_66;
    uint32_t local_64;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1;
    if ((((uint8_t)(a3 >> 21) ^ (uint8_t)(a3 >> 16)) & 1) == 0) {
        v2 = a3;
    } else {
        v3 = (a3 & 0xff9fffff) | 0x30000;
        shadow_2 = v3;
        v2 = v3;
    }
    v4 = v2 >> 12;
    v5 = v4 & 0xffff7;
    v6 = (uint8_t)(v2 - ((v4 - v5) >> 3)) | (v5 << 12);
    local_64 = 0;
    *(uint32_u *)local_60 = v6;
    if ((v4 & 0xff9c0) != 0) {
        *(uint16_u *)local_68 = 257;
        local_64 = 27;
        local_66 = 1;
        v7 = 27;
        v8 = (uint64_t)local_b8;
        v9 = (uint64_t)&g_14238f990;
    } else {
        *(uint8_t *)local_68 = ((uint8_t)(v2 >> 12) & 4) != 0;
        v10 = v4 & 0x10;
        if (v10 == 0 || !((v2 >> 21) & 1)) {
            v11 = 0;
        } else {
            v11 = 1;
        }
        *(uint8_t *)&local_68[1] = v11;
        v12 = v6 >> 12;
        if (v12 == 0) {
            v7 = 0;
            v13 = (uint64_t)local_d8;
        } else {
            v14 = 1;
            v15 = 0;
            v13 = (uint64_t)local_d8;
            v7 = 0;
            do {
                if ((v14 & v12) != 0) {
                    v16 = (uint64_t)v15 * 12;
                    *(uint32_u *)v13 = *(uint32_u *)(g_14238f8b0 + v16);
                    *(uint32_u *)(v13 + 4) = *(uint32_u *)(g_14238f8b4 + v16);
                    *(uint32_u *)(v13 + 8) = *(uint32_u *)(g_14238f8b8 + v16);
                    v13 = v13 + 12;
                    v7 = (uint32_t)v7 + 1;
                }
                v17 = v14 << 1;
                v14 = v17;
                v15 = v15 + 1;
            } while (v14 - 1 < v12);
            v1 = shadow_0;
            local_64 = v7;
        }
        if (*(uint8_t *)local_68 == 0 || (v10 == 0 && !((v2 >> 21) & 1))) {
            v8 = (uint64_t)local_128;
            v9 = (uint64_t)local_d8;
            a2 = (void *)shadow_1;
        } else {
            a2 = (void *)shadow_1;
            v18 = (uint32_t)v7 + 1;
            *(uint32_u *)v13 = 0;
            *(uint32_u *)(v13 + 4) = 0xbf800000;
            *(uint32_u *)(v13 + 8) = 0;
            local_64 = v18;
            if (v11 == 0) {
                v7 = v18;
                v8 = (uint64_t)local_128;
                v9 = (uint64_t)local_d8;
            } else {
                v19 = (uint32_t)v7 + 2;
                *(uint64_u *)(v13 + 12) = 0;
                local_64 = v19;
                *(uint32_u *)(v13 + 20) = 0;
                v7 = v19;
                v8 = (uint64_t)local_128;
                v9 = (uint64_t)local_d8;
            }
        }
    }
    if ((uint8_t)v6 < 2) {
        v20 = 0;
    } else {
        v21 = (v2 & 0x210000) != 0;
        if ((v2 & 0xff9c0000) == 0) {
            v20 = v21 + 1;
        } else {
            v20 = v21 + 2;
        }
    }
    v22 = (uint64_t)((uint32_t)v7 * v1) << 2;
    v23 = v22 + 15;
    if (v23 <= v22) {
        v23 = 0xffffffffffffff0;
    }
    __chkstk();
    v24 = v8 - (v23 & 0xfffffffffffffff0);
    v25 = v24 + 80;
    v26 = v24 + 48;
    *(uint64_u *)v26 = v25;
    v27 = v24 + 40;
    *(ptr_u *)v27 = local_68;
    v28 = v24 + 32;
    *(uint32_u *)v28 = v20;
    local_50 = v25;
    sub_140fc2c60(v1, a2, (uint32_t)v7, v9, v20, local_68, v25);
    if ((v2 & 0xff9c0000) != 0) {
        v29 = (uint8_t)v2;
        v30 = (v29 + 7) & 0xfffffff8;
        v31 = v30 * v1;
        if (v31 != 0) {
            memset(shadow_3, 0, (uint64_t)v31 << 2) /* likely */;
        }
        v32 = (v6 >> 12) & 0x63f;
        if (v32 == 0) {
            v33 = 0;
        } else {
            v33 = 0;
            v34 = v32;
            do {
                v33 = v33 + 1;
                v35 = (uint32_t)v34 & (uint32_t)(v34 - 1);
                v34 = v35;
            } while (v35 != 0);
        }
        v36 = (uint8_t)v33;
        *(uint64_u *)local_60 = 0;
        if ((uint8_t)v33 == 4) {
            v37 = (uint64_t)&g_141f19410;
            *(uint64_u *)local_60 = v37;
        } else if ((uint8_t)v33 == 5) {
            v37 = (uint64_t)&g_141f194e0;
            *(uint64_u *)local_60 = v37;
        } else if ((uint8_t)v33 == 6) {
            v37 = (uint64_t)&g_141f195b0;
            *(uint64_u *)local_60 = v37;
        } else if ((uint8_t)v33 != 7) {
            v37 = 0;
        } else {
            v37 = (uint64_t)&g_141f19650;
            *(uint64_u *)local_60 = v37;
        }
        v38 = shadow_3;
        *(uint64_u *)(v24 + 64) = v38;
        *(uint32_u *)(v24 + 56) = v29;
        *(uint32_u *)v26 = 0;
        *(uint64_u *)v27 = v37;
        *(uint32_u *)v28 = 9;
        sub_140fc6130(v1, (uint32_t)v7, v25, 0, 9, v37, 0, v29, v38);
        v39 = v36 + 7;
        v40 = (v39 >> 3) * v1;
        v41 = v40 << 5;
        v42 = v41 + 15;
        if (v42 <= v41) {
            v42 = 0xffffffffffffff0;
        }
        __chkstk();
        v43 = v24 - (v42 & 0xfffffffffffffff0);
        v44 = v40 << 3;
        v45 = v43 + 80;
        local_58 = v45;
        if (v44 != 0) {
            memset(v45, 0, (uint64_t)v44 << 2, 0) /* likely */;
        }
        v46 = v43 + 64;
        *(uint64_u *)v46 = v45;
        v47 = (uint8_t)v33;
        v48 = v43 + 56;
        *(uint32_u *)v48 = v47;
        v49 = v43 + 48;
        *(uint32_u *)v49 = 0;
        v50 = v43 + 40;
        *(uint64_u *)v50 = v37;
        v51 = v43 + 32;
        *(uint32_u *)v51 = 27;
        sub_140fc6130(v1, (uint32_t)v7, v25, 18, 27, v37, 0, v47, v45);
        if (v1 != 0) {
            v52 = (void *)shadow_3;
            v53 = 0;
            do {
                v54 = (uint64_t)v52 + ((uint64_t)(v30 * v53) << 2);
                v55 = local_58 + ((uint64_t)((v39 & 0xfffffff8) * v53) << 2);
                if ((uint8_t)v33 == 0) goto continue_b100;
                if ((uint8_t)v33 < 2) {
                    v56 = 0;
                } else {
                    v57 = (uint64_t)(uint32_t)(v36 - 1) << 2;
                    if (v54 > v55 + v57 || v54 + v57 < v55) {
                        if ((uint8_t)v33 < 16) {
                            v58 = 0;
                        } else {
                            v59 = 0;
                            v60 = 8;
                            do {
                                v61 = v59 << 2;
                                v62 = (void *)(v54 + v61);
                                *(uint128_u *)v62 = v_fadd32x4(*(uint128_u *)(v55 + v61), *(uint128_u *)v62);
                                v63 = (uint32_t)v59 + 16;
                                v64 = (uint64_t)(uint32_t)(v60 - 4) << 2;
                                v65 = (void *)(v54 + v64);
                                *(uint128_u *)v65 = v_fadd32x4(*(uint128_u *)(v55 + v64), *(uint128_u *)v65);
                                v66 = (uint64_t)(uint32_t)v60 << 2;
                                v67 = (void *)(v54 + v66);
                                *(uint128_u *)v67 = v_fadd32x4(*(uint128_u *)(v55 + v66), *(uint128_u *)v67);
                                v68 = (uint64_t)(uint32_t)(v60 + 4) << 2;
                                v69 = (void *)(v54 + v68);
                                *(uint128_u *)v69 = v_fadd32x4(*(uint128_u *)(v55 + v68), *(uint128_u *)v69);
                                v59 = v63;
                                v60 = (uint32_t)v60 + 16;
                            } while (v63 < (v47 & 0xfffffff0));
                            if (((uint8_t)v33 & 0xf) < 2) {
                                v56 = v63;
                                goto L_b93;
                            }
                            v58 = v63;
                        }
                        do {
                            v70 = v58 << 2;
                            v71 = (void *)(v54 + v70);
                            *(uint64_u *)v71 = v_fadd32x4((uint128_t)*(uint64_u *)(v55 + v70), (uint128_t)*(uint64_u *)v71);
                            v72 = (uint32_t)v58 + 2;
                            v58 = v72;
                        } while (v72 < (v47 & 0xfffffffe));
                        v56 = v72;
                    } else {
                        v56 = 0;
                    }
                }
            L_b93:
                if ((uint32_t)v56 >= v47) goto continue_b100;
                v73 = (uint32_t)v56;
                v74 = v47 - (uint32_t)v56;
                if (v74 >= 4) {
                    v75 = ((v74 - 4) >> 2) + 1;
                    v76 = v75 << 2;
                    v77 = v56 + v76;
                    v78 = (void *)(v54 + ((v56 + 1) << 2));
                    do {
                        v79 = v55 - v54 + (uint64_t)v78;
                        v80 = v78 - 4;
                        *(float_u *)v80 = *(float_u *)(v79 - 4) + *(float_u *)v80;
                        *(float_u *)v78 = *(float_u *)v79 + *(float_u *)v78;
                        v81 = v78 + 4;
                        *(float_u *)v81 = *(float_u *)(v79 + 4) + *(float_u *)v81;
                        v82 = v78 + 8;
                        *(float_u *)v82 = *(float_u *)(v79 + 8) + *(float_u *)v82;
                        v78 = v78 + 16;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                    if (v77 >= v47) goto continue_b100;
                    v73 = v73 + v76;
                    v56 = v77;
                }
                v83 = (void *)(v54 + (v73 << 2));
                do {
                    v84 = (uint32_t)v56 + 1;
                    *(float_u *)v83 = *(float_u *)(v83 + (v55 - v54)) + *(float_u *)v83;
                    v83 = v83 + 4;
                    v56 = v84;
                } while (v84 < v47);
            continue_b100:
                v85 = v53 + 1;
                v53 = v85;
            } while (v53 < v1);
            v2 = shadow_2;
            v25 = local_50;
            v7 = local_64;
        }
        v86 = v2 & 0x3f800000;
        if (v86 == 0 || v86 != 0x5000000) {
            if (v86 == 0x2d000000) {
                v87 = (uint64_t)&g_141f19780;
            } else if (v86 == 0x2d800000) {
                v87 = (uint64_t)&g_141f19850;
            } else if (v86 == 0x2f000000) {
                v87 = (uint64_t)&g_141f19900;
            } else if (v86 != 0x2f800000) {
                v87 = *(uint64_u *)local_60;
            } else {
                v87 = (uint64_t)&g_141f199d0;
            }
        } else {
            v87 = (uint64_t)&g_141f196e0;
        }
        *(uint64_u *)v46 = shadow_3;
        *(uint32_u *)v48 = (uint8_t)v2;
        *(uint32_u *)v49 = v47;
        *(uint64_u *)v50 = v87;
        *(uint32_u *)v51 = 18;
        v88 = 9;
    } else {
        if ((v2 & 0x4000) == 0 || (v2 & 0x210000) == 0) {
            if (v1 == 0) {
                return;
            }
            v89 = 0;
            v90 = (void *)shadow_3;
            do {
                v91 = v90 + ((uint64_t)((((uint32_t)(uint8_t)v2 + 7) & 0xfffffff8) * v89) << 2);
                if ((uint32_t)v7 == 0) goto continue_b62;
                v92 = (uint32_t)v7 < 4;
                if (!v92) {
                    v93 = v7 - 1;
                    v94 = v89 * (uint32_t)v7;
                    v95 = v25 + ((uint64_t)v94 << 2);
                    if ((uint64_t)v91 > v25 + ((uint64_t)(v94 + v93) << 2) || (uint64_t)v91 + ((uint64_t)v93 << 2) < v95) {
                        memcpy(v91, v95, (uint64_t)(uint32_t)v7 << 2) /* likely */;
                        v90 = (void *)shadow_3;
                        goto continue_b62;
                    }
                }
                v96 = (uint32_t)v7 * v89;
                if (v92) {
                    v97 = 0;
                    v98 = 0;
                } else {
                    v99 = v7 - 3;
                    v100 = 0;
                    v101 = v91 + 8;
                    do {
                        v102 = v96 + v100;
                        v103 = (uint32_t)v100 + 4;
                        *(uint32_u *)(v101 - 8) = *(uint32_u *)(v25 + ((uint64_t)v102 << 2));
                        *(uint32_u *)(v101 - 4) = *(uint32_u *)(v25 + ((uint64_t)(v102 + 1) << 2));
                        *(uint32_u *)v101 = *(uint32_u *)(v25 + ((uint64_t)(v102 + 2) << 2));
                        *(uint32_u *)(v101 + 4) = *(uint32_u *)(v25 + ((uint64_t)(v102 + 3) << 2));
                        v100 = v103;
                        v101 = v101 + 16;
                    } while (v103 < v99);
                    if (v103 >= (uint32_t)v7) {
                        v90 = (void *)shadow_3;
                        goto continue_b62;
                    }
                    v97 = (uint64_t)(((v99 - 1) >> 2) + 1) << 2;
                    v98 = v103;
                }
                v104 = v91 + (v97 << 2);
                do {
                    v105 = (uint32_t)v98 + 1;
                    *(uint32_u *)v104 = *(uint32_u *)(v25 + ((uint64_t)(uint32_t)(v96 + v98) << 2));
                    v98 = v105;
                    v104 = v104 + 4;
                } while (v105 < (uint32_t)v7);
                v90 = (void *)shadow_3;
            continue_b62:
                v106 = v89 + 1;
                v89 = v106;
            } while (v89 < v1);
            return;
        }
        local_64 = (uint8_t)v6 != 7 ? (uint32_t)6 : 9;
        v107 = (uint8_t)v2;
        v108 = (v107 + 7) & 0xfffffff8;
        shadow_2 = v108;
        v109 = v108 * v1;
        if (v109 != 0) {
            memset(shadow_3, 0, (uint64_t)v109 << 2) /* likely */;
        }
        v110 = (uint8_t)v6;
        if (v1 == 0) {
            v111 = v6;
        } else {
            v112 = shadow_2;
            v113 = 0;
            v114 = (void *)shadow_3;
            do {
                v115 = v114 + ((uint64_t)(v112 * v113) << 2);
                if ((uint8_t)v6 == 0) goto continue_b45;
                v116 = (uint8_t)v6 < 4;
                if (!v116) {
                    v117 = (uint64_t)(uint32_t)(v110 - 1) << 2;
                    v118 = v115 + v117;
                    if ((uint64_t)v115 > v25 + v117 || (uint64_t)v118 < v25) {
                        memcpy(v115, v25 + ((uint64_t)(v113 * (uint32_t)v7) << 2), v110 << 2, v118) /* likely */;
                        v114 = (void *)shadow_3;
                        goto continue_b45;
                    }
                }
                v119 = v113 * (uint32_t)v7;
                if (v116) {
                    v120 = 0;
                    v121 = 0;
                } else {
                    v122 = v110 - 3;
                    local_58 = (uint64_t)(((v122 - 1) >> 2) + 1) << 2;
                    v123 = 0;
                    v124 = v115 + 8;
                    do {
                        v125 = v119 + v123;
                        v126 = (uint32_t)v123 + 4;
                        *(uint32_u *)(v124 - 8) = *(uint32_u *)(v25 + ((uint64_t)v125 << 2));
                        *(uint32_u *)(v124 - 4) = *(uint32_u *)(v25 + ((uint64_t)(v125 + 1) << 2));
                        *(uint32_u *)v124 = *(uint32_u *)(v25 + ((uint64_t)(v125 + 2) << 2));
                        *(uint32_u *)(v124 + 4) = *(uint32_u *)(v25 + ((uint64_t)(v125 + 3) << 2));
                        v123 = v126;
                        v124 = v124 + 16;
                    } while (v126 < v122);
                    v1 = shadow_0;
                    if (v126 >= (uint8_t)v6) {
                        v114 = (void *)shadow_3;
                        goto continue_b45;
                    }
                    v120 = local_58;
                    v121 = v126;
                }
                v127 = v115 + (v120 << 2);
                do {
                    v128 = (uint32_t)v121 + 1;
                    *(uint32_u *)v127 = *(uint32_u *)(v25 + ((uint64_t)(uint32_t)(v119 + v121) << 2));
                    v121 = v128;
                    v127 = v127 + 4;
                } while (v128 < (uint8_t)v6);
                v114 = (void *)shadow_3;
            continue_b45:
                v129 = v113 + 1;
                v113 = v129;
            } while (v113 < v1);
            v111 = *(uint32_u *)local_60;
        }
        *(uint64_u *)(v24 + 64) = shadow_3;
        *(uint32_u *)(v24 + 56) = v107;
        *(uint32_u *)v26 = 0;
        *(ptr_u *)v27 = (void *)&g_141f193d0;
        *(uint32_u *)v28 = local_64;
        v88 = v111;
    }
    sub_140fc6130(v1, (uint32_t)v7, v25, v88, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return;
}
