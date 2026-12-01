/* sub_1417662d0 @ 0x1417662d0
 * 3674 bytes, 292 blocks, 1082 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb7e0, unwind sub_1419fb7ec, unwind sub_1419fb7f8, unwind sub_1419fb804, unwind sub_1419fb810
 * calls:
 *   0x141766371 sub_141761340
 *   0x14176637e sub_14177b770
 *   0x141766388 sub_14177b770
 *   0x141766392 sub_14177b770
 *   0x14176639c sub_14177b770
 *   0x1417663f7 sub_14177bcf0
 *   0x141766417 sub_14177bcf0
 *   0x14176643a sub_14177bcf0
 *   0x1417664c9 sub_14177bcf0
 *   0x141766500 sub_14177c0b0
 *   0x141766514 sub_14177c150
 *   0x1417665b7 sub_141761340
 *   0x141766602 sub_141761340
 *   0x141766648 sub_141761340
 *   0x141766692 sub_141761340
 *   0x1417666d6 sub_141761340
 *   0x141766722 sub_141761340
 *   0x141766762 sub_141761340
 *   0x1417667b2 sub_141761340
 *   0x1417667f2 sub_141761340
 *   0x141766842 sub_141761340
 *   0x141766892 sub_141761340
 *   0x1417668e2 sub_141761340
 *   0x141766922 sub_141761340
 *   0x141766962 sub_141761340
 *   0x1417669a2 sub_141761340
 *   0x1417669e2 sub_141761340
 *   0x141766a32 sub_141761340
 *   0x141766a72 sub_141761340
 *   0x141766ac3 sub_141761340
 *   0x141766b02 sub_141761340
 *   0x141766b42 sub_141761340
 *   0x141766b92 sub_141761340
 *   0x141766bd2 sub_141761340
 *   0x141766c12 sub_141761340
 *   0x141766c58 sub_141761340
 *   0x141766ca2 sub_141761340
 *   0x141766ce2 sub_141761340
 *   0x141766d20 sub_141761340
 *   0x141766d72 sub_141761340
 *   0x141766db1 sub_141761340
 *   0x141766e02 sub_141761340
 *   0x141766e41 sub_141761340
 *   0x141766e92 sub_141761340
 *   0x141766ec3 sub_141761340
 *   0x141766f01 sub_141761340
 *   0x141766f52 sub_141761340
 *   0x141766f83 sub_141761340
 *   0x141766fc1 sub_141761340
 *   0x141767002 sub_141761340
 *   0x141767033 sub_141761340
 *   0x141767071 sub_141761340
 *   0x1417670a3 sub_141761340
 *   0x1417670e9 sub_14177c0e0
 *   0x1417670f3 sub_14177b830
 *   0x1417670fd sub_14177b830
 *   0x141767107 sub_14177b830
 *   0x141767111 sub_14177b830
 * structure: 164 ifs, 0 switches, 46 loops, 19 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab9ac g_1423ab9ac read|write 4
 *   0x1423ab9b0 g_1423ab9b0 read|write 4
 *   0x1423ab9b4 g_1423ab9b4 read|write 4
 * interface:
 *   signature: i32@rax sub_1417662d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417662d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417662d0_1) == 46, "");

struct s_1417662d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417662d0_0) == 16, "");

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_1417662d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417662d0_32) == 16, "");

// 0x1417662d0 sub_1417662d0 (3674 bytes)
// likely: the result (heuristic)
int32_t sub_1417662d0(struct s_1417662d0_0 *a1, struct s_1417662d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v15, v23, v28, v31, v36;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v25,
        v26, v27, v30, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v46, v48, v49, v51, v52, v54,
        v55, v57, v58, v60, v61, v63, v64, v65, v66, v68, v69, v71, v75, v77, v78, v80, v81, v83, v84,
        v86, v87, v89, v90, v92, v93, v95, v96, v98, v99, v101, v102, v103, v105, v107, v108, v110, v111,
        v113, v114, v116, v117, v119, v120, v122, v123, v125, v126, v128, v129, v131, v132, v134, v135,
        v137, v138, v140, v141, v143, v144, v146, v148, v150, v151, v153, v154, v156, v158, v160, v161,
        v163, v164, v166, v168, v170, v171, v173, v174, v176, v177;
    uint8_t v5, v24, v47, v50, v53, v56, v59, v62, v67, v70, v76, v79, v82, v85, v88, v91, v94, v97, v100,
        v104, v106, v109, v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v149,
        v152, v155, v159, v162, v165, v169, v172, v175;
    void *v29;
    bool v43, v44, v45, v72, v73, v74, v147, v157, v167;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_78 = 0xfffffffffffffffe;
    if (a3 > 32) {
        if (a3 > 64) {
            if (a3 > 128) {
                v1 = a3 < 257 ? (uint32_t)8 : 0;
            } else {
                v1 = 7;
            }
        } else {
            v1 = 6;
        }
    } else {
        v1 = 5;
    }
    v2 = a1->f0x4_32;
    shadow_2 = v2;
    v3 = a1->f0x8_64;
    shadow_0 = v3;
    v4 = 0x80000000;
    do {
        v5 = ((v2 & v4) != 0) | (a2->f0x2d_8 << 1);
        a2->f0x2d_8 = v5;
        a2->f0x2c_8 = a2->f0x2c_8 + 1;
        if (a2->f0x2c_8 == 8) {
            a2->f0x2c_8 = 0;
            sub_141761340(a2, v5);
        }
        v6 = v4 >> 1;
        v4 = v6;
    } while (v4 != 0);
    sub_14177b770(&local_90);
    sub_14177b770(&local_a8);
    sub_14177b770(&local_c0);
    sub_14177b770(&local_d8);
    if (v2 == 0) {
        v7 = v2;
    } else {
        v8 = a3 * a3;
        shadow_3 = v2;
        do {
            v9 = *(uint32_u *)v3;
            v10 = v9 / v8;
            v11 = v9 - v8 * v10;
            v12 = v11 / a3;
            v13 = v11 - v12 * a3;
            v14 = local_a4;
            if (v14 != local_a8) {
                v15 = v14;
            } else {
                sub_14177bcf0(&local_a8, 1);
                v15 = local_a4;
            }
            *(uint32_u *)(local_a0 + (v15 << 2)) = v13;
            local_a4 = local_a4 + 1;
            v16 = local_bc;
            if (v16 != local_c0) {
                v17 = v16;
            } else {
                sub_14177bcf0(&local_c0, 1);
                v17 = local_bc;
            }
            *(uint32_u *)(local_b8 + ((uint64_t)v17 << 2)) = v12;
            local_bc = local_bc + 1;
            v18 = local_d4;
            if (v18 != local_d8) {
                v19 = v18;
            } else {
                sub_14177bcf0(&local_d8, 1);
                v19 = local_d4;
            }
            *(uint32_u *)(local_d0 + ((uint64_t)v19 << 2)) = v10;
            local_d4 = local_d4 + 1;
            if ((uint32_t)v1 == 0) {
                v20 = 0;
            } else {
                v21 = 1;
                v22 = 0;
                v23 = 2;
                v20 = 0;
                do {
                    v24 = (uint8_t)v22 & 0x1f;
                    v20 = v20 | ((lshr32(v21 & v10, v24) << ((uint8_t)(v23 - 2) & 0x1f)) | (lshr32(v21 & v12, v24) << ((uint8_t)(v23 - 1) & 0x1f)) | (lshr32(v21 & v13, v24) << ((uint8_t)v23 & 0x1f)));
                    v25 = v22 + 1;
                    v21 = rol32(v21, 1);
                    v22 = v25;
                    v23 = (uint32_t)v23 + 3;
                } while (v22 < (uint32_t)v1);
            }
            v26 = local_8c;
            if (v26 != local_90) {
                v27 = v26;
            } else {
                sub_14177bcf0(&local_90, 1);
                v27 = local_8c;
            }
            *(uint32_u *)(local_88 + ((uint64_t)v27 << 2)) = v20;
            local_8c = local_8c + 1;
            v3 = shadow_0 + 4;
            shadow_0 = v3;
            v28 = shadow_3;
            shadow_3 = v28 - 1;
        } while (v28 != 1);
        v7 = shadow_2;
        a2 = (struct s_1417662d0_1 *)shadow_1;
    }
    sub_14177c0b0(local_70);
    v29 = *(ptr_u *)(sub_14177c150(local_70, local_88, v7, 0) + 8);
    shadow_3 = (uint64_t)v29;
    if (v7 != 0) {
        v30 = rol32(1, (uint8_t)(v1 - 1) & 0x1f);
        shadow_0 = 0;
        v31 = 0;
        v32 = *(uint32_u *)&g_1423ab9ac;
        v33 = *(uint32_u *)&g_1423ab9b0;
        v34 = *(uint32_u *)&g_1423ab9b4;
        v35 = 0;
        do {
            v36 = (uint64_t)*(uint32_u *)(v29 + (v31 << 2)) << 2;
            v37 = *(uint32_u *)(v36 + local_a0);
            v38 = *(uint32_u *)(local_b8 + v36);
            v39 = *(uint32_u *)(local_d0 + v36);
            v40 = v37 - v32;
            v41 = v38 - v33;
            v42 = v39 - v34;
            if (v40 == -1) {
                v43 = v38 != v33;
                if (v43) {
                    v44 = v41 != -1;
                    if (v44) {
                        v45 = v41 != 1;
                        if (v45) {
                            if (!v43) goto L_141766661;
                            if (!v44) goto L_1417666f0;
                            if (v45) goto L_141766cb2;
                        } else if (v39 == v34) {
                            v46 = 16;
                            do {
                                v47 = ((uint8_t)(v46 >> 3) & 1) | (a2->f0x2d_8 << 1);
                                a2->f0x2d_8 = v47;
                                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                                if (a2->f0x2c_8 == 8) {
                                    a2->f0x2c_8 = 0;
                                    sub_141761340(a2, v47);
                                }
                                v48 = v46 >> 1;
                                v46 = v48;
                            } while (v46 != 0);
                            goto continue_b290;
                        }
                        if (v42 == 1) {
                            v49 = 16;
                            do {
                                v50 = (((uint8_t)v49 & 0x17) != 0) | (a2->f0x2d_8 << 1);
                                a2->f0x2d_8 = v50;
                                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                                if (a2->f0x2c_8 == 8) {
                                    a2->f0x2c_8 = 0;
                                    sub_141761340(a2, v50);
                                }
                                v51 = v49 >> 1;
                                v49 = v51;
                            } while (v49 != 0);
                            goto continue_b290;
                        }
                        if (v42 != -1) goto L_141766e59;
                        v52 = 16;
                        do {
                            v53 = (((uint8_t)v52 & 0x19) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v53;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v53);
                            }
                            v54 = v52 >> 1;
                            v52 = v54;
                        } while (v52 != 0);
                        goto continue_b290;
                    }
                    if (v39 == v34) {
                        v55 = 16;
                        do {
                            v56 = (((uint8_t)v55 & 6) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v56;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v56);
                            }
                            v57 = v55 >> 1;
                            v55 = v57;
                        } while (v55 != 0);
                        goto continue_b290;
                    }
                L_1417666f0:
                    if (v42 == -1) {
                        v58 = 16;
                        do {
                            v59 = (((uint8_t)v58 & 0x12) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v59;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v59);
                            }
                            v60 = v58 >> 1;
                            v58 = v60;
                        } while (v58 != 0);
                        goto continue_b290;
                    }
                    if (v42 != 1) goto L_141766e59;
                    v61 = 16;
                    do {
                        v62 = (((uint8_t)v61 & 0x14) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v62;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v62);
                        }
                        v63 = v61 >> 1;
                        v61 = v63;
                    } while (v61 != 0);
                    goto continue_b290;
                }
                if (v39 == v34) {
                    v64 = v40 + 17;
                    do {
                        a2->f0x2d_8 = a2->f0x2d_8 << 1;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, a2->f0x2d_8);
                        }
                        v65 = v64 >> 1;
                        v64 = v65;
                    } while (v64 != 0);
                    goto continue_b290;
                }
            L_141766661:
                if (v42 == -1) {
                    v66 = 16;
                    do {
                        v67 = (((uint8_t)v66 & 0xe) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v67;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v67);
                        }
                        v68 = v66 >> 1;
                        v66 = v68;
                    } while (v66 != 0);
                    goto continue_b290;
                }
                if (v42 != 1) goto L_141766cb6;
                v69 = 16;
                do {
                    v70 = ((uint8_t)(v69 >> 4) & 1) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v70;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v70);
                    }
                    v71 = v69 >> 1;
                    v69 = v71;
                } while (v69 != 0);
                goto continue_b290;
            }
            if (v40 == 1) {
                v72 = v38 != v33;
                if (v72) {
                    v73 = v41 != 1;
                    if (v73) {
                        v74 = v41 != -1;
                        if (v74) {
                            if (!v72) goto L_1417668f7;
                            if (!v73) goto L_141766978;
                            if (v74) goto L_141766cb2;
                        } else if (v39 == v34) {
                            v75 = 16;
                            do {
                                v76 = (((uint8_t)v75 & 9) != 0) | (a2->f0x2d_8 << 1);
                                a2->f0x2d_8 = v76;
                                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                                if (a2->f0x2c_8 == 8) {
                                    a2->f0x2c_8 = 0;
                                    sub_141761340(a2, v76);
                                }
                                v77 = v75 >> 1;
                                v75 = v77;
                            } while (v75 != 0);
                            goto continue_b290;
                        }
                        if (v42 == -1) {
                            v78 = 16;
                            do {
                                v79 = (((uint8_t)v78 & 0x16) != 0) | (a2->f0x2d_8 << 1);
                                a2->f0x2d_8 = v79;
                                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                                if (a2->f0x2c_8 == 8) {
                                    a2->f0x2c_8 = 0;
                                    sub_141761340(a2, v79);
                                }
                                v80 = v78 >> 1;
                                v78 = v80;
                            } while (v78 != 0);
                            goto continue_b290;
                        }
                        if (v42 != 1) goto L_141766e59;
                        v81 = 16;
                        do {
                            v82 = (((uint8_t)v81 & 0x18) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v82;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v82);
                            }
                            v83 = v81 >> 1;
                            v81 = v83;
                        } while (v81 != 0);
                        goto continue_b290;
                    }
                    if (v39 == v34) {
                        v84 = 16;
                        do {
                            v85 = (((uint8_t)v84 & 7) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v85;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v85);
                            }
                            v86 = v84 >> 1;
                            v84 = v86;
                        } while (v84 != 0);
                        goto continue_b290;
                    }
                L_141766978:
                    if (v42 == 1) {
                        v87 = 16;
                        do {
                            v88 = (((uint8_t)v87 & 0x13) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v88;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v88);
                            }
                            v89 = v87 >> 1;
                            v87 = v89;
                        } while (v87 != 0);
                        goto continue_b290;
                    }
                    if (v42 != -1) goto L_141766e59;
                    v90 = 16;
                    do {
                        v91 = (((uint8_t)v90 & 0x15) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v91;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v91);
                        }
                        v92 = v90 >> 1;
                        v90 = v92;
                    } while (v90 != 0);
                    goto continue_b290;
                }
                if (v39 == v34) {
                    v93 = 16;
                    do {
                        v94 = ((uint8_t)v93 & 1) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v94;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v94);
                        }
                        v95 = v93 >> 1;
                        v93 = v95;
                    } while (v93 != 0);
                    goto continue_b290;
                }
            L_1417668f7:
                if (v42 == 1) {
                    v96 = 16;
                    do {
                        v97 = (((uint8_t)v96 & 0xf) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v97;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v97);
                        }
                        v98 = v96 >> 1;
                        v96 = v98;
                    } while (v96 != 0);
                    goto continue_b290;
                }
                if (v42 != -1) goto L_141766cb6;
                v99 = 16;
                do {
                    v100 = (((uint8_t)v99 & 0x11) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v100;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v100);
                    }
                    v101 = v99 >> 1;
                    v99 = v101;
                } while (v99 != 0);
                goto continue_b290;
            }
            if (v37 == v32) {
                if (v41 == -1) {
                    if (v39 == v34) {
                        v102 = 16;
                        do {
                            v103 = v102 >> 1;
                            v104 = (a2->f0x2d_8 << 1) | ((uint8_t)(v102 >> 1) & 1);
                            a2->f0x2d_8 = v104;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v104);
                            }
                            v102 = v103;
                        } while (v102 != 0);
                        goto continue_b290;
                    }
                    if (v42 == -1) {
                        v105 = 16;
                        do {
                            v106 = (((uint8_t)v105 & 0xa) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v106;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v106);
                            }
                            v107 = v105 >> 1;
                            v105 = v107;
                        } while (v105 != 0);
                        goto continue_b290;
                    }
                    if (v42 != 1) goto L_141766d40;
                    v108 = 16;
                    do {
                        v109 = (((uint8_t)v108 & 0xc) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v109;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v109);
                        }
                        v110 = v108 >> 1;
                        v108 = v110;
                    } while (v108 != 0);
                    goto continue_b290;
                }
                if (v41 != 1) {
                    if (v38 != v33) goto L_141766d40;
                    if (v42 == -1) {
                        v111 = 16;
                        do {
                            v112 = ((uint8_t)(v111 >> 2) & 1) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v112;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v112);
                            }
                            v113 = v111 >> 1;
                            v111 = v113;
                        } while (v111 != 0);
                        goto continue_b290;
                    }
                    if (v42 != 1) goto L_141766dd1;
                    v114 = 16;
                    do {
                        v115 = (((uint8_t)v114 & 5) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v115;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v115);
                        }
                        v116 = v114 >> 1;
                        v114 = v116;
                    } while (v114 != 0);
                    goto continue_b290;
                }
                if (v39 == v34) {
                    v117 = 16;
                    do {
                        v118 = (((uint8_t)v117 & 3) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v118;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v118);
                        }
                        v119 = v117 >> 1;
                        v117 = v119;
                    } while (v117 != 0);
                    goto continue_b290;
                }
                if (v42 == 1) {
                    v120 = 16;
                    do {
                        v121 = (((uint8_t)v120 & 0xb) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v121;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v121);
                        }
                        v122 = v120 >> 1;
                        v120 = v122;
                    } while (v120 != 0);
                    goto continue_b290;
                }
                if (v42 != -1) goto L_141766d40;
                v123 = 16;
                do {
                    v124 = (((uint8_t)v123 & 0xd) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v124;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v124);
                    }
                    v125 = v123 >> 1;
                    v123 = v125;
                } while (v123 != 0);
                goto continue_b290;
            }
        L_141766cb2:
            if (v38 == v33) {
            L_141766cb6:
                if (v39 == v34) {
                    v126 = 16;
                    do {
                        v127 = (((uint8_t)v126 & 0x1a) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v127;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v127);
                        }
                        v128 = v126 >> 1;
                        v126 = v128;
                    } while (v126 != 0);
                    if (v30 == 0) goto continue_b290;
                    v129 = v30;
                    do {
                        v130 = ((v37 & v129) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v130;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v130);
                        }
                        v131 = v129 >> 1;
                        v129 = v131;
                    } while (v129 != 0);
                    goto continue_b290;
                }
            }
            if (v37 == v32) {
                if (v38 != v33) {
                L_141766d40:
                    if (v39 == v34) {
                        v132 = 16;
                        do {
                            v133 = (((uint8_t)v132 & 0x1b) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v133;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v133);
                            }
                            v134 = v132 >> 1;
                            v132 = v134;
                        } while (v132 != 0);
                        if (v30 == 0) goto continue_b290;
                        v135 = v30;
                        do {
                            v136 = ((v38 & v135) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v136;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v136);
                            }
                            v137 = v135 >> 1;
                            v135 = v137;
                        } while (v135 != 0);
                        goto continue_b290;
                    }
                }
                if (v37 != v32) goto L_141766e51;
                if (v38 != v33) goto L_141766fdf;
            L_141766dd1:
                if (v39 == v34) goto L_141766fdf;
                v138 = 16;
                do {
                    v139 = (((uint8_t)v138 & 0x1c) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v139;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v139);
                    }
                    v140 = v138 >> 1;
                    v138 = v140;
                } while (v138 != 0);
                if (v30 == 0) goto continue_b290;
                v141 = v30;
                do {
                    v142 = ((v39 & v141) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v142;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v142);
                    }
                    v143 = v141 >> 1;
                    v141 = v143;
                } while (v141 != 0);
                goto continue_b290;
            }
        L_141766e51:
            if (v38 != v33) {
            L_141766e59:
                if (v39 == v34) {
                    v144 = 16;
                    do {
                        v145 = (((uint8_t)v144 & 0x1d) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v145;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v145);
                        }
                        v146 = v144 >> 1;
                        v144 = v146;
                    } while (v144 != 0);
                    v147 = v30 == 0;
                    if (!v147) {
                        v148 = v30;
                        do {
                            v149 = ((v37 & v148) != 0) | (a2->f0x2d_8 << 1);
                            a2->f0x2d_8 = v149;
                            a2->f0x2c_8 = a2->f0x2c_8 + 1;
                            if (a2->f0x2c_8 == 8) {
                                a2->f0x2c_8 = 0;
                                sub_141761340(a2, v149);
                            }
                            v150 = v148 >> 1;
                            v148 = v150;
                        } while (v148 != 0);
                    }
                    if (v147) goto continue_b290;
                    v151 = v30;
                    do {
                        v152 = ((v38 & v151) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v152;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v152);
                        }
                        v153 = v151 >> 1;
                        v151 = v153;
                    } while (v151 != 0);
                    goto continue_b290;
                }
            }
            if (v37 != v32 && v38 == v33 && v39 != v34) {
                v154 = 16;
                do {
                    v155 = (((uint8_t)v154 & 0x1e) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v155;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v155);
                    }
                    v156 = v154 >> 1;
                    v154 = v156;
                } while (v154 != 0);
                v157 = v30 == 0;
                if (!v157) {
                    v158 = v30;
                    do {
                        v159 = ((v37 & v158) != 0) | (a2->f0x2d_8 << 1);
                        a2->f0x2d_8 = v159;
                        a2->f0x2c_8 = a2->f0x2c_8 + 1;
                        if (a2->f0x2c_8 == 8) {
                            a2->f0x2c_8 = 0;
                            sub_141761340(a2, v159);
                        }
                        v160 = v158 >> 1;
                        v158 = v160;
                    } while (v158 != 0);
                }
                if (v157) goto continue_b290;
                v161 = v30;
                do {
                    v162 = ((v39 & v161) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v162;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v162);
                    }
                    v163 = v161 >> 1;
                    v161 = v163;
                } while (v161 != 0);
                goto continue_b290;
            }
        L_141766fdf:
            v164 = 16;
            do {
                v165 = (((uint8_t)v164 & 0x1f) != 0) | (a2->f0x2d_8 << 1);
                a2->f0x2d_8 = v165;
                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                if (a2->f0x2c_8 == 8) {
                    a2->f0x2c_8 = 0;
                    sub_141761340(a2, v165);
                }
                v166 = v164 >> 1;
                v164 = v166;
            } while (v164 != 0);
            v167 = v30 == 0;
            if (!v167) {
                v168 = v30;
                do {
                    v169 = ((v37 & v168) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v169;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v169);
                    }
                    v170 = v168 >> 1;
                    v168 = v170;
                } while (v168 != 0);
            }
            if (!v167) {
                v171 = v30;
                do {
                    v172 = ((v38 & v171) != 0) | (a2->f0x2d_8 << 1);
                    a2->f0x2d_8 = v172;
                    a2->f0x2c_8 = a2->f0x2c_8 + 1;
                    if (a2->f0x2c_8 == 8) {
                        a2->f0x2c_8 = 0;
                        sub_141761340(a2, v172);
                    }
                    v173 = v171 >> 1;
                    v171 = v173;
                } while (v171 != 0);
            }
            if (v167) goto continue_b290;
            v174 = v30;
            do {
                v175 = ((v39 & v174) != 0) | (a2->f0x2d_8 << 1);
                a2->f0x2d_8 = v175;
                a2->f0x2c_8 = a2->f0x2c_8 + 1;
                if (a2->f0x2c_8 == 8) {
                    a2->f0x2c_8 = 0;
                    sub_141761340(a2, v175);
                }
                v176 = v174 >> 1;
                v174 = v176;
            } while (v174 != 0);
        continue_b290:
            *(uint32_u *)&g_1423ab9ac = v37;
            *(uint32_u *)&g_1423ab9b0 = v38;
            *(uint32_u *)&g_1423ab9b4 = v39;
            v177 = v35 + 1;
            v31 = shadow_0 + 1;
            shadow_0 = v31;
            v29 = (void *)shadow_3;
            v32 = v37;
            v33 = v38;
            v34 = v39;
            v35 = v177;
        } while (v35 < shadow_2);
    }
    sub_14177c0e0(local_70);
    sub_14177b830(&local_d8);
    sub_14177b830(&local_c0);
    sub_14177b830(&local_a8);
    return sub_14177b830(&local_90);
}
