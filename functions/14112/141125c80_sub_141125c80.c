/* sub_141125c80 @ 0x141125c80
 * 3298 bytes, 155 blocks, 857 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141125d86 sub_141130c40
 *   0x141125f58 sub_14112e580
 *   0x141125fa5 sub_14112e580
 *   0x141125ff3 sub_14112e580
 *   0x141126168 sub_14112e580
 *   0x14112638f sub_14112bb80
 *   0x141126449 sub_14112bb80
 *   0x1411265e7 sub_14112ba20
 *   0x14112670f sub_141130d90
 *   0x1411268cd sub_14112b940
 *   0x141126933 sub_1411302e0
 *   0x141126942 __security_check_cookie
 * structure: 75 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141f47a50 g_141f47a50 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141125c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141125c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141125c80_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125c80_0) == 80, "");

struct s_141125c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125c80_32) == 72, "");

struct s_141125c80_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_141125c80_34 * */
            uint64_t f0x38_64; /* struct s_141125c80_36 * */
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125c80_33) == 76, "");

struct s_141125c80_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141125c80_34) == 16, "");

struct s_141125c80_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141125c80_35) == 16, "");

struct s_141125c80_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141125c80_36) == 16, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x141125c80 sub_141125c80 (3298 bytes)
// likely: that there is no result (heuristic)
void sub_141125c80(struct s_141125c80_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v20, v21, v23, v25, v26, v27, v28,
        v29, v30, v31, v33, v34, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v53,
        v54, v58, v61, v62, v63, v64, v65, v67, v68, v70, v71, v72, v76, v86, v90, v91, v104, v107, v109,
        v122, v125, v127, v129, v130, v131, v132, v133, v134, v137, v140, v142, v144, v147, v150, v152,
        v155, v159, v160, v162, v164, v166, v169, v172, v174, v179, v181, v185, v186, v188, v189, v191,
        v195, v198, v201, v204, v206, v209, v210, v212;
    int32_t v4, v17, v19, v92, v93, v114, v116, v118, v120, v121, v135, v145, v153, v158, v163, v171,
        v173, v184, v200, v202, v207;
    void *v10, *v32, *v48, *v52, *v56, *v73, *v78, *v83, *v108, *v113, *v143, *v154, *v168, *v170, *v175,
        *v176, *v180, *v182, *v190, *v205;
    struct s_141125c80_32 *v15, *v117;
    uint32_t v18, v22, v38, v49, v55, v60, v66, v74, v75, v77, v79, v81, v82, v84, v85, v88, v89, v96,
        v99, v105, v106, v110, v111, v112, v115, v123, v124, v128, v138, v141, v148, v151, v177, v178,
        v187, v193, v194, v197, v199, v203, v211;
    struct s_141125c80_33 *v24, *v126;
    uint8_t v35, v57, v69, v103, v183, v208;
    struct s_141125c80_34 *v59, *v94, *v192;
    int64_t v80, v102, v156, v157, v161;
    struct s_141125c80_35 *v87, *v95;
    uint128_t v97, v98, v100, v101, v167;
    bool v119, v136, v139, v146, v149, v165;
    struct s_141125c80_36 *v196;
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
    v15 = (struct s_141125c80_32 *)a1->f0x10_64;
    v16 = v1 + 152;
    *(ptr_u *)v16 = v15;
    v17 = v15->f0x14_32;
    if (v17 < 1) {
        *(uint32_u *)(v1 + 28) = 0x40000000;
    } else {
        *(uint32_u *)(v1 + 28) = v17 > 1073741824 ? 1073741824 : v17;
    }
    v18 = a1->f0x4c_32;
    v19 = v15->f0x4_32;
    v20 = v1 + 240;
    v21 = v1 + 72;
    *(uint64_u *)v21 = a1->f0x20_64;
    v22 = v19 > 4 ? v15->f0x4_32 : 4;
    v23 = v1 + 16;
    *(uint32_u *)v23 = v22;
    sub_141130c40(v20, a2, (uint32_t)v4, a4, v18);
    v24 = *(ptr_u *)v21;
    v25 = v1 + 32;
    *(uint32_u *)v25 = 8;
    v26 = v1 + 400;
    *(uint32_u *)v26 = 8;
    v27 = (int64_t)v4 - 8 + (uint64_t)a4;
    v28 = v24->f0x8_64;
    v29 = a8 != 0 ? (uint32_t)0 : 8;
    v30 = v1 + 404;
    *(uint32_u *)v30 = 8;
    v31 = v24->f0x40_64;
    v32 = a4 + v29;
    v33 = v1 + 56;
    *(uint32_u *)v33 = 8;
    v34 = v1 + 408;
    *(uint32_u *)v34 = 8;
    v35 = v24->f0x18_32;
    v24->f0x28_64 = (uint64_t)v32;
    v36 = v31 * *(uint64_u *)v32;
    v37 = v1 + 80;
    *(uint64_u *)v37 = v27;
    v38 = rol32((uint32_t)(v36 >> 32), v35 & 0x1f);
    v39 = v24->f0x1c_32 & (uint64_t)v38;
    v24->f0x48_32 = v38;
    v40 = v1 + 88;
    *(ptr_u *)v40 = v32;
    v24->f0x30_64 = v28 + (v39 << 2);
    v24->f0x38_64 = v28 + ((((*(uint64_u *)v32 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v24->f0x18_32) & 0x3f)) & 0xfffffffffffffffc) << 2);
    v41 = (int64_t)v4 - 16 + (uint64_t)a4;
    v42 = v1 + 112;
    *(uint64_u *)v42 = v41;
    v43 = v1 + 328;
    v44 = *(uint64_u *)v43;
    v45 = v41 - v27;
    v46 = v1 + 160;
    *(uint64_u *)v46 = v45;
    v47 = v1 + 64;
    *(uint64_u *)v47 = v44;
    v48 = v32;
    v49 = v22;
    for (;;) {
        v50 = v1 + 168;
        *(uint64_u *)v50 = ~(uint64_t)v48;
        v51 = v27 - (uint64_t)v32;
        v52 = v32 + 4;
        for (;;) {
            v53 = v1 + 128;
            *(uint64_u *)v53 = v51;
            v54 = v1 + 120;
            *(ptr_u *)v54 = v52;
            if ((int64_t)(v51 + v45) >= 2) {
                v55 = *(uint32_u *)v32;
                v56 = v52 - 3;
                v57 = v24->f0x18_32;
                v58 = v24->f0x8_64;
                v59 = (struct s_141125c80_34 *)v24->f0x30_64;
                v60 = (uint32_t)(uint64_t)v32 - v24->f0x20_32;
                v61 = v1 + 48;
                *(uint32_u *)v61 = v24->f0x48_32;
                v62 = v1 + 136;
                *(uint64_u *)v62 = v24->f0x38_64;
                v63 = v24->f0x40_64;
                v24->f0x28_64 = (uint64_t)v56;
                v64 = v63 * *(uint64_u *)v56;
                v65 = v1 + 96;
                *(uint32_u *)v65 = v49;
                v66 = rol32((uint32_t)(v64 >> 32), v57 & 0x1f);
                v67 = v24->f0x1c_32;
                v24->f0x48_32 = v66;
                v68 = v1 + 20;
                *(uint32_u *)v68 = v55;
                v69 = 64 - v24->f0x18_32;
                v70 = v1 + 144;
                *(ptr_u *)v70 = v59;
                v71 = v1 + 100;
                *(uint32_u *)v71 = v60;
                v24->f0x30_64 = v58 + ((v66 & v67) << 2);
                v24->f0x38_64 = v58 + ((((*(uint64_u *)v56 * 0xcf1bbcdcb7a56463) >> (v69 & 0x3f)) & 0xfffffffffffffffc) << 2);
                v72 = v1 + 24;
                *(uint32_u *)v72 = 0xffffffff;
                *(uint32_u *)v1 = 0;
                v73 = v32 - *(uint32_u *)v25;
                v74 = *(uint32_u *)v73;
                if ((uint16_t)v55 != (uint16_t)v74) {
                    v75 = v55;
                    v76 = 0;
                    v77 = 0xffffffff;
                } else {
                    if (v74 == v55) {
                        v76 = (uint32_t)(sub_14112e580(v52, v73 + 4, *(uint64_u *)v37) + 4);
                        v75 = *(uint32_u *)v68;
                    } else {
                        v76 = (uint32_t)((int32_t)-(int32_t)(((v74 ^ v55) & 0xffffff) != 0) + 3);
                        v75 = v55;
                    }
                    *(uint32_u *)v1 = v76;
                    *(uint32_u *)v72 = 0;
                    v77 = 0;
                }
                v78 = v32 - *(uint32_u *)v30;
                v79 = *(uint32_u *)v78;
                if ((uint16_t)v75 != (uint16_t)v79) {
                    v80 = v79;
                } else {
                    if (v79 == v75) {
                        v81 = (uint32_t)sub_14112e580(v52, v78 + 4, *(uint64_u *)v37) + 4;
                        v75 = *(uint32_u *)v68;
                        v80 = __clobbered_rcx;
                    } else {
                        v82 = (v79 ^ v75) & 0xffffff;
                        v81 = (int32_t)-(int32_t)(v82 != 0) + 3;
                        v80 = -v82;
                    }
                    if ((int32_t)v81 > (int32_t)v76) {
                        *(uint32_u *)v1 = v81;
                        *(uint32_u *)v72 = 1;
                        v76 = v81;
                        v77 = 1;
                    }
                }
                v83 = v32 - *(uint32_u *)v33;
                v84 = *(uint32_u *)v83;
                if ((uint16_t)v75 == (uint16_t)v84) {
                    if (v84 == v75) {
                        v85 = (uint32_t)sub_14112e580(v52, v83 + 4, *(uint64_u *)v37) + 4;
                        v80 = __clobbered_rcx;
                        v75 = *(uint32_u *)v68;
                    } else {
                        v85 = (int32_t)-(int32_t)(((v84 ^ v75) & 0xffffff) != 0) + 3;
                    }
                    if ((int32_t)v85 > (int32_t)v76) {
                        *(uint32_u *)v1 = v85;
                        *(uint32_u *)v72 = 2;
                        v76 = v85;
                        v77 = 2;
                    }
                }
                if ((int32_t)v76 > 3) {
                    v86 = v59->f0x4_64;
                    v87 = *(ptr_u *)v62;
                    v88 = v60 ^ *(uint32_u *)v61;
                    v59->f0x4_64 = v59->f0x0_64;
                    v89 = (v88 & 0x3ffffff) ^ *(uint32_u *)v61;
                    v59->f0x8_64 = v86;
                    v59->f0x0_32 = v89;
                    v90 = v87->f0x4_64;
                    v87->f0x4_64 = v87->f0x0_64;
                    v87->f0x8_64 = v90;
                    v87->f0x0_32 = v89;
                    v91 = -v77;
                } else {
                    if ((int64_t)(*(uint64_u *)v50 + (uint64_t)v56) >= 56) {
                        v92 = (int32_t)v76 > 2 ? (uint32_t)v76 : 0;
                        v93 = *(uint32_u *)v23;
                        *(uint32_u *)v1 = v92;
                        if (v93 > 4) {
                            v76 = (uint32_t)v92;
                        } else {
                            *(uint32_u *)v65 = 5;
                            *(uint32_u *)v1 = v92;
                            v76 = (uint32_t)v92;
                        }
                    }
                    v94 = *(ptr_u *)v70;
                    v95 = *(ptr_u *)v62;
                    v96 = *(uint32_u *)v71;
                    v97 = *(uint128_u *)v94;
                    v98 = *(uint128_u *)v95;
                    v99 = *(uint32_u *)v61 & 0xfc000000;
                    v100 = ((uint128_t)v96 << 96) | (((uint128_t)v96 << 64) | (((uint64_t)v96 << 32) | v96));
                    *(uint128_u *)(v1 + 464) = v_sub32x4(v100, v98) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                    *(uint128_u *)(v1 + 448) = v_sub32x4(v100, v97) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                    v101 = ((uint128_t)v99 << 96) | (((uint128_t)v99 << 64) | (((uint64_t)v99 << 32) | v99));
                    v102 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(v98 & u128(0xfc000000fc000000, 0xfc000000fc000000), v101)) << 64) | v_truncsats32to16x4(v_eq32x4(v97 & u128(0xfc000000fc000000, 0xfc000000fc000000), v101)));
                    v103 = ((uint8_t)(v102 < 0) << 7) | (((uint8_t)(((uint64_t)v102 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v102 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v102 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v102 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v102 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v102 >> 15) & 1) << 1) | (((uint64_t)v102 >> 7) & 1)))))));
                    if ((void *)v94 != v95) {
                        v104 = v103;
                    } else {
                        v104 = (uint32_t)v103 & 0xf;
                    }
                    if ((uint32_t)v104 == 0) {
                        v105 = v96;
                        v106 = 0;
                        v107 = 0;
                    } else {
                        v108 = *(ptr_u *)v54;
                        v109 = 0;
                        v107 = 0;
                        v106 = 0;
                        do {
                            v80 = (uint32_t)v104 == 0 ? (uint64_t)v80 : (uint64_t)ctz32((uint32_t)v104);
                            v110 = (uint32_t)v104 & (uint32_t)(v104 - 1);
                            v111 = *(uint32_u *)(v1 + (v80 << 2) + 448);
                            if (v111 >= *(uint32_u *)(v1 + 28)) goto continue_b62;
                            v112 = v111 < 8 ? 8 : v111;
                            v113 = v32 - v112;
                            if (*(uint32_u *)v113 == v75) {
                                if ((int32_t)v109 < 4) {
                                    v114 = (uint32_t)sub_14112e580(v108, v113 + 4, *(uint64_u *)v37) + 4;
                                    v115 = v114 <= (int32_t)v109 ? 0 : v114;
                                    v80 = __clobbered_rcx;
                                    v75 = *(uint32_u *)v68;
                                } else {
                                    v80 = (int32_t)v109;
                                    if (v80 < *(int64_u *)v53) {
                                        if (*(uint8_t *)(v32 + v80) == *(uint8_t *)(v113 + v80)) {
                                            v116 = (uint32_t)sub_14112e580(v108, v113 + 4, *(uint64_u *)v37) + 4;
                                            v115 = v116 <= (int32_t)v109 ? 0 : v116;
                                            v80 = __clobbered_rcx;
                                            v75 = *(uint32_u *)v68;
                                        } else {
                                            v115 = 0;
                                        }
                                    } else {
                                        v115 = 0;
                                    }
                                }
                            } else {
                                v115 = 0;
                            }
                            if ((int32_t)v115 < *(int32_u *)v65) goto continue_b62;
                            v117 = *(ptr_u *)v16;
                            v109 = v115;
                            v118 = v117->f0x44_32;
                            if (v118 >= 1 && (int32_t)v112 >= (int32_t)((uint32_t)1 << ((uint8_t)v118 & 0x1f)) && (int32_t)v115 < (int32_t)v117->f0x40_32) {
                                v80 = (uint32_t)v118;
                                goto continue_b62;
                            }
                            if ((int32_t)v112 < 1048576) {
                                v80 = (uint32_t)v118;
                            } else {
                                if ((int32_t)v112 < 4194304) {
                                    if ((int32_t)v112 < 2097152) {
                                        v119 = (int32_t)v115 < 5;
                                    } else {
                                        v119 = (int32_t)v115 < 6;
                                    }
                                } else {
                                    v119 = (int32_t)v115 < 8;
                                }
                                v80 = ((uint64_t)(uint32_t)v118 & 0xffffffffffffff00) | (uint8_t)!v119;
                                if (v119) goto continue_b62;
                            }
                            if ((int32_t)v115 <= 5) {
                                v80 = (int32_t)v115;
                                if ((int32_t)v112 >= *(int32_u *)(g_141f47a50 + (v80 << 2))) goto continue_b62;
                            }
                            if ((int32_t)v115 < (int32_t)v107) goto continue_b62;
                            if (v115 != (uint32_t)v107) {
                                v120 = v107 + 1;
                                if ((int32_t)v115 > v120) {
                                    v80 = (uint32_t)v120;
                                    v107 = v109;
                                    v106 = v112;
                                    goto continue_b62;
                                }
                                v121 = (int32_t)v112 >> 7;
                                v80 = ((uint64_t)(uint32_t)v121 & 0xffffffffffffff00) | (uint8_t)(v121 <= (int32_t)v106);
                            } else {
                                v80 = ((uint64_t)v80 & 0xffffffffffffff00) | (uint8_t)((int32_t)v112 < (int32_t)v106);
                            }
                            if ((uint8_t)v80 != 0) {
                                v107 = v109;
                                v106 = v112;
                            }
                        continue_b62:
                            v104 = v110;
                        } while (v110 != 0);
                        v94 = *(ptr_u *)v70;
                        v105 = *(uint32_u *)v71;
                        v95 = *(ptr_u *)v62;
                        v76 = *(uint32_u *)v1;
                    }
                    v122 = v94->f0x4_64;
                    v123 = v105 ^ *(uint32_u *)v61;
                    v94->f0x4_64 = v94->f0x0_64;
                    v124 = (v123 & 0x3ffffff) ^ *(uint32_u *)v61;
                    v94->f0x8_64 = v122;
                    v94->f0x0_32 = v124;
                    v125 = v95->f0x4_64;
                    v95->f0x4_64 = v95->f0x0_64;
                    v95->f0x8_64 = v125;
                    v95->f0x0_32 = v124;
                    if (v106 != 0) {
                        if ((int32_t)v76 >= 2) {
                            if ((int32_t)(v76 + 1) >= (int32_t)v107) {
                                v91 = -*(uint32_u *)v72;
                                goto L_b76;
                            }
                            if ((int32_t)(v76 + 2) >= (int32_t)v107 && (int32_t)v106 > 1023) {
                                v91 = -*(uint32_u *)v72;
                                goto L_b76;
                            }
                            if ((int32_t)(v76 + 3) >= (int32_t)v107 && (int32_t)v106 >= 65536) {
                                v91 = -*(uint32_u *)v72;
                                goto L_b76;
                            }
                        }
                        *(uint32_u *)(v1 + 8) = v107;
                        *(uint32_u *)(v1 + 12) = v106;
                        v91 = v106;
                        v76 = (uint32_t)v107;
                        break;
                    }
                    if ((int32_t)v76 <= 1) goto continue_141126278;
                    v91 = -*(uint32_u *)v72;
                }
            L_b76:
                *(uint32_u *)(v1 + 12) = v91;
                *(uint32_u *)(v1 + 8) = v76;
                break;
            }
            v32 = *(ptr_u *)v40;
        L_b153:
            sub_14112b940(v20, v32);
            sub_1411302e0(*(uint64_u *)v7, *(uint64_u *)v14, 0, *(uint64_u *)v5, *(uint64_u *)v9, *(uint64_u *)v13, *(uint64_u *)v12, v20, a8, *(uint64_u *)v11);
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2b8) /* likely */;
            return;
        continue_141126278:
            v51 = *(uint64_u *)v53 - 1;
            v45 = *(uint64_u *)v46;
            v52 = (void *)(*(uint64_u *)v54 + 1);
            v32 = v32 + 1;
            v24 = *(ptr_u *)v21;
            v49 = *(uint32_u *)v23;
        }
        v126 = *(ptr_u *)v21;
        v127 = *(uint64_u *)v40;
        if ((uint64_t)v32 + 1 >= *(uint64_u *)v42) {
            v128 = *(uint32_u *)v25;
        } else {
            v129 = *(uint64_u *)v16;
            v130 = *(uint64_u *)v37;
            do {
                v131 = v1 + 28;
                v132 = v1 + 384;
                v133 = v1 + 104;
                if ((uint8_t)sub_14112bb80(v133, v126, v132, v32 + 1, v130, *(uint32_u *)v23, v127, *(uint32_u *)v131, v129) != 0) {
                    v134 = *(uint64_u *)v133;
                    if ((uint32_t)v134 != 0) {
                        v135 = *(uint32_u *)(v1 + 108);
                        if (v135 > 0) {
                            v136 = v135 == 0;
                            if (v136) {
                                v137 = 0;
                            } else {
                                v137 = (uint32_t)((v136 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v135))) + 1);
                            }
                            v138 = v137 + 2;
                        } else {
                            v137 = (uint32_t)v135;
                            v138 = 0;
                        }
                        if ((int32_t)v91 > 0) {
                            v139 = (uint32_t)v91 == 0;
                            if (v139) {
                                v140 = 0;
                            } else {
                                v140 = (uint32_t)(v139 ? v137 : (uint64_t)(31 - clz32((uint32_t)v91))) + 1;
                            }
                            v141 = v140 - 2;
                        } else {
                            v141 = 0xfffffffc;
                        }
                        if ((int32_t)((((uint32_t)v134 - (uint32_t)v76) << 2) - v138 + v141) >= 1) {
                            *(uint64_u *)(v1 + 8) = v134;
                            v142 = 1;
                            goto continue_b113;
                        }
                    }
                }
                v143 = v32 + 2;
                if ((uint64_t)v143 >= *(uint64_u *)v42) break;
                if ((uint32_t)v76 == 2) break;
                if ((uint8_t)sub_14112bb80(v133, v126, v132, v143, v130, *(uint32_u *)v23, v127, *(uint32_u *)v131, v129) == 0) break;
                v144 = *(uint64_u *)v133;
                if ((uint32_t)v144 == 0) break;
                v145 = *(uint32_u *)(v1 + 108);
                if (v145 > 0) {
                    v146 = v145 == 0;
                    if (v146) {
                        v147 = 0;
                    } else {
                        v147 = (uint32_t)((v146 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v145))) + 1);
                    }
                    v148 = v147 + 2;
                } else {
                    v147 = (uint32_t)v145;
                    v148 = 0;
                }
                if ((int32_t)v91 > 0) {
                    v149 = (uint32_t)v91 == 0;
                    if (v149) {
                        v150 = 0;
                    } else {
                        v150 = (uint32_t)(v149 ? v147 : (uint64_t)(31 - clz32((uint32_t)v91))) + 1;
                    }
                    v151 = v150 - 2;
                } else {
                    v151 = 0xfffffffc;
                }
                if ((int32_t)((((uint32_t)v144 - (uint32_t)v76) << 2) - v148 + v151) < 4) break;
                *(uint64_u *)(v1 + 8) = v144;
                v142 = 2;
            continue_b113:
                v91 = *(uint32_u *)(v1 + 12);
                v32 = v32 + v142;
                v76 = *(uint32_u *)(v1 + 8);
            } while ((uint64_t)v32 + 1 < *(uint64_u *)v42);
            v128 = *(uint32_u *)v26;
        }
        v152 = *(uint64_u *)(v1 + 8);
        if ((int32_t)(uint32_t)(v152 >> 32) > 0) {
            v153 = v152 >> 32;
        } else {
            v153 = *(uint32_u *)(v26 - ((int64_t)(int32_t)(uint32_t)(v152 >> 32) << 2));
        }
        if ((uint64_t)v32 <= v127) {
            v154 = v32;
        } else {
            v155 = v126->f0x20_64;
            v156 = v153;
            v157 = (uint64_t)v32 - v155;
            for (;;) {
                if (v157 <= v156) {
                    v154 = v32;
                    break;
                }
                if (*(uint8_t *)(v155 + v157 - 1) != *(uint8_t *)(v155 - v156 + v157 - 1)) {
                    v154 = v32;
                    break;
                }
                v32 = v32 - 1;
                v76 = (uint32_t)v76 + 1;
                if ((uint64_t)v32 <= v127) {
                    v154 = v32;
                    break;
                }
                v157 = v157 - 1;
            }
        }
        if ((uint32_t)v91 == 0) {
            v91 = (uint64_t)v154 == v127 ? 0xffffffff : (uint32_t)v91;
        }
        v158 = (uint32_t)(uint64_t)v154 - (uint32_t)v127;
        if ((uint32_t)(uint64_t)v154 != (uint32_t)v127) {
            if (v158 > 8) {
                sub_14112ba20(v20, v127, (uint32_t)v158);
                v159 = *(uint64_u *)v43;
                v160 = 3;
                v161 = __clobbered_r8;
            } else {
                v162 = *(uint64_u *)v47;
                v163 = v158 - 3;
                *(uint8_t *)v162 = v163;
                v164 = *(uint64_u *)v127;
                v165 = v163 > -1;
                v159 = v165 ? v162 + 1 : v162;
                *(uint64_u *)v43 = v159;
                v166 = v1 + 248;
                *(uint64_u *)*(uint64_u *)v166 = v164;
                v167 = *(uint64_u *)v127;
                v168 = (void *)(v127 - *(int32_u *)(v1 + 376));
                v169 = v1 + 264;
                v170 = *(ptr_u *)v169;
                *(uint64_u *)v166 = *(uint64_u *)v166 + v158;
                *(uint64_u *)v169 = *(uint64_u *)v169 + v158;
                *(uint64_u *)v170 = v_sub8x16(v167, (uint128_t)*(uint64_u *)v168);
                v160 = (uint32_t)(v165 ? 3 : v158);
                v161 = (uint32_t)v158;
            }
            *(uint64_u *)v47 = v159;
        } else {
            v159 = *(uint64_u *)v47;
            v160 = 0;
            v161 = (uint32_t)v158;
        }
        v171 = v76 - 2;
        if (v171 < 15) {
            v172 = (uint32_t)v171;
        } else {
            v173 = v171 - 15;
            if (v173 > 254) {
                v174 = v1 + 344;
                v175 = *(ptr_u *)v174;
                *(uint8_t *)v159 = 255;
                *(uint64_u *)v174 = *(uint64_u *)v174 + 4;
                *(uint32_u *)v175 = v171 - 270;
                v176 = (void *)(v159 + 1);
            } else {
                *(uint8_t *)v159 = v173;
                v176 = (void *)(v159 + 1);
            }
            *(ptr_u *)v43 = v176;
            *(ptr_u *)v47 = v176;
            v172 = 15;
        }
        if ((int32_t)v91 > 0) {
            v177 = *(uint32_u *)v30;
            *(uint32_u *)v25 = v91;
            *(uint32_u *)v26 = v91;
            *(uint32_u *)v33 = v177;
            *(uint32_u *)v30 = v128;
            *(uint32_u *)v34 = v177;
            *(uint32_u *)(v1 + 376) = v91;
            if ((int32_t)v91 > 8388359) {
                sub_141130d90(v20, (uint32_t)v91, v161);
                *(uint64_u *)v47 = *(uint64_u *)v43;
            } else {
                v178 = v91 + 248;
                v179 = v1 + 296;
                v180 = *(ptr_u *)v179;
                *(uint64_u *)v179 = *(uint64_u *)v179 + 1;
                *(uint8_t *)v180 = (((uint8_t)(v178 == 0 ? (uint64_t)(uint32_t)v91 : (uint64_t)(31 - clz32(v178))) - 8) << 4) | ((uint8_t)v178 & 0xf);
                v181 = v1 + 312;
                v182 = *(ptr_u *)v181;
                *(uint64_u *)v181 = *(uint64_u *)v181 + 4;
                *(uint32_u *)v182 = v91;
            }
            v183 = 192;
        } else {
            v184 = -(uint32_t)v91;
            v185 = v1 + ((int64_t)v184 << 2);
            v186 = v185 + 400;
            v187 = *(uint32_u *)v186;
            v188 = v185 + 396;
            *(uint32_u *)v186 = *(uint32_u *)v188;
            *(uint32_u *)v188 = *(uint32_u *)(v185 + 392);
            *(uint32_u *)v33 = *(uint32_u *)v34;
            *(uint32_u *)v25 = v187;
            *(uint32_u *)v26 = v187;
            *(uint32_u *)(v1 + 376) = v187;
            v183 = v184 << 6;
        }
        v189 = v1 + 280;
        v190 = *(ptr_u *)v189;
        *(uint64_u *)v189 = *(uint64_u *)v189 + 1;
        *(uint8_t *)v190 = (uint8_t)(v160 + (v172 << 2)) + v183;
        v32 = v154 + (int32_t)v76;
        *(ptr_u *)v40 = v32;
        if ((uint64_t)v32 >= *(uint64_u *)v42) goto L_b153;
        v24 = *(ptr_u *)v21;
        v191 = v24->f0x28_64;
        if (v191 < (uint64_t)v32) {
            v192 = (struct s_141125c80_34 *)v24->f0x30_64;
            v193 = v24->f0x48_32;
            v194 = v24->f0x20_32;
            v195 = v192->f0x4_64;
            v192->f0x4_64 = v192->f0x0_64;
            v192->f0x8_64 = v195;
            v192->f0x0_32 = ((((uint32_t)v191 - v194) ^ v193) & 0x3ffffff) ^ v193;
            v196 = (struct s_141125c80_36 *)v24->f0x38_64;
            v197 = v24->f0x48_32;
            v198 = v196->f0x4_64;
            v199 = (((v24->f0x28_32 - v194) ^ v197) & 0x3ffffff) ^ v197;
            v196->f0x4_64 = v196->f0x0_64;
            v196->f0x8_64 = v198;
            v196->f0x0_32 = v199;
            v200 = v24->f0x28_32 - (uint32_t)(uint64_t)v154 + 1;
            if (v200 >= (int32_t)v76) {
                v48 = v32;
            } else {
                v24 = *(ptr_u *)v21;
                v201 = v200;
                v202 = v200;
                do {
                    v203 = rol32((uint32_t)((*(uint64_u *)(v154 + v201) * v24->f0x40_64) >> 32), (uint8_t)v24->f0x18_32 & 0x1f);
                    v204 = v24->f0x8_64 + ((v203 & (uint64_t)v24->f0x1c_32) << 2);
                    v205 = (void *)(v204 + 4);
                    v206 = *(uint64_u *)v205;
                    *(uint64_u *)v205 = *(uint64_u *)v204;
                    *(uint64_u *)(v204 + 8) = v206;
                    v207 = v202 << 1;
                    *(uint32_u *)v204 = (((v202 - v194 + (uint32_t)(uint64_t)v154) ^ v203) & 0x3ffffff) ^ v203;
                    v201 = v201 << 1;
                    v202 = v207;
                } while (v202 < (int32_t)v76);
                v48 = *(ptr_u *)v40;
            }
        } else {
            if (v191 == (uint64_t)v32) {
                v48 = v32;
                goto continue_b151;
            }
            v48 = v32;
        }
        v208 = v24->f0x18_32;
        v209 = v24->f0x8_64;
        v210 = v24->f0x40_64;
        v24->f0x28_64 = (uint64_t)v32;
        v211 = rol32((uint32_t)((v210 * *(uint64_u *)v32) >> 32), v208 & 0x1f);
        v212 = v24->f0x1c_32;
        v24->f0x48_32 = v211;
        v24->f0x30_64 = v209 + ((v211 & v212) << 2);
        v24->f0x38_64 = v209 + ((((*(uint64_u *)v32 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v24->f0x18_32) & 0x3f)) & 0xfffffffffffffffc) << 2);
    continue_b151:
        v27 = *(uint64_u *)v37;
        v49 = *(uint32_u *)v23;
        v45 = *(uint64_u *)v46;
        *(ptr_u *)v40 = v48;
    }
}
