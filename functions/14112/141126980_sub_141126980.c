/* sub_141126980 @ 0x141126980
 * 2824 bytes, 135 blocks, 727 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141126a86 sub_141130c40
 *   0x141126be7 sub_14112e580
 *   0x141126c40 sub_14112e580
 *   0x141126c90 sub_14112e580
 *   0x141126dc0 sub_14112e580
 *   0x141126fba sub_14112c0a0
 *   0x141127156 sub_14112ba20
 *   0x141127287 sub_141130d90
 *   0x1411273f3 sub_14112b940
 *   0x141127459 sub_1411302e0
 *   0x141127468 __security_check_cookie
 * structure: 65 ifs, 0 switches, 6 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f47a50 g_141f47a50 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141126980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141126980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141126980_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141126980_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141126980_0) == 80, "");

struct s_141126980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141126980_32) == 72, "");

struct s_141126980_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_141126980_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_141126980_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141126980_33) == 76, "");

struct s_141126980_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141126980_34) == 9, "");

struct s_141126980_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141126980_35) == 16, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x141126980 sub_141126980 (2824 bytes)
// likely: that there is no result (heuristic)
void sub_141126980(struct s_141126980_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v21, v22, v24, v26, v27, v29, v30,
        v31, v32, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44, v49, v50, v51, v52, v56, v57, v58,
        v59, v62, v63, v64, v65, v66, v67, v71, v81, v83, v92, v94, v95, v108, v113, v114, v115, v118,
        v121, v123, v124, v126, v130, v131, v133, v135, v137, v140, v143, v145, v150, v152, v156, v157,
        v159, v160, v166, v168, v171, v173, v175, v176, v178;
    int32_t v4, v17, v20, v84, v85, v100, v102, v104, v106, v107, v116, v125, v129, v134, v142, v144,
        v155, v167, v169, v174;
    void *v10, *v28, *v68, *v73, *v78, *v99, *v139, *v141, *v146, *v147, *v151, *v153, *v161, *v172;
    struct s_141126980_32 *v15, *v103;
    struct s_141126980_33 *v18, *v110;
    uint32_t v19, v23, v36, v46, v47, v48, v53, v55, v61, v69, v70, v72, v74, v76, v77, v79, v80, v82,
        v87, v91, v96, v97, v98, v101, v109, v112, v119, v122, v148, v149, v158, v163, v164, v170, v177;
    uint8_t v25, v54, v90, v154;
    struct s_141126980_34 *v34, *v45, *v111, *v162;
    struct s_141126980_35 *v60, *v86, *v165;
    int64_t v75, v93, v127, v128, v132;
    uint128_t v88, v89, v138;
    bool v105, v117, v120, v136;
    uint8_t local_2b8[144];
    uint8_t local_228[496];

    v1 = (uint64_t)local_228 & 0xffffffffffffffc0;
    v2 = v1 + 480;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2b8;
    v3 = a10;
    v4 = a5;
    v5 = v1 + 208;
    *(uint64_u *)v5 = a6;
    v6 = a7;
    v7 = v1 + 224;
    *(uint64_u *)v7 = v3;
    v8 = a11;
    v9 = v1 + 200;
    *(uint64_u *)v9 = v6;
    v10 = (void *)a9;
    v11 = v1 + 176;
    *(uint64_u *)v11 = v8;
    v12 = v1 + 184;
    *(ptr_u *)v12 = a2;
    v13 = v1 + 192;
    *(ptr_u *)v13 = a1;
    *(uint32_u *)v10 = 0xffffffff;
    v14 = v1 + 216;
    *(ptr_u *)v14 = v10;
    if (v4 <= 128) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2b8) /* likely */;
        return;
    }
    v15 = (struct s_141126980_32 *)a1->f0x10_64;
    v16 = v1 + 144;
    *(ptr_u *)v16 = v15;
    v17 = v15->f0x14_32;
    if (v17 < 1) {
        *(uint32_u *)(v1 + 68) = 0x40000000;
    } else {
        *(uint32_u *)(v1 + 68) = v17 > 1073741824 ? 1073741824 : v17;
    }
    v18 = (struct s_141126980_33 *)a1->f0x20_64;
    v19 = a1->f0x4c_32;
    v20 = v15->f0x4_32;
    v21 = v1 + 240;
    v22 = v1 + 56;
    *(ptr_u *)v22 = v18;
    v23 = v20 > 4 ? v15->f0x4_32 : 4;
    v24 = v1 + 48;
    *(uint32_u *)v24 = v23;
    sub_141130c40(v21, a2, (uint32_t)v4, a4, v19);
    v25 = v18->f0x18_32;
    v26 = v18->f0x40_64;
    v27 = v1 + 16;
    *(uint32_u *)v27 = 8;
    v28 = a4 + ((int64_t)v4 - 8);
    v29 = v1 + 400;
    *(uint32_u *)v29 = 8;
    v30 = v1 + 404;
    *(uint32_u *)v30 = 8;
    v31 = a8;
    v32 = v1 + 72;
    *(uint32_u *)v32 = 8;
    v33 = v1 + 408;
    *(uint32_u *)v33 = 8;
    v34 = a4 + (v31 != 0 ? (uint32_t)0 : 8);
    v35 = v1 + 88;
    *(ptr_u *)v35 = v28;
    v18->f0x28_64 = (uint64_t)v34;
    v36 = rol32((uint32_t)((v26 * v34->f0x0_64) >> 32), v25 & 0x1f);
    v37 = v18->f0x1c_32 & (uint64_t)v36;
    v18->f0x48_32 = v36;
    v18->f0x30_64 = v18->f0x8_64 + (v37 << 2);
    v38 = (int64_t)v4 - 16 + (uint64_t)a4;
    v39 = v1 + 128;
    *(uint64_u *)v39 = v38;
    v40 = v1 + 328;
    v41 = *(uint64_u *)v40;
    v42 = v38 - (uint64_t)v28;
    v43 = v1 + 160;
    *(uint64_u *)v43 = v42;
    v44 = v1 + 80;
    *(uint64_u *)v44 = v41;
    v45 = v34;
    v46 = v23;
    v47 = 8;
    v48 = 8;
    for (;;) {
        v49 = v1 + 104;
        *(ptr_u *)v49 = v34;
        v50 = v1 + 168;
        *(uint64_u *)v50 = ~(uint64_t)v34;
        v51 = (uint64_t)v28 - (uint64_t)v45;
        for (;;) {
            v52 = v1 + 120;
            *(uint64_u *)v52 = v51;
            if ((int64_t)(v51 + v42) >= 2) {
                v53 = v45->f0x0_32;
                v54 = v18->f0x18_32;
                v55 = (uint32_t)(uint64_t)v45 - v18->f0x20_32;
                v56 = v1 + 64;
                *(uint32_u *)v56 = v18->f0x48_32;
                v57 = v18->f0x40_64;
                v18->f0x28_64 = (uint64_t)&v45->f0x1_64;
                v58 = v57 * v45->f0x1_64;
                v59 = v1 + 96;
                *(uint32_u *)v59 = v46;
                v60 = (struct s_141126980_35 *)v18->f0x30_64;
                v61 = rol32((uint32_t)(v58 >> 32), v54 & 0x1f);
                v62 = v18->f0x1c_32 & (uint64_t)v61;
                v18->f0x48_32 = v61;
                v63 = v18->f0x8_64;
                v64 = v1 + 40;
                *(uint32_u *)v64 = v53;
                v65 = v1 + 136;
                *(ptr_u *)v65 = v60;
                v66 = v1 + 112;
                *(uint32_u *)v66 = v55;
                v18->f0x30_64 = v63 + (v62 << 2);
                *(uint32_u *)v1 = 0;
                v67 = v1 + 44;
                *(uint32_u *)v67 = 0xffffffff;
                v68 = (void *)v45 - v47;
                v69 = *(uint32_u *)v68;
                if ((uint16_t)v53 != (uint16_t)v69) {
                    v70 = v53;
                    v71 = 0;
                    v72 = 0xffffffff;
                } else {
                    if (v69 == v53) {
                        v71 = (uint32_t)(sub_14112e580((void *)v45 + 4, v68 + 4, v28) + 4);
                        v48 = *(uint32_u *)v30;
                        v70 = *(uint32_u *)v64;
                        v28 = *(ptr_u *)v35;
                    } else {
                        v71 = (uint32_t)((int32_t)-(int32_t)(((v69 ^ v53) & 0xffffff) != 0) + 3);
                        v70 = v53;
                    }
                    *(uint32_u *)v1 = v71;
                    *(uint32_u *)v67 = 0;
                    v72 = 0;
                }
                v73 = (void *)v45 - v48;
                v74 = *(uint32_u *)v73;
                if ((uint16_t)v70 != (uint16_t)v74) {
                    v75 = v74;
                } else {
                    if (v74 == v70) {
                        v76 = (uint32_t)sub_14112e580((void *)v45 + 4, v73 + 4, v28) + 4;
                        v70 = *(uint32_u *)v64;
                        v75 = __clobbered_rcx;
                    } else {
                        v77 = (v74 ^ v70) & 0xffffff;
                        v76 = (int32_t)-(int32_t)(v77 != 0) + 3;
                        v75 = -v77;
                    }
                    if ((int32_t)v76 > (int32_t)v71) {
                        *(uint32_u *)v1 = v76;
                        *(uint32_u *)v67 = 1;
                        v71 = v76;
                        v72 = 1;
                    }
                }
                v78 = (void *)v45 - *(uint32_u *)v32;
                v79 = *(uint32_u *)v78;
                if ((uint16_t)v70 == (uint16_t)v79) {
                    if (v79 == v70) {
                        v80 = (uint32_t)sub_14112e580((void *)v45 + 4, v78 + 4, *(uint64_u *)v35) + 4;
                        v75 = __clobbered_rcx;
                        v70 = *(uint32_u *)v64;
                    } else {
                        v80 = (int32_t)-(int32_t)(((v79 ^ v70) & 0xffffff) != 0) + 3;
                    }
                    if ((int32_t)v80 > (int32_t)v71) {
                        *(uint32_u *)v1 = v80;
                        *(uint32_u *)v67 = 2;
                        v71 = v80;
                        v72 = 2;
                    }
                }
                if ((int32_t)v71 > 3) {
                    v81 = v60->f0x4_64;
                    v82 = ((v55 ^ *(uint32_u *)v56) & 0x3ffffff) ^ *(uint32_u *)v56;
                    v60->f0x4_64 = v60->f0x0_64;
                    v60->f0x8_64 = v81;
                    v60->f0x0_32 = v82;
                    v83 = -v72;
                } else {
                    if ((int64_t)(*(uint64_u *)v50 + (uint64_t)&v45->f0x1_64) >= 56) {
                        v84 = (int32_t)v71 > 2 ? (uint32_t)v71 : 0;
                        v85 = *(uint32_u *)v24;
                        *(uint32_u *)v1 = v84;
                        if (v85 > 4) {
                            v71 = (uint32_t)v84;
                        } else {
                            *(uint32_u *)v59 = 5;
                            *(uint32_u *)v1 = v84;
                            v71 = (uint32_t)v84;
                        }
                    }
                    v86 = *(ptr_u *)v65;
                    v87 = *(uint32_u *)v56 & 0xfc000000;
                    v88 = *(uint128_u *)v86;
                    *(uint128_u *)(v1 + 448) = v_sub32x4(((uint128_t)v55 << 96) | (((uint128_t)v55 << 64) | (((uint64_t)v55 << 32) | v55)), v88) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                    v89 = v_eq32x4(v88 & u128(0xfc000000fc000000, 0xfc000000fc000000), ((uint128_t)v87 << 96) | (((uint128_t)v87 << 64) | (((uint64_t)v87 << 32) | v87)));
                    v90 = ((uint8_t)((int128_t)v89 < 0) << 3) | (((uint8_t)((v89 >> 95) & 1) << 2) | (((uint8_t)((v89 >> 63) & 1) << 1) | ((v89 >> 31) & 1)));
                    if (v90 == 0) {
                        v91 = 0;
                        v92 = 0;
                    } else {
                        v93 = *(uint64_u *)v52;
                        v94 = v90;
                        v95 = 0;
                        v92 = 0;
                        v91 = 0;
                        for (;;) {
                            v75 = (uint32_t)v94 == 0 ? (uint64_t)v75 : (uint64_t)ctz32((uint32_t)v94);
                            v96 = (uint32_t)v94 & (uint32_t)(v94 - 1);
                            v97 = *(uint32_u *)(v1 + (v75 << 2) + 448);
                            if (v97 < *(uint32_u *)(v1 + 68)) {
                                v98 = v97 < 8 ? 8 : v97;
                                v99 = (void *)v45 - v98;
                                if (*(uint32_u *)v99 == v70) {
                                    if ((int32_t)v95 < 4) {
                                        v100 = (uint32_t)sub_14112e580((void *)v45 + 4, v99 + 4, *(uint64_u *)v35) + 4;
                                        v101 = v100 <= (int32_t)v95 ? 0 : v100;
                                        v75 = 0;
                                        v70 = *(uint32_u *)v64;
                                    } else {
                                        v75 = (int32_t)v95;
                                        if (v75 < v93) {
                                            if (*(uint8_t *)((void *)v45 + v75) == *(uint8_t *)(v99 + v75)) {
                                                v102 = (uint32_t)sub_14112e580((void *)v45 + 4, v99 + 4, *(uint64_u *)v35) + 4;
                                                v101 = v102 <= (int32_t)v95 ? 0 : v102;
                                                v75 = 0;
                                                v70 = *(uint32_u *)v64;
                                            } else {
                                                v101 = 0;
                                            }
                                        } else {
                                            v101 = 0;
                                        }
                                    }
                                } else {
                                    v101 = 0;
                                }
                                if ((int32_t)v101 >= *(int32_u *)v59) {
                                    v103 = *(ptr_u *)v16;
                                    v95 = v101;
                                    v104 = v103->f0x44_32;
                                    if (v104 < 1 || (int32_t)v98 < (int32_t)((uint32_t)1 << ((uint8_t)v104 & 0x1f)) || (int32_t)v101 >= (int32_t)v103->f0x40_32) {
                                        if ((int32_t)v98 < 1048576) {
                                            v75 = (uint32_t)v104;
                                        } else {
                                            if ((int32_t)v98 < 4194304) {
                                                if ((int32_t)v98 < 2097152) {
                                                    v105 = (int32_t)v101 < 5;
                                                } else {
                                                    v105 = (int32_t)v101 < 6;
                                                }
                                            } else {
                                                v105 = (int32_t)v101 < 8;
                                            }
                                            v75 = ((uint64_t)(uint32_t)v104 & 0xffffffffffffff00) | (uint8_t)!v105;
                                            if (v105) goto L_b61;
                                        }
                                        if ((int32_t)v101 <= 5) {
                                            v75 = (int32_t)v101;
                                            if ((int32_t)v98 >= *(int32_u *)(g_141f47a50 + (v75 << 2))) goto L_b61;
                                        }
                                        if ((int32_t)v101 >= (int32_t)v92) {
                                            if (v101 != (uint32_t)v92) {
                                                v106 = v92 + 1;
                                                if ((int32_t)v101 > v106) {
                                                    v75 = (uint32_t)v106;
                                                    v92 = v95;
                                                    v91 = v98;
                                                    goto L_b61;
                                                }
                                                v107 = (int32_t)v98 >> 7;
                                                v75 = ((uint64_t)(uint32_t)v107 & 0xffffffffffffff00) | (uint8_t)(v107 <= (int32_t)v91);
                                            } else {
                                                v75 = ((uint64_t)v75 & 0xffffffffffffff00) | (uint8_t)((int32_t)v98 < (int32_t)v91);
                                            }
                                            if ((uint8_t)v75 != 0) {
                                                v92 = v95;
                                                v91 = v98;
                                            }
                                        }
                                    } else {
                                        v75 = (uint32_t)v104;
                                    }
                                }
                            }
                        L_b61:
                            if (v96 == 0) break;
                            v94 = v96;
                        }
                        v86 = *(ptr_u *)v65;
                        v71 = *(uint32_u *)v1;
                    }
                    v108 = v86->f0x4_64;
                    v86->f0x4_64 = v86->f0x0_64;
                    v109 = (*(uint32_u *)v66 ^ *(uint32_u *)v56) & 0x3ffffff;
                    v86->f0x8_64 = v108;
                    v86->f0x0_32 = v109 ^ *(uint32_u *)v56;
                    if (v91 != 0) {
                        if ((int32_t)v71 >= 2) {
                            if ((int32_t)(v71 + 1) >= (int32_t)v92) {
                                v83 = -*(uint32_u *)v67;
                                goto L_b75;
                            }
                            if ((int32_t)(v71 + 2) >= (int32_t)v92 && (int32_t)v91 > 1023) {
                                v83 = -*(uint32_u *)v67;
                                goto L_b75;
                            }
                            if ((int32_t)(v71 + 3) >= (int32_t)v92 && (int32_t)v91 >= 65536) {
                                v83 = -*(uint32_u *)v67;
                                goto L_b75;
                            }
                        }
                        *(uint32_u *)(v1 + 32) = v92;
                        *(uint32_u *)(v1 + 36) = v91;
                        v83 = v91;
                        v71 = (uint32_t)v92;
                        break;
                    }
                    if ((int32_t)v71 <= 1) goto continue_141126ebd;
                    v83 = -*(uint32_u *)v67;
                }
            L_b75:
                *(uint32_u *)(v1 + 36) = v83;
                *(uint32_u *)(v1 + 32) = v71;
                break;
            }
            v34 = *(ptr_u *)v49;
        L_b133:
            sub_14112b940(v21, v34);
            sub_1411302e0(*(uint64_u *)v7, *(uint64_u *)v14, 0, *(uint64_u *)v5, *(uint64_u *)v9, *(uint64_u *)v13, *(uint64_u *)v12, v21, a8, *(uint64_u *)v11);
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2b8) /* likely */;
            return;
        continue_141126ebd:
            v51 = *(uint64_u *)v52 - 1;
            v42 = *(uint64_u *)v43;
            v45 = (void *)v45 + 1;
            v18 = *(ptr_u *)v22;
            v46 = *(uint32_u *)v24;
            v47 = *(uint32_u *)v27;
            v28 = *(ptr_u *)v35;
            v48 = *(uint32_u *)v30;
        }
        v110 = *(ptr_u *)v22;
        v111 = *(ptr_u *)v49;
        if ((uint64_t)&v45->f0x1_64 >= *(uint64_u *)v39) {
            v112 = *(uint32_u *)v27;
        } else {
            v113 = *(uint64_u *)v16;
            for (;;) {
                v114 = v1 + 152;
                if ((uint8_t)sub_14112c0a0(v114, v110, v1 + 384, (void *)v45 + 1, *(uint64_u *)v35, *(uint32_u *)v24, v111, *(uint32_u *)(v1 + 68), v113) == 0) break;
                v115 = *(uint64_u *)v114;
                if ((uint32_t)v115 == 0) break;
                v116 = *(uint32_u *)(v1 + 156);
                if (v116 > 0) {
                    v117 = v116 == 0;
                    if (v117) {
                        v118 = 0;
                    } else {
                        v118 = (uint32_t)((v117 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v116))) + 1);
                    }
                    v119 = v118 + 2;
                } else {
                    v118 = (uint32_t)v116;
                    v119 = 0;
                }
                if ((int32_t)v83 > 0) {
                    v120 = (uint32_t)v83 == 0;
                    if (v120) {
                        v121 = 0;
                    } else {
                        v121 = (uint32_t)(v120 ? v118 : (uint64_t)(31 - clz32((uint32_t)v83))) + 1;
                    }
                    v122 = v121 - 2;
                } else {
                    v122 = 0xfffffffc;
                }
                if ((int32_t)((((uint32_t)v115 - (uint32_t)v71) << 2) - v119 + v122) < 1) break;
                v123 = v1 + 32;
                *(uint64_u *)v123 = v115;
                v83 = *(uint32_u *)(v1 + 36);
                v71 = *(uint32_u *)v123;
                if ((uint64_t)v45 + 2 >= *(uint64_u *)v39) {
                    v45 = (void *)v45 + 1;
                    break;
                }
                v45 = (void *)v45 + 1;
            }
            v112 = *(uint32_u *)v29;
        }
        v124 = *(uint64_u *)(v1 + 32);
        if ((int32_t)(uint32_t)(v124 >> 32) > 0) {
            v125 = v124 >> 32;
        } else {
            v125 = *(uint32_u *)(v29 - ((int64_t)(int32_t)(uint32_t)(v124 >> 32) << 2));
        }
        if ((uint64_t)v45 > (uint64_t)v111) {
            v126 = v110->f0x20_64;
            v127 = v125;
            v128 = (uint64_t)v45 - v126;
            while (v128 > v127) {
                if (*(uint8_t *)(v126 + v128 - 1) != *(uint8_t *)(v126 - v127 + v128 - 1)) break;
                v45 = (void *)v45 - 1;
                v71 = (uint32_t)v71 + 1;
                if ((uint64_t)v45 <= (uint64_t)v111) break;
                v128 = v128 - 1;
            }
        }
        if ((uint32_t)v83 == 0) {
            v83 = v45 == v111 ? 0xffffffff : (uint32_t)v83;
        }
        v129 = (uint32_t)(uint64_t)v45 - (uint32_t)(uint64_t)v111;
        if ((uint32_t)(uint64_t)v45 != (uint32_t)(uint64_t)v111) {
            if (v129 > 8) {
                sub_14112ba20(v21, v111, (uint32_t)v129);
                v130 = *(uint64_u *)v40;
                v131 = 3;
                v132 = __clobbered_r8;
            } else {
                v133 = *(uint64_u *)v44;
                v134 = v129 - 3;
                *(uint8_t *)v133 = v134;
                v135 = v111->f0x0_64;
                v136 = v134 > -1;
                v130 = v136 ? v133 + 1 : v133;
                *(uint64_u *)v40 = v130;
                v137 = v1 + 248;
                *(uint64_u *)*(uint64_u *)v137 = v135;
                v138 = v111->f0x0_64;
                v139 = (void *)v111 - *(int32_u *)(v1 + 376);
                v140 = v1 + 264;
                v141 = *(ptr_u *)v140;
                *(uint64_u *)v137 = *(uint64_u *)v137 + v129;
                *(uint64_u *)v140 = *(uint64_u *)v140 + v129;
                *(uint64_u *)v141 = v_sub8x16(v138, (uint128_t)*(uint64_u *)v139);
                v131 = (uint32_t)(v136 ? 3 : v129);
                v132 = (uint32_t)v129;
            }
            *(uint64_u *)v44 = v130;
        } else {
            v130 = *(uint64_u *)v44;
            v131 = 0;
            v132 = (uint32_t)v129;
        }
        v142 = v71 - 2;
        if (v142 < 15) {
            v143 = (uint32_t)v142;
        } else {
            v144 = v142 - 15;
            if (v144 > 254) {
                v145 = v1 + 344;
                v146 = *(ptr_u *)v145;
                *(uint8_t *)v130 = 255;
                *(uint64_u *)v145 = *(uint64_u *)v145 + 4;
                *(uint32_u *)v146 = v142 - 270;
                v147 = (void *)(v130 + 1);
            } else {
                *(uint8_t *)v130 = v144;
                v147 = (void *)(v130 + 1);
            }
            *(ptr_u *)v40 = v147;
            *(ptr_u *)v44 = v147;
            v143 = 15;
        }
        if ((int32_t)v83 > 0) {
            *(uint32_u *)(v1 + 376) = v83;
            v148 = *(uint32_u *)v30;
            *(uint32_u *)v32 = v148;
            *(uint32_u *)v27 = v83;
            *(uint32_u *)v29 = v83;
            *(uint32_u *)v30 = v112;
            *(uint32_u *)v33 = v148;
            if ((int32_t)v83 > 8388359) {
                sub_141130d90(v21, (uint32_t)v83, v132);
                *(uint64_u *)v44 = *(uint64_u *)v40;
            } else {
                v149 = v83 + 248;
                v150 = v1 + 296;
                v151 = *(ptr_u *)v150;
                *(uint64_u *)v150 = *(uint64_u *)v150 + 1;
                *(uint8_t *)v151 = (((uint8_t)(v149 == 0 ? (uint64_t)(uint32_t)v83 : (uint64_t)(31 - clz32(v149))) - 8) << 4) | ((uint8_t)v149 & 0xf);
                v152 = v1 + 312;
                v153 = *(ptr_u *)v152;
                *(uint64_u *)v152 = *(uint64_u *)v152 + 4;
                *(uint32_u *)v153 = v83;
            }
            v154 = 192;
        } else {
            v155 = -(uint32_t)v83;
            v156 = v1 + ((int64_t)v155 << 2);
            v157 = v156 + 400;
            v158 = *(uint32_u *)v157;
            v159 = v156 + 396;
            *(uint32_u *)v157 = *(uint32_u *)v159;
            *(uint32_u *)v159 = *(uint32_u *)(v156 + 392);
            *(uint32_u *)v32 = *(uint32_u *)v33;
            *(uint32_u *)v27 = v158;
            *(uint32_u *)v29 = v158;
            *(uint32_u *)(v1 + 376) = v158;
            v154 = v155 << 6;
        }
        v160 = v1 + 280;
        v161 = *(ptr_u *)v160;
        *(uint64_u *)v160 = *(uint64_u *)v160 + 1;
        *(uint8_t *)v161 = (uint8_t)(v131 + (v143 << 2)) + v154;
        v34 = (void *)v45 + (int32_t)v71;
        if ((uint64_t)v34 >= *(uint64_u *)v39) goto L_b133;
        v18 = *(ptr_u *)v22;
        v162 = (struct s_141126980_34 *)v18->f0x28_64;
        if ((uint64_t)v162 < (uint64_t)v34) {
            v163 = v18->f0x48_32;
            v164 = v18->f0x20_32;
            v165 = (struct s_141126980_35 *)v18->f0x30_64;
            v166 = v165->f0x4_64;
            v165->f0x4_64 = v165->f0x0_64;
            v165->f0x8_64 = v166;
            v165->f0x0_32 = ((((uint32_t)(uint64_t)v162 - v164) ^ v163) & 0x3ffffff) ^ v163;
            v18 = *(ptr_u *)v22;
            v167 = v18->f0x28_32 - (uint32_t)(uint64_t)v45 + 1;
            v168 = v167;
            v169 = v167;
            while (v169 < (int32_t)v71) {
                v170 = rol32((uint32_t)((*(uint64_u *)((void *)v45 + v168) * v18->f0x40_64) >> 32), (uint8_t)v18->f0x18_32 & 0x1f);
                v171 = v18->f0x8_64 + ((v18->f0x1c_32 & (uint64_t)v170) << 2);
                v172 = (void *)(v171 + 4);
                v173 = *(uint64_u *)v172;
                *(uint64_u *)v172 = *(uint64_u *)v171;
                *(uint64_u *)(v171 + 8) = v173;
                v174 = v169 << 1;
                *(uint32_u *)v171 = (((v169 - v164 + (uint32_t)(uint64_t)v45) ^ v170) & 0x3ffffff) ^ v170;
                v18 = *(ptr_u *)v22;
                v168 = v168 << 1;
                v169 = v174;
            }
            v175 = v18->f0x40_64;
            v18->f0x28_64 = (uint64_t)v34;
            v176 = v175 * v34->f0x0_64;
        } else {
            if (v162 == v34) goto continue_b131;
            v18->f0x28_64 = (uint64_t)v34;
            v176 = v34->f0x0_64 * v18->f0x40_64;
        }
        v177 = rol32((uint32_t)(v176 >> 32), (uint8_t)v18->f0x18_32 & 0x1f);
        v178 = v18->f0x1c_32;
        v18->f0x48_32 = v177;
        v18->f0x30_64 = v18->f0x8_64 + ((v177 & v178) << 2);
    continue_b131:
        v28 = *(ptr_u *)v35;
        v45 = v34;
        v42 = *(uint64_u *)v43;
        v46 = *(uint32_u *)v24;
        v47 = *(uint32_u *)v27;
        v48 = *(uint32_u *)v30;
    }
}
