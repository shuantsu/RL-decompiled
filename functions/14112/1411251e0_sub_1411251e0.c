/* sub_1411251e0 @ 0x1411251e0
 * 2699 bytes, 119 blocks, 703 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411252ed sub_141130c40
 *   0x141125469 sub_14112e580
 *   0x1411254b8 sub_14112e580
 *   0x141125506 sub_14112e580
 *   0x141125656 sub_14112e580
 *   0x141125810 sub_14112e580
 *   0x141125969 sub_14112ba20
 *   0x141125a8c sub_141130d90
 *   0x141125be0 sub_14112b940
 *   0x141125c46 sub_1411302e0
 *   0x141125c55 __security_check_cookie
 * structure: 58 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f47a50 g_141f47a50 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1411251e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1411251e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411251e0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411251e0_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411251e0_0) == 80, "");

struct s_1411251e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411251e0_32) == 72, "");

struct s_1411251e0_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_1411251e0_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_1411251e0_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411251e0_33) == 76, "");

struct s_1411251e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411251e0_34) == 10, "");

struct s_1411251e0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411251e0_35) == 8, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x1411251e0 sub_1411251e0 (2699 bytes)
// likely: that there is no result (heuristic)
void sub_1411251e0(struct s_1411251e0_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v21, v22, v23, v25, v27, v28, v29,
        v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v47, v48, v49, v50, v51, v53, v55, v59,
        v61, v62, v64, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v103, v104, v105, v107,
        v108, v124, v128, v129, v131, v133, v135, v138, v141, v143, v149, v151, v155, v156, v158, v159,
        v167, v170, v172, v173, v175;
    int32_t v4, v17, v92, v93, v113, v115, v117, v119, v120, v121, v127, v132, v140, v142, v154, v166,
        v168, v171;
    void *v12, *v26, *v52, *v81, *v85, *v88, *v112, *v137, *v139, *v144, *v145, *v150, *v152, *v160;
    struct s_1411251e0_32 *v15, *v116;
    struct s_1411251e0_33 *v18;
    uint32_t v19, v20, v37, v43, v45, v46, v56, v58, v60, v65, v67, v73, v82, v83, v84, v86, v87, v89,
        v90, v91, v94, v95, v96, v97, v98, v99, v100, v102, v109, v110, v111, v114, v146, v147, v148,
        v157, v162, v163, v165, v169, v174;
    uint8_t v24, v54, v153;
    struct s_1411251e0_34 *v31, *v44, *v66, *v122, *v123, *v161;
    struct s_1411251e0_35 *v57, *v68, *v101, *v164;
    int64_t v63, v106, v125, v126, v130;
    bool v118, v134;
    uint128_t v136;
    uint8_t local_2a8[144];
    uint8_t local_218[480];

    v1 = (uint64_t)local_218 & 0xffffffffffffffc0;
    v2 = v1 + 464;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2a8;
    v3 = a6;
    v4 = a5;
    v5 = v1 + 176;
    *(ptr_u *)v5 = a1;
    v6 = v1 + 192;
    *(uint64_u *)v6 = v3;
    v7 = a7;
    v8 = v1 + 168;
    *(ptr_u *)v8 = a2;
    v9 = v1 + 208;
    *(uint64_u *)v9 = a10;
    v10 = a11;
    v11 = v1 + 184;
    *(uint64_u *)v11 = v7;
    v12 = (void *)a9;
    v13 = v1 + 160;
    *(uint64_u *)v13 = v10;
    v14 = v1 + 200;
    *(ptr_u *)v14 = v12;
    *(uint32_u *)v12 = 0xffffffff;
    if (v4 > 128) {
        v15 = (struct s_1411251e0_32 *)a1->f0x10_64;
        v16 = v1 + 136;
        *(ptr_u *)v16 = v15;
        v17 = v15->f0x14_32;
        if (v17 < 1) {
            *(uint32_u *)(v1 + 80) = 0x40000000;
        } else {
            *(uint32_u *)(v1 + 80) = v17 > 1073741824 ? 1073741824 : v17;
        }
        v18 = (struct s_1411251e0_33 *)a1->f0x20_64;
        v19 = a1->f0x4c_32;
        v20 = (int32_t)v15->f0x4_32 > 4 ? v15->f0x4_32 : 4;
        v21 = v1 + 224;
        v22 = v1 + 48;
        *(uint32_u *)v22 = v20;
        v23 = v1 + 96;
        *(ptr_u *)v23 = v18;
        sub_141130c40(v21, a2, (uint32_t)v4, a4, v19);
        v24 = v18->f0x18_32;
        v25 = v18->f0x40_64;
        v26 = a4 + ((int64_t)v4 - 8);
        v27 = v1 + 16;
        *(uint32_u *)v27 = 8;
        v28 = a8;
        v29 = v1 + 400;
        *(uint32_u *)v29 = 8;
        v30 = v1 + 404;
        *(uint32_u *)v30 = 8;
        v31 = a4 + (v28 != 0 ? (uint32_t)0 : 8);
        v32 = v1 + 40;
        *(uint32_u *)v32 = 8;
        v33 = v1 + 408;
        *(uint32_u *)v33 = 8;
        v34 = v18->f0x8_64;
        v18->f0x28_64 = (uint64_t)v31;
        v35 = v25 * v31->f0x0_64;
        v36 = v1 + 56;
        *(ptr_u *)v36 = v26;
        v37 = rol32((uint32_t)(v35 >> 32), v24 & 0x1f);
        v38 = v18->f0x1c_32 & (uint64_t)v37;
        v18->f0x48_32 = v37;
        v39 = (int64_t)v4 - 16 + (uint64_t)a4;
        v40 = v1 + 112;
        *(uint64_u *)v40 = v39;
        v41 = v1 + 312;
        v42 = v1 + 64;
        *(uint64_u *)v42 = *(uint64_u *)v41;
        v18->f0x30_64 = v34 + (v38 << 2);
        v43 = 8;
        v44 = v31;
        v45 = v20;
        v46 = 8;
        for (;;) {
            v47 = (int32_t)v43;
            v48 = v1 + 152;
            *(uint64_u *)v48 = v47;
            v49 = v1 + 72;
            *(ptr_u *)v49 = v31;
            v50 = 256;
            for (;;) {
                v51 = v1 + 88;
                *(uint32_u *)v51 = v50;
                v52 = (void *)v44 - v47;
                if (v44->f0x1_32 == *(uint32_u *)(v52 + 1)) {
                    v53 = sub_14112e580((void *)v44 + 5, v52 + 5, v26);
                    v54 = v18->f0x18_32;
                    v55 = v18->f0x40_64;
                    v56 = v18->f0x48_32;
                    v57 = (struct s_1411251e0_35 *)v18->f0x30_64;
                    v18->f0x28_64 = (uint64_t)&v44->f0x2_64;
                    v58 = rol32((uint32_t)((v55 * v44->f0x2_64) >> 32), v54 & 0x1f);
                    v59 = v18->f0x1c_32 & (uint64_t)v58;
                    v18->f0x48_32 = v58;
                    v18->f0x30_64 = v18->f0x8_64 + (v59 << 2);
                    v60 = (((uint32_t)(uint64_t)v44 - v18->f0x20_32) ^ v56) & 0x3ffffff;
                    v57->f0x4_32 = v57->f0x0_32;
                    v57->f0x0_32 = v60 ^ v56;
                    v61 = 0;
                    v44 = (void *)v44 + 1;
                    v62 = (uint32_t)(v53 + 4);
                } else {
                    v63 = v50 >> 8;
                    v64 = v1 + 128;
                    *(uint64_u *)v64 = -(uint64_t)v44;
                    if ((int64_t)(v39 - (uint64_t)v44) <= v63) goto break_b117;
                    v65 = v44->f0x0_32;
                    v66 = (void *)v44 + v63;
                    v67 = (uint32_t)(uint64_t)v44 - v18->f0x20_32;
                    v68 = (struct s_1411251e0_35 *)v18->f0x30_64;
                    v69 = v1 + 36;
                    *(uint32_u *)v69 = v18->f0x48_32;
                    v70 = v18->f0x40_64;
                    v18->f0x28_64 = (uint64_t)v66;
                    v71 = v70 * v66->f0x0_64;
                    v72 = v1 + 144;
                    *(ptr_u *)v72 = v66;
                    v73 = rol32((uint32_t)(v71 >> 32), (uint8_t)v18->f0x18_32 & 0x1f);
                    v74 = v18->f0x1c_32 & (uint64_t)v73;
                    v18->f0x48_32 = v73;
                    v75 = v18->f0x8_64;
                    v76 = v1 + 84;
                    *(uint32_u *)v76 = v45;
                    v77 = v1 + 32;
                    *(uint32_u *)v77 = v65;
                    v78 = v1 + 120;
                    *(ptr_u *)v78 = v68;
                    v79 = v1 + 104;
                    *(uint32_u *)v79 = v67;
                    v18->f0x30_64 = v75 + (v74 << 2);
                    v80 = v1 + 4;
                    *(uint32_u *)v80 = 0xffffffff;
                    *(uint32_u *)v1 = 0;
                    v81 = (void *)v44 - v43;
                    v82 = *(uint32_u *)v81;
                    if ((uint16_t)v65 != (uint16_t)v82) {
                        v83 = v65;
                        v62 = 0;
                        v84 = 0xffffffff;
                    } else {
                        if (v82 == v65) {
                            v62 = (uint32_t)(sub_14112e580((void *)v44 + 4, v81 + 4, v26) + 4);
                            v46 = *(uint32_u *)v30;
                            v83 = *(uint32_u *)v77;
                        } else {
                            v62 = (uint32_t)((int32_t)-(int32_t)(((v82 ^ v65) & 0xffffff) != 0) + 3);
                            v83 = v65;
                        }
                        *(uint32_u *)v1 = v62;
                        *(uint32_u *)v80 = 0;
                        v84 = 0;
                    }
                    v85 = (void *)v44 - v46;
                    v86 = *(uint32_u *)v85;
                    if ((uint16_t)v83 == (uint16_t)v86) {
                        if (v86 == v83) {
                            v87 = (uint32_t)sub_14112e580((void *)v44 + 4, v85 + 4, v26) + 4;
                            v83 = *(uint32_u *)v77;
                        } else {
                            v87 = (int32_t)-(int32_t)(((v86 ^ v83) & 0xffffff) != 0) + 3;
                        }
                        if ((int32_t)v87 > (int32_t)v62) {
                            *(uint32_u *)v1 = v87;
                            *(uint32_u *)v80 = 1;
                            v62 = v87;
                            v84 = 1;
                        }
                    }
                    v88 = (void *)v44 - *(uint32_u *)v32;
                    v89 = *(uint32_u *)v88;
                    if ((uint16_t)v83 == (uint16_t)v89) {
                        if (v89 == v83) {
                            v90 = (uint32_t)sub_14112e580((void *)v44 + 4, v88 + 4, v26) + 4;
                            v83 = *(uint32_u *)v77;
                        } else {
                            v90 = (int32_t)-(int32_t)(((v89 ^ v83) & 0xffffff) != 0) + 3;
                        }
                        if ((int32_t)v90 > (int32_t)v62) {
                            *(uint32_u *)v1 = v90;
                            *(uint32_u *)v80 = 2;
                            v62 = v90;
                            v84 = 2;
                        }
                    }
                    if ((int32_t)v62 > 3) {
                        v91 = v68->f0x0_32;
                        v68->f0x0_32 = ((v67 ^ *(uint32_u *)v69) & 0x3ffffff) ^ *(uint32_u *)v69;
                        v68->f0x4_32 = v91;
                        v61 = -v84;
                    } else {
                        v31 = *(ptr_u *)v49;
                        if ((int64_t)((uint64_t)v44 - (uint64_t)v31) >= 56) {
                            v92 = (int32_t)v62 > 2 ? (uint32_t)v62 : 0;
                            v93 = *(uint32_u *)v22;
                            *(uint32_u *)v1 = v92;
                            if (v93 > 4) {
                                v62 = (uint32_t)v92;
                            } else {
                                *(uint32_u *)v76 = 5;
                                *(uint32_u *)v1 = v92;
                                v62 = (uint32_t)v92;
                            }
                        }
                        v94 = v68->f0x0_32;
                        v95 = v68->f0x4_32;
                        v96 = *(uint32_u *)v69;
                        *(uint32_u *)(v1 + 448) = (v67 - v94) & 0x3ffffff;
                        *(uint32_u *)(v1 + 452) = (v67 - v95) & 0x3ffffff;
                        v97 = (((v94 ^ v96) & 0xfc000000) == 0) | (((v95 ^ v96) & 0xfc000000) == 0 ? (uint32_t)2 : 0);
                        if (v97 == 0) {
                            v98 = v67;
                            v99 = v96;
                            v100 = v94;
                            v101 = *(ptr_u *)v78;
                            v102 = 0;
                            v103 = 0;
                        } else {
                            v104 = *(uint64_u *)v64;
                            v105 = v97;
                            v106 = 2;
                            v107 = 0;
                            v108 = *(uint64_u *)v36;
                            v103 = 0;
                            v102 = 0;
                            for (;;) {
                                v106 = (uint32_t)v105 == 0 ? (uint64_t)v106 : (uint64_t)ctz32((uint32_t)v105);
                                v109 = (uint32_t)v105 & (uint32_t)(v105 - 1);
                                v110 = *(uint32_u *)(v1 + (v106 << 2) + 448);
                                if (v110 < *(uint32_u *)(v1 + 80)) {
                                    v111 = v110 < 8 ? 8 : v110;
                                    v112 = (void *)v44 - v111;
                                    if (*(uint32_u *)v112 == v83) {
                                        if ((int32_t)v107 < 4) {
                                            v113 = (uint32_t)sub_14112e580((void *)v44 + 4, v112 + 4, *(uint64_u *)v36) + 4;
                                            v114 = v113 <= (int32_t)v107 ? 0 : v113;
                                            v106 = 0;
                                            v83 = *(uint32_u *)v77;
                                            v108 = *(uint64_u *)v36;
                                        } else {
                                            v106 = (int32_t)v107;
                                            if (v106 < (int64_t)(v104 + v108)) {
                                                if (*(uint8_t *)((void *)v44 + v106) == *(uint8_t *)(v112 + v106)) {
                                                    v115 = (uint32_t)sub_14112e580((void *)v44 + 4, v112 + 4, *(uint64_u *)v36) + 4;
                                                    v114 = v115 <= (int32_t)v107 ? 0 : v115;
                                                    v106 = 0;
                                                    v83 = *(uint32_u *)v77;
                                                    v108 = *(uint64_u *)v36;
                                                } else {
                                                    v114 = 0;
                                                }
                                            } else {
                                                v114 = 0;
                                            }
                                        }
                                    } else {
                                        v114 = 0;
                                    }
                                    if ((int32_t)v114 >= *(int32_u *)v76) {
                                        v116 = *(ptr_u *)v16;
                                        v107 = v114;
                                        v117 = v116->f0x44_32;
                                        if (v117 < 1 || (int32_t)v111 < (int32_t)((uint32_t)1 << ((uint8_t)v117 & 0x1f)) || (int32_t)v114 >= (int32_t)v116->f0x40_32) {
                                            if ((int32_t)v111 < 1048576) {
                                                v106 = (uint32_t)v117;
                                            } else {
                                                if ((int32_t)v111 < 4194304) {
                                                    if ((int32_t)v111 < 2097152) {
                                                        v118 = (int32_t)v114 < 5;
                                                    } else {
                                                        v118 = (int32_t)v114 < 6;
                                                    }
                                                } else {
                                                    v118 = (int32_t)v114 < 8;
                                                }
                                                v106 = ((uint64_t)(uint32_t)v117 & 0xffffffffffffff00) | (uint8_t)!v118;
                                                if (v118) goto L_b62;
                                            }
                                            if ((int32_t)v114 <= 5) {
                                                v106 = (int32_t)v114;
                                                if ((int32_t)v111 >= *(int32_u *)(g_141f47a50 + (v106 << 2))) goto L_b62;
                                            }
                                            if ((int32_t)v114 >= (int32_t)v103) {
                                                if (v114 != (uint32_t)v103) {
                                                    v119 = v103 + 1;
                                                    if ((int32_t)v114 > v119) {
                                                        v106 = (uint32_t)v119;
                                                        v103 = v107;
                                                        v102 = v111;
                                                        goto L_b62;
                                                    }
                                                    v120 = (int32_t)v111 >> 7;
                                                    v106 = ((uint64_t)(uint32_t)v120 & 0xffffffffffffff00) | (uint8_t)(v120 <= (int32_t)v102);
                                                } else {
                                                    v106 = ((uint64_t)v106 & 0xffffffffffffff00) | (uint8_t)((int32_t)v111 < (int32_t)v102);
                                                }
                                                if ((uint8_t)v106 != 0) {
                                                    v103 = v107;
                                                    v102 = v111;
                                                }
                                            }
                                        } else {
                                            v106 = (uint32_t)v117;
                                        }
                                    }
                                }
                            L_b62:
                                if (v109 == 0) break;
                                v105 = v109;
                            }
                            v101 = *(ptr_u *)v78;
                            v98 = *(uint32_u *)v79;
                            v99 = *(uint32_u *)v69;
                            v100 = v101->f0x0_32;
                            v62 = *(uint32_u *)v1;
                            v31 = *(ptr_u *)v49;
                        }
                        v101->f0x4_32 = v100;
                        v101->f0x0_32 = ((v98 ^ v99) & 0x3ffffff) ^ v99;
                        if (v102 != 0) {
                            if ((int32_t)v62 < 2) {
                                v61 = v102;
                                v18 = *(ptr_u *)v23;
                                v62 = (uint32_t)v103;
                                v26 = *(ptr_u *)v36;
                            } else if ((int32_t)(v62 + 1) >= (int32_t)v103) {
                                v61 = -*(uint32_u *)v80;
                                v18 = *(ptr_u *)v23;
                                v26 = *(ptr_u *)v36;
                            } else if ((int32_t)(v62 + 2) < (int32_t)v103 || (int32_t)v102 <= 1023) {
                                if ((int32_t)(v62 + 3) < (int32_t)v103) {
                                    v61 = v102;
                                    v18 = *(ptr_u *)v23;
                                    v62 = (uint32_t)v103;
                                    v26 = *(ptr_u *)v36;
                                } else if ((int32_t)v102 < 65536) {
                                    v61 = v102;
                                    v18 = *(ptr_u *)v23;
                                    v62 = (uint32_t)v103;
                                    v26 = *(ptr_u *)v36;
                                } else {
                                    v61 = -*(uint32_u *)v80;
                                    v18 = *(ptr_u *)v23;
                                    v26 = *(ptr_u *)v36;
                                }
                            } else {
                                v61 = -*(uint32_u *)v80;
                                v18 = *(ptr_u *)v23;
                                v26 = *(ptr_u *)v36;
                            }
                        } else {
                            v18 = *(ptr_u *)v23;
                            v26 = *(ptr_u *)v36;
                            if ((int32_t)v62 <= 1) goto continue_141125756;
                            v61 = -*(uint32_u *)v80;
                        }
                    }
                    if ((int32_t)v61 >= 1) {
                        v121 = v61;
                        break;
                    }
                }
                v121 = *(uint32_u *)(v29 - ((int64_t)(int32_t)v61 << 2));
                break;
            continue_141125756:
                v44 = *(ptr_u *)v72;
                v50 = *(uint32_u *)v51 + 1;
                v47 = *(uint64_u *)v48;
                v39 = *(uint64_u *)v40;
                v45 = *(uint32_u *)v22;
                v43 = *(uint32_u *)v27;
                v46 = *(uint32_u *)v30;
            }
            v122 = *(ptr_u *)v49;
            if ((uint64_t)v44 <= (uint64_t)v122) {
                v123 = v44;
            } else {
                v124 = v18->f0x20_64;
                v125 = v121;
                v126 = (uint64_t)v44 - v124;
                for (;;) {
                    if (v126 <= v125) {
                        v123 = v44;
                        break;
                    }
                    if (*(uint8_t *)(v124 + v126 - 1) != *(uint8_t *)(v124 - v125 + v126 - 1)) {
                        v123 = v44;
                        break;
                    }
                    v44 = (void *)v44 - 1;
                    v62 = (uint32_t)v62 + 1;
                    if ((uint64_t)v44 <= (uint64_t)v122) {
                        v123 = v44;
                        break;
                    }
                    v126 = v126 - 1;
                }
            }
            if ((uint32_t)v61 == 0) {
                v61 = v123 == v122 ? 0xffffffff : (uint32_t)v61;
            }
            v127 = (uint32_t)(uint64_t)v123 - (uint32_t)(uint64_t)v122;
            if ((uint32_t)(uint64_t)v123 != (uint32_t)(uint64_t)v122) {
                if (v127 > 8) {
                    sub_14112ba20(v21, v122, (uint32_t)v127);
                    v128 = *(uint64_u *)v41;
                    v129 = 3;
                    v130 = __clobbered_r8;
                } else {
                    v131 = *(uint64_u *)v42;
                    v132 = v127 - 3;
                    *(uint8_t *)v131 = v132;
                    v133 = v122->f0x0_64;
                    v134 = v132 > -1;
                    v128 = v134 ? v131 + 1 : v131;
                    *(uint64_u *)v41 = v128;
                    v135 = v1 + 232;
                    *(uint64_u *)*(uint64_u *)v135 = v133;
                    v136 = v122->f0x0_64;
                    v137 = (void *)v122 - *(int32_u *)(v1 + 360);
                    v138 = v1 + 248;
                    v139 = *(ptr_u *)v138;
                    *(uint64_u *)v135 = *(uint64_u *)v135 + v127;
                    *(uint64_u *)v138 = *(uint64_u *)v138 + v127;
                    *(uint64_u *)v139 = v_sub8x16(v136, (uint128_t)*(uint64_u *)v137);
                    v129 = (uint32_t)(v134 ? 3 : v127);
                    v130 = (uint32_t)v127;
                }
                *(uint64_u *)v42 = v128;
            } else {
                v128 = *(uint64_u *)v42;
                v129 = 0;
                v130 = (uint32_t)v127;
            }
            v140 = v62 - 2;
            if (v140 < 15) {
                v141 = (uint32_t)v140;
            } else {
                v142 = v140 - 15;
                if (v142 > 254) {
                    v143 = v1 + 328;
                    v144 = *(ptr_u *)v143;
                    *(uint8_t *)v128 = 255;
                    *(uint64_u *)v143 = *(uint64_u *)v143 + 4;
                    *(uint32_u *)v144 = v140 - 270;
                    v145 = (void *)(v128 + 1);
                } else {
                    *(uint8_t *)v128 = v142;
                    v145 = (void *)(v128 + 1);
                }
                *(ptr_u *)v41 = v145;
                *(ptr_u *)v42 = v145;
                v141 = 15;
            }
            if ((int32_t)v61 > 0) {
                v146 = *(uint32_u *)v30;
                v147 = *(uint32_u *)v27;
                *(uint32_u *)v27 = v61;
                *(uint32_u *)v29 = v61;
                *(uint32_u *)v32 = v146;
                *(uint32_u *)v30 = v147;
                *(uint32_u *)v33 = v146;
                *(uint32_u *)(v1 + 360) = v61;
                if ((int32_t)v61 > 8388359) {
                    sub_141130d90(v21, (uint32_t)v61, v130);
                    *(uint64_u *)v42 = *(uint64_u *)v41;
                } else {
                    v148 = v61 + 248;
                    v149 = v1 + 280;
                    v150 = *(ptr_u *)v149;
                    *(uint64_u *)v149 = *(uint64_u *)v149 + 1;
                    *(uint8_t *)v150 = (((uint8_t)(v148 == 0 ? (uint64_t)v146 : (uint64_t)(31 - clz32(v148))) - 8) << 4) | ((uint8_t)v148 & 0xf);
                    v151 = v1 + 296;
                    v152 = *(ptr_u *)v151;
                    *(uint64_u *)v151 = *(uint64_u *)v151 + 4;
                    *(uint32_u *)v152 = v61;
                }
                v153 = 192;
            } else {
                v154 = -(uint32_t)v61;
                v155 = v1 + ((int64_t)v154 << 2);
                v156 = v155 + 400;
                v157 = *(uint32_u *)v156;
                v158 = v155 + 396;
                *(uint32_u *)v156 = *(uint32_u *)v158;
                *(uint32_u *)v158 = *(uint32_u *)(v155 + 392);
                *(uint32_u *)v32 = *(uint32_u *)v33;
                *(uint32_u *)v27 = v157;
                *(uint32_u *)v29 = v157;
                *(uint32_u *)(v1 + 360) = v157;
                v153 = v154 << 6;
            }
            v159 = v1 + 264;
            v160 = *(ptr_u *)v159;
            *(uint64_u *)v159 = *(uint64_u *)v159 + 1;
            *(uint8_t *)v160 = (uint8_t)(v129 + (v141 << 2)) + v153;
            v44 = (void *)v123 + (int32_t)v62;
            *(ptr_u *)v49 = v44;
            if ((uint64_t)v44 >= *(uint64_u *)v40) {
                v31 = v44;
                break;
            }
            v161 = (struct s_1411251e0_34 *)v18->f0x28_64;
            if ((uint64_t)v161 < (uint64_t)v44) {
                v162 = v18->f0x48_32;
                v163 = v18->f0x20_32;
                v164 = (struct s_1411251e0_35 *)v18->f0x30_64;
                v165 = v164->f0x0_32;
                v164->f0x0_32 = ((((uint32_t)(uint64_t)v161 - v163) ^ v162) & 0x3ffffff) ^ v162;
                v164->f0x4_32 = v165;
                v166 = v18->f0x28_32 - (uint32_t)(uint64_t)v123 + 1;
                if (v166 >= (int32_t)v62) {
                    v31 = v44;
                } else {
                    v167 = v166;
                    v168 = v166;
                    do {
                        v169 = rol32((uint32_t)((*(uint64_u *)((void *)v123 + v167) * v18->f0x40_64) >> 32), (uint8_t)v18->f0x18_32 & 0x1f);
                        v170 = v18->f0x8_64 + ((v18->f0x1c_32 & (uint64_t)v169) << 2);
                        *(uint32_u *)(v170 + 4) = *(uint32_u *)v170;
                        v171 = v168 << 1;
                        *(uint32_u *)v170 = (((v168 - v163 + (uint32_t)(uint64_t)v123) ^ v169) & 0x3ffffff) ^ v169;
                        v167 = v167 << 1;
                        v168 = v171;
                    } while (v168 < (int32_t)v62);
                    v31 = *(ptr_u *)v49;
                }
                v172 = v18->f0x40_64;
                v18->f0x28_64 = (uint64_t)v44;
                v173 = v172 * v44->f0x0_64;
            } else {
                if (v161 == v44) {
                    v31 = v44;
                    goto continue_b116;
                }
                v18->f0x28_64 = (uint64_t)v44;
                v173 = v44->f0x0_64 * v18->f0x40_64;
                v31 = v44;
            }
            v174 = rol32((uint32_t)(v173 >> 32), (uint8_t)v18->f0x18_32 & 0x1f);
            v175 = v18->f0x1c_32;
            v18->f0x48_32 = v174;
            v18->f0x30_64 = v18->f0x8_64 + ((v174 & v175) << 2);
        continue_b116:
            v43 = *(uint32_u *)v27;
            v39 = *(uint64_u *)v40;
            v45 = *(uint32_u *)v22;
            v46 = *(uint32_u *)v30;
        }
    break_b117:
        sub_14112b940(v21, v31);
        sub_1411302e0(*(uint64_u *)v9, *(uint64_u *)v14, 0, *(uint64_u *)v6, *(uint64_u *)v11, *(uint64_u *)v5, *(uint64_u *)v8, v21, a8, *(uint64_u *)v13);
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
    return;
}
