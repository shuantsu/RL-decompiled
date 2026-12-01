/* sub_141148600 @ 0x141148600
 * 5447 bytes, 262 blocks, 1398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411486d9 sub_14115b640
 *   0x141148735 sub_1411511e0
 *   0x1411489e7 sub_14112e580
 *   0x141148aa0 sub_14112e580
 *   0x141148b82 sub_14112e580
 *   0x141148c40 sub_14112e580
 *   0x141148d05 sub_14112e580
 *   0x141148e40 sub_14112e580
 *   0x141148f45 sub_14112e580
 *   0x141148ff9 sub_14112e580
 *   0x1411490b6 sub_14112e580
 *   0x141149162 sub_14112e580
 *   0x141149302 sub_14112e580
 *   0x141149436 sub_14112e580
 *   0x1411494ef sub_14112e580
 *   0x1411495b6 sub_14112e580
 *   0x141149663 sub_14112e580
 *   0x1411497a0 sub_141150e60
 *   0x141149860 sub_14115b7c0
 *   0x1411499d6 memcpy (import)
 *   0x141149b00 sub_14115aa80
 *   0x141149b37 __security_check_cookie
 * structure: 130 ifs, 0 switches, 13 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141148600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141148600_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141148600_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_0) == 40, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_141148600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_32) == 24, "");

struct s_141148600_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_33) == 92, "");

struct s_141148600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_34) == 16, "");

struct s_141148600_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint64_t f0x1_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[2];
            uint32_t f0x2_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad4_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_35) == 10, "");

struct s_141148600_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_36) == 48, "");

struct s_141148600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_37) == 48, "");

struct s_141148600_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148600_38) == 48, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x141148600 sub_141148600 (5447 bytes)
// likely: that there is no result (heuristic)
void sub_141148600(struct s_141148600_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v8, v14, v18, v19, v20, v22, v28, v58, v64, v70, v71, v73, v74, v83, v85, v88, v89, v93,
        v94, v116, v128, v129, v131, v132, v136, v137, v144, v147, v148, v152, v153, v180, v191, v192,
        v194, v195, v199, v200, v207, v210, v211, v215, v216, v229, v232, v233, v244, v263;
    uint64_t v2, v10, v12, v15, v21, v23, v24, v25, v26, v31, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v51, v53, v55, v63, v81, v87, v100, v102, v103, v104, v108, v109, v111, v114, v121,
        v127, v138, v140, v142, v145, v146, v158, v160, v162, v165, v166, v168, v172, v173, v175, v178,
        v185, v190, v201, v203, v205, v208, v209, v221, v223, v225, v228, v230, v242, v243, v245, v246,
        v249, v250, v251, v253, v254, v256, v257, v259;
    void *v3, *v4, *v27, *v32, *v45, *v46, *v56, *v69, *v79, *v86, *v101, *v106, *v170, *v235, *v236,
        *v237, *v239, *v240, *v241, *v248, *v252, *v255, *v258, *v260, *v261;
    uint32_t v5, v9, v11, v13, v16, v17, v29, v47, v48, v49, v52, v59, v60, v61, v62, v65, v66, v67, v76,
        v80, v82, v84, v97, v98, v99, v105, v110, v112, v113, v115, v117, v118, v119, v120, v122, v123,
        v124, v125, v139, v141, v143, v156, v157, v159, v161, v163, v164, v167, v174, v176, v177, v179,
        v181, v182, v183, v184, v186, v187, v188, v202, v204, v206, v219, v220, v222, v224, v226, v227,
        v247, v262;
    bool v6, v50, v75, v90, v92, v95, v96, v133, v149, v151, v154, v155, v196, v212, v214, v217, v218,
        v238;
    struct s_141148600_32 *v7;
    struct s_141148600_33 *v30;
    uint8_t v38, v44, v91, v107, v150, v169, v171, v213;
    uint16_t v54, v68, v77, v78, v126, v134, v135, v189, v197, v198;
    struct s_141148600_35 *v57;
    int64_t v72, v130, v193, v231, v234;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint64_t local_230;
    uint8_t local_228[8];
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_188[8];
    uint64_t local_178;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    v1 = a5;
    v2 = a6;
    local_f0 = a7;
    v3 = (void *)a9;
    local_f8 = (uint64_t)a1;
    v4 = (void *)a10;
    local_e0 = (uint64_t)v3;
    *(uint32_u *)v3 = 0xffffffff;
    local_108 = a4;
    local_100 = (uint64_t)a2;
    local_e8 = v2;
    local_d8 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = a1->f0x0_32;
    local_220 = a1->f0x20_64;
    v6 = v5 != 11;
    sub_14115b640(local_1b8, a2, (uint32_t)v1, a4, v6);
    v7 = (struct s_141148600_32 *)a1->f0x10_64;
    v8 = v7->f0x14_32;
    v9 = (int32_t)v7->f0x4_32 > 4 ? v7->f0x4_32 : 4;
    local_248 = v9;
    if (v8 < 1) {
        local_250 = 0x40000000;
    } else {
        local_250 = v8 > 1073741824 ? 1073741824 : v8;
    }
    sub_1411511e0(local_c8, v9, v5 == 11 ? (uint32_t)14 : 10, v7);
    v10 = a8;
    local_238 = 8;
    v11 = v10 != 0 ? (uint32_t)0 : 8;
    local_1e8 = v11;
    if (v6) {
        v12 = local_1a8;
    } else {
        v12 = v2 + 3 + v11;
        local_1b0 = v12;
        local_1a8 = v12;
    }
    v13 = local_118;
    v14 = local_11c;
    v15 = local_138;
    local_1f8 = v12;
    v16 = 0;
    v17 = v11;
    v18 = 8;
    v19 = v9;
    for (;;) {
        local_210 = v16;
        for (;;) {
            if (v16 != 0) {
                local_114 = *(uint32_u *)local_188 - local_190;
                if (v13 == 0) goto break_b259;
                local_120 = v14;
                local_12c = v13;
                local_130 = v14;
                v20 = v13;
                v21 = v14 + v15;
                v22 = v14;
            } else {
                local_120 = v17;
                local_12c = v14;
                local_130 = 0;
                v20 = v14;
                v21 = v15;
                v22 = v17;
            }
            local_144 = 0;
            v23 = v20 + v21;
            v24 = (int64_t)(int32_t)local_140 - 16 + v15;
            local_128 = v21;
            v25 = v24 >= v23 ? v23 : v24;
            v26 = local_108;
            v27 = (void *)(v22 + v26);
            local_258 = v25;
            local_1f0 = (uint64_t)v27;
            v28 = (uint32_t)v25 - (uint32_t)v26 - 5;
            if (v22 >= v28) {
                v29 = 0;
            } else {
                v30 = (struct s_141148600_33 *)local_220;
                v31 = v28 + v26;
                *(ptr_u *)local_240 = v27;
                local_200 = v31;
                v32 = (void *)(v31 - v25);
                v30->f0x40_64 = (uint64_t)v27;
                local_1c0 = (uint64_t)v32;
                for (;;) {
                    v33 = v18;
                    local_230 = v33;
                    v34 = v33 - local_1f0;
                    local_1d0 = v34;
                    v35 = v25 - (uint64_t)v27;
                    v36 = (uint64_t)v27 - v33;
                    for (;;) {
                        local_218 = v35;
                        if ((int64_t)((uint64_t)v32 + v35) < 2) {
                            v27 = (void *)local_1f0;
                            v20 = local_12c;
                            v21 = local_128;
                            v29 = local_144;
                            v15 = local_138;
                            v14 = local_11c;
                            v13 = local_118;
                            goto L_b247;
                        }
                        v37 = *(uint64_u *)v27;
                        v38 = 64 - v30->f0x54_32;
                        v39 = *(uint64_u *)(v33 + v36 + 1);
                        local_24c = *(uint32_u *)v27;
                        v40 = v37 * 0xcf1bbcdcb7a56463;
                        local_260 = v19;
                        v41 = v30->f0x18_64;
                        v42 = v40 >> 32;
                        v43 = (v37 * 0xb7a5646300000000) >> (v38 & 0x3f);
                        v44 = (uint8_t)(32 - v30->f0x58_32) & 0x3f;
                        *(uint64_u *)local_228 = lshr64((uint64_t)(uint32_t)(v40 >> 32), v44);
                        v45 = *(ptr_u *)(local_220 + 8);
                        local_1d8 = v43;
                        local_208 = v42;
                        local_1e0 = v41;
                        v30 = (struct s_141148600_33 *)local_220;
                        v46 = *(ptr_u *)local_240;
                        v47 = *(uint32_u *)v36;
                        v48 = local_24c;
                        v49 = (uint64_t)v46 - v30->f0x38_64;
                        v50 = v48 == v47;
                        if (v50) {
                            v25 = local_258;
                            v51 = sub_14112e580(v46 + 4, v36 + 4, v25);
                            v52 = *(uint32_u *)local_240 - v30->f0x38_32;
                            v53 = v43 << 2;
                            v54 = *(uint16_u *)(v30->f0x8_64 + v53);
                            v55 = v30->f0x50_32 & (uint64_t)v52;
                            v56 = (void *)v30->f0x28_64;
                            local_264 = (uint32_t)v51 + 4;
                            *(uint16_u *)(v56 + (v55 << 1)) = v54;
                            *(uint32_u *)(v30->f0x8_64 + v53) = v52;
                            v57 = *(ptr_u *)local_240;
                            v30->f0x40_64 = (uint64_t)&v57->f0x1_32;
                            local_268 = 0;
                            v58 = 0;
                            break;
                        }
                        v59 = (uint32_t)(v50 ? lshr64((v39 * 0xcf1bbcdcb7a56463) >> 32, v44) : (uint64_t)ctz32(v47 ^ v48)) >> 3;
                        local_264 = v59;
                        if ((int64_t)(v34 + v36) >= 64) {
                            v60 = local_248 + 1;
                            local_260 = v60;
                            local_264 = v59 > 2 ? v59 : 0;
                            v19 = v60;
                        }
                        v61 = *(uint32_u *)(v45 + (v43 << 2));
                        v62 = v49 - v61;
                        local_268 = 0;
                        if (v62 < 0x10000) {
                            if ((uint16_t)v49 == (uint16_t)v61) {
                                v57 = *(ptr_u *)local_240;
                                v35 = local_218;
                                v63 = 0;
                                v64 = 0;
                            } else {
                                v65 = (uint16_t)((uint16_t)v49 - (uint16_t)v61);
                                v66 = v48;
                                v63 = 0;
                                v67 = 8;
                                v68 = v61;
                                for (;;) {
                                    if ((int32_t)v65 >= (int32_t)local_250) {
                                        v64 = local_268;
                                        break;
                                    }
                                    if (v65 < 9) goto continue_b42;
                                    v69 = v46 - v65;
                                    if (*(uint32_u *)v69 == v66) {
                                        if ((int32_t)v63 < 4) {
                                            v70 = (uint32_t)sub_14112e580(local_230 + 4 + v36, v69 + 4, local_258) + 4;
                                            v71 = v70 <= (int32_t)v63 ? 0 : v70;
                                            v19 = local_260;
                                            v46 = *(ptr_u *)local_240;
                                        } else {
                                            v72 = (int32_t)v63;
                                            if (v72 < (int64_t)local_218) {
                                                if (*(uint8_t *)(v46 + v72) == *(uint8_t *)(v69 + v72)) {
                                                    v73 = (uint32_t)sub_14112e580(local_230 + 4 + v36, v69 + 4, local_258) + 4;
                                                    v71 = v73 <= (int32_t)v63 ? 0 : v73;
                                                    v19 = local_260;
                                                    v46 = *(ptr_u *)local_240;
                                                } else {
                                                    v71 = 0;
                                                }
                                            } else {
                                                v71 = 0;
                                            }
                                        }
                                    } else {
                                        v71 = 0;
                                    }
                                    v74 = v67 - 1;
                                    v75 = v71 < v19;
                                    v76 = v75 ? local_268 : v65;
                                    local_268 = v76;
                                    v63 = v75 ? (uint32_t)v63 : (uint32_t)v71;
                                    if (v74 < 1) {
                                        v64 = v76;
                                        break;
                                    }
                                    v67 = v74;
                                continue_b42:
                                    v77 = *(uint16_u *)(*(uint64_u *)(local_220 + 40) + ((uint64_t)v68 << 1));
                                    v78 = (uint16_t)v49 - v77;
                                    if (v78 <= v65) {
                                        v64 = local_268;
                                        break;
                                    }
                                    v65 = v78;
                                    v66 = local_24c;
                                    v68 = v77;
                                }
                                v42 = local_208;
                                v57 = *(ptr_u *)local_240;
                                v35 = local_218;
                            }
                        } else {
                            v57 = *(ptr_u *)local_240;
                            v79 = (void *)v57 - (int32_t)v62;
                            if ((int32_t)v62 >= (int32_t)local_250) {
                                v63 = 0;
                                v64 = 0;
                            } else {
                                if (v48 == *(uint32_u *)v79) {
                                    v80 = (uint32_t)(sub_14112e580(local_230 + 4 + v36, v79 + 4, local_258) + 4);
                                    v19 = local_260;
                                    v81 = __clobbered_rcx;
                                } else {
                                    v80 = 0;
                                    v81 = v48;
                                }
                                if ((int32_t)v80 < v19) {
                                    v63 = 0;
                                    v64 = 0;
                                } else if ((int32_t)v80 < *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v49 == v61 ? v81 : (uint64_t)(31 - clz32(v62)))) << 2) + 240)) {
                                    v63 = 0;
                                    v64 = 0;
                                } else {
                                    local_268 = v62;
                                    v63 = v80;
                                    v64 = v62;
                                }
                            }
                        }
                        v82 = *(uint32_u *)(local_1e0 + (*(uint64_u *)local_228 << 2));
                        if (((uint8_t)((uint32_t)v42 ^ v82) & 0x3f) != 0) {
                            v25 = local_258;
                            v83 = local_268;
                        } else {
                            v84 = v82 >> 6;
                            v85 = v49 - v84;
                            if (v85 < 8) {
                                v25 = local_258;
                                v83 = local_268;
                            } else if (v85 >= (int32_t)local_250) {
                                v25 = local_258;
                                v83 = local_268;
                            } else {
                                v25 = local_258;
                                v86 = (void *)v57 - v85;
                                if (v57->f0x0_32 != *(uint32_u *)v86) {
                                    v83 = local_268;
                                } else {
                                    v87 = sub_14112e580(local_230 + 4 + v36, v86 + 4, v25);
                                    v88 = (uint32_t)v87 + 4;
                                    if ((uint32_t)v87 == -4) {
                                        v83 = local_268;
                                    } else if (v88 < *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v49 == v84 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v85)))) << 2) + 240)) {
                                        v83 = local_268;
                                    } else {
                                        if ((uint32_t)v88 != (uint32_t)v63) {
                                            v89 = v85 | v64;
                                            if (v89 < 65536) {
                                                v90 = v88 <= (int32_t)v63;
                                                v91 = !v90;
                                            } else {
                                                v92 = v64 < 65536;
                                                if ((v85 < 65536) ^ v92) {
                                                    if (v64 > 65535) {
                                                        v93 = v63 - 5;
                                                        v91 = v88 >= v93;
                                                    } else {
                                                        v94 = v63 + 5;
                                                        v95 = v88 <= v94;
                                                        v91 = !v95;
                                                    }
                                                } else {
                                                    v96 = v88 <= (int32_t)v63;
                                                    v91 = !v96;
                                                }
                                            }
                                        } else {
                                            v91 = v85 < v64;
                                        }
                                        if (v91 == 0) {
                                            v83 = local_268;
                                        } else {
                                            local_268 = v85;
                                            v63 = (uint32_t)v88;
                                            v83 = v85;
                                        }
                                    }
                                }
                            }
                        }
                        v33 = local_230;
                        if (local_24c == *(uint32_u *)(v33 + v36 - 8)) {
                            v97 = (uint32_t)sub_14112e580(v33 + 4 + v36, v33 - 4 + v36, v25) + 4;
                            v33 = local_230;
                        } else {
                            v97 = 0;
                        }
                        if ((int32_t)v97 >= (int32_t)v63 && (int32_t)v97 >= (int32_t)local_260) {
                            local_268 = 8;
                            v63 = v97;
                            v83 = 8;
                        }
                        v30 = (struct s_141148600_33 *)local_220;
                        v98 = local_264;
                        v99 = (uint32_t)(uint64_t)v57 - v30->f0x38_32;
                        v100 = local_1d8 << 2;
                        *(uint16_u *)(v30->f0x28_64 + ((v30->f0x50_32 & (uint64_t)v99) << 1)) = *(uint16_u *)(v30->f0x8_64 + v100);
                        *(uint32_u *)(v30->f0x8_64 + v100) = v99;
                        v101 = (void *)(v36 + 1);
                        v30->f0x40_64 = (uint64_t)v101 + v33;
                        if (v98 >= 2) {
                            if ((int32_t)(v98 + 1) >= (int32_t)v63 || ((int32_t)(v98 + 4) >= (int32_t)v63 && v83 > 65535)) {
                                local_268 = 0;
                                v58 = 0;
                                break;
                            }
                        }
                        if ((uint32_t)v63 != 0) {
                            v58 = local_268;
                            local_264 = v63;
                            break;
                        }
                        v34 = local_1d0;
                        v19 = local_248;
                        v32 = (void *)local_1c0;
                        *(ptr_u *)local_240 = (void *)v57 + 1;
                        v35 = v35 - 1;
                        v27 = (void *)v57 + 1;
                        v36 = (uint64_t)v101;
                    }
                    v102 = local_200;
                    if ((uint64_t)&v57->f0x1_32 < v102) {
                        for (;;) {
                            v103 = v57->f0x1_64;
                            v104 = v30->f0x18_64;
                            v105 = local_248;
                            v106 = (void *)v30->f0x8_64;
                            v107 = 64 - v30->f0x54_32;
                            *(uint32_u *)local_228 = v57->f0x1_32;
                            v108 = v103 * 0xcf1bbcdcb7a56463;
                            local_260 = v105;
                            v109 = (v103 * 0xb7a5646300000000) >> (v107 & 0x3f);
                            local_1d0 = (uint64_t)(uint32_t)(v108 >> 32) >> ((uint8_t)(32 - v30->f0x58_32) & 0x3f);
                            local_208 = (uint64_t)&v57->f0x2_32;
                            local_1e0 = v108 >> 32;
                            local_1c8 = v109;
                            local_1d8 = v104;
                            v110 = *(uint32_u *)local_228;
                            v111 = (uint64_t)&v57->f0x1_32 - local_230;
                            v112 = (uint64_t)&v57->f0x1_32 - v30->f0x38_64;
                            v113 = *(uint32_u *)v111;
                            if (v110 != v113) {
                                v114 = (uint64_t)&v57->f0x1_32 - local_1f0;
                                v115 = (uint32_t)(v113 == v110 ? v36 : (uint64_t)ctz32(v113 ^ v110)) >> 3;
                                local_24c = v115;
                                if ((int64_t)v114 < 64) {
                                    v116 = v105;
                                    v36 = v115;
                                } else {
                                    v117 = v105 + 1;
                                    local_260 = v117;
                                    v118 = v115 > 2 ? v115 : 0;
                                    local_24c = v118;
                                    v116 = v117;
                                    v36 = v118;
                                }
                                v119 = *(uint32_u *)(v106 + (v109 << 2));
                                v120 = v112 - v119;
                                if (v120 < 0x10000) {
                                    if ((uint16_t)v112 == (uint16_t)v119) {
                                        v121 = 0;
                                        v122 = 0;
                                    } else {
                                        v123 = (uint16_t)((uint16_t)v112 - (uint16_t)v119);
                                        v124 = v110;
                                        v121 = 0;
                                        v125 = 8;
                                        v122 = 0;
                                        v126 = v119;
                                        for (;;) {
                                            if ((int32_t)v123 >= (int32_t)local_250) break;
                                            if (v123 < 9) goto continue_b114;
                                            v127 = (uint64_t)&v57->f0x1_32 - v123;
                                            if (*(uint32_u *)v127 == v124) {
                                                if ((int32_t)v121 < 4) {
                                                    v128 = (uint32_t)sub_14112e580((void *)v57 + 5, v127 + 4, local_258) + 4;
                                                    v129 = v128 <= (int32_t)v121 ? 0 : v128;
                                                    v116 = local_260;
                                                } else {
                                                    v130 = (int32_t)v121;
                                                    if (v130 < (int64_t)(local_258 - (uint64_t)&v57->f0x1_32)) {
                                                        if (*(uint8_t *)((void *)v57 + 1 + v130) == *(uint8_t *)(v127 + v130)) {
                                                            v131 = (uint32_t)sub_14112e580((void *)v57 + 5, v127 + 4, local_258) + 4;
                                                            v129 = v131 <= (int32_t)v121 ? 0 : v131;
                                                            v116 = local_260;
                                                        } else {
                                                            v129 = 0;
                                                        }
                                                    } else {
                                                        v129 = 0;
                                                    }
                                                }
                                            } else {
                                                v129 = 0;
                                            }
                                            v132 = v125 - 1;
                                            v133 = v129 < v116;
                                            v121 = v133 ? (uint32_t)v121 : (uint32_t)v129;
                                            v122 = v133 ? v122 : v123;
                                            if (v132 < 1) break;
                                            v125 = v132;
                                        continue_b114:
                                            v134 = *(uint16_u *)(*(uint64_u *)(local_220 + 40) + ((uint64_t)v126 << 1));
                                            v135 = (uint16_t)v112 - v134;
                                            if (v135 > v123) {
                                                v123 = v135;
                                                v124 = *(uint32_u *)local_228;
                                                v126 = v134;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v136 = local_250;
                                    v36 = local_24c;
                                } else {
                                    v137 = local_250;
                                    v138 = (uint64_t)&v57->f0x1_32 - (int32_t)v120;
                                    if ((int32_t)v120 >= v137) {
                                        v136 = v137;
                                        v121 = 0;
                                        v122 = 0;
                                    } else {
                                        if (v110 == *(uint32_u *)v138) {
                                            v139 = (uint32_t)(sub_14112e580((void *)v57 + 5, v138 + 4, local_258) + 4);
                                            v116 = local_260;
                                            v140 = __clobbered_rcx;
                                        } else {
                                            v139 = 0;
                                            v140 = v110;
                                        }
                                        if ((int32_t)v139 < v116 || (int32_t)v139 < *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v112 == v119 ? v140 : (uint64_t)(31 - clz32(v120)))) << 2) + 240)) {
                                            v136 = v137;
                                            v121 = 0;
                                            v122 = 0;
                                        } else {
                                            v136 = v137;
                                            v121 = v139;
                                            v122 = v120;
                                        }
                                    }
                                }
                                v141 = *(uint32_u *)(local_1d8 + (local_1d0 << 2));
                                if (((uint8_t)((uint32_t)local_1e0 ^ v141) & 0x3f) != 0) {
                                    v142 = local_258;
                                } else {
                                    v143 = v141 >> 6;
                                    v144 = v112 - v143;
                                    if (v144 < 8) {
                                        v142 = local_258;
                                    } else if (v144 >= v136) {
                                        v142 = local_258;
                                    } else {
                                        v142 = local_258;
                                        v145 = (uint64_t)&v57->f0x1_32 - v144;
                                        if (v57->f0x1_32 == *(uint32_u *)v145) {
                                            v146 = sub_14112e580((void *)v57 + 5, v145 + 4, v142);
                                            v147 = (uint32_t)v146 + 4;
                                            if ((uint32_t)v146 != -4 && v147 >= *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v112 == v143 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v144)))) << 2) + 240)) {
                                                if ((uint32_t)v147 != (uint32_t)v121) {
                                                    v148 = v144 | v122;
                                                    if (v148 < 65536) {
                                                        v149 = v147 <= (int32_t)v121;
                                                        v150 = !v149;
                                                    } else {
                                                        v151 = (int32_t)v122 < 65536;
                                                        if ((v144 < 65536) ^ v151) {
                                                            if ((int32_t)v122 > 65535) {
                                                                v152 = v121 - 5;
                                                                v150 = v147 >= v152;
                                                            } else {
                                                                v153 = v121 + 5;
                                                                v154 = v147 <= v153;
                                                                v150 = !v154;
                                                            }
                                                        } else {
                                                            v155 = v147 <= (int32_t)v121;
                                                            v150 = !v155;
                                                        }
                                                    }
                                                } else {
                                                    v150 = v144 < (int32_t)v122;
                                                }
                                                if (v150 != 0) {
                                                    v121 = (uint32_t)v147;
                                                    v122 = v144;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (*(uint32_u *)local_228 == *(uint32_u *)((void *)v57 - 7)) {
                                    v156 = (uint32_t)sub_14112e580((void *)v57 + 5, (void *)v57 - 3, v142) + 4;
                                } else {
                                    v156 = 0;
                                }
                                if ((int32_t)v156 >= (int32_t)v121 && (int32_t)v156 >= (int32_t)local_260) {
                                    v121 = v156;
                                    v122 = 8;
                                }
                                v30 = (struct s_141148600_33 *)local_220;
                                v157 = (uint32_t)(uint64_t)&v57->f0x1_32 - v30->f0x38_32;
                                v158 = local_1c8 << 2;
                                *(uint16_u *)(v30->f0x28_64 + ((v157 & (uint64_t)v30->f0x50_32) << 1)) = *(uint16_u *)(v30->f0x8_64 + v158);
                                *(uint32_u *)(v30->f0x8_64 + v158) = v157;
                                v30->f0x40_64 = local_208;
                                if ((uint32_t)v36 >= 2) {
                                    if ((int32_t)(v36 + 1) >= (int32_t)v121 || ((int32_t)(v36 + 4) >= (int32_t)v121 && (int32_t)v122 >= 65536)) {
                                        v122 = 0;
                                        v159 = 0;
                                        goto L_b88;
                                    }
                                }
                                if ((uint32_t)v121 == 0) goto L_b148;
                                v36 = (uint32_t)v121;
                                if ((int32_t)v122 < 1) {
                                    v159 = 0;
                                } else {
                                    v159 = v122 > 0xffff ? (uint32_t)32 : 16;
                                }
                            } else {
                                v160 = sub_14112e580((void *)v57 + 5, v111 + 4, local_258);
                                v161 = (uint32_t)(uint64_t)&v57->f0x1_32 - v30->f0x38_32;
                                v162 = v109 << 2;
                                *(uint16_u *)(v30->f0x28_64 + ((v161 & (uint64_t)v30->f0x50_32) << 1)) = *(uint16_u *)(v30->f0x8_64 + v162);
                                *(uint32_u *)(v30->f0x8_64 + v162) = v161;
                                v30->f0x40_64 = local_208;
                                v36 = (uint32_t)(v160 + 4);
                                v122 = 0;
                                v159 = 0;
                            }
                        L_b88:
                            v163 = local_268;
                            if ((int32_t)v163 < 1) {
                                v164 = 0;
                            } else {
                                v164 = v163 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v36 - local_264 - 1) * 5 - v159 + v164) >= 1) {
                                v165 = 1;
                                goto continue_b158;
                            }
                        L_b148:
                            v57 = *(ptr_u *)local_240;
                            if ((uint64_t)&v57->f0x2_32 > local_200) {
                                v102 = local_200;
                                break;
                            }
                            if (local_264 == 2) {
                                v102 = local_200;
                                break;
                            }
                            v166 = v57->f0x2_64;
                            v167 = local_248;
                            v168 = v30->f0x18_64;
                            v169 = 64 - v30->f0x54_32;
                            v170 = (void *)v30->f0x8_64;
                            local_24c = v57->f0x2_32;
                            v171 = 32 - v30->f0x58_32;
                            v172 = v166 * 0xcf1bbcdcb7a56463;
                            local_1d8 = v172 >> 32;
                            local_260 = v167;
                            v173 = (v166 * 0xb7a5646300000000) >> (v169 & 0x3f);
                            local_1c8 = (uint64_t)(uint32_t)(v172 >> 32) >> (v171 & 0x3f);
                            local_208 = (uint64_t)v57 + 3;
                            local_1e0 = v173;
                            local_1d0 = v168;
                            v174 = local_24c;
                            v175 = (uint64_t)&v57->f0x2_32 - local_230;
                            v176 = (uint64_t)&v57->f0x2_32 - v30->f0x38_64;
                            v177 = *(uint32_u *)v175;
                            if (v174 != v177) {
                                v178 = (uint64_t)&v57->f0x2_32 - local_1f0;
                                v179 = (uint32_t)(v177 == v174 ? 0xcf1bbcdcb7a56463 : (uint64_t)ctz32(v177 ^ v174)) >> 3;
                                *(uint32_u *)local_228 = v179;
                                if ((int64_t)v178 < 64) {
                                    v180 = v167;
                                    v36 = v179;
                                } else {
                                    v181 = v167 + 1;
                                    local_260 = v181;
                                    v182 = v179 > 2 ? v179 : 0;
                                    *(uint32_u *)local_228 = v182;
                                    v180 = v181;
                                    v36 = v182;
                                }
                                v183 = *(uint32_u *)(v170 + (v173 << 2));
                                v184 = v176 - v183;
                                if (v184 < 0x10000) {
                                    if ((uint16_t)v176 == (uint16_t)v183) {
                                        v185 = 0;
                                        v122 = 0;
                                    } else {
                                        v186 = (uint16_t)((uint16_t)v176 - (uint16_t)v183);
                                        v187 = v174;
                                        v185 = 0;
                                        v188 = 8;
                                        v122 = 0;
                                        v189 = v183;
                                        for (;;) {
                                            if ((int32_t)v186 >= (int32_t)local_250) break;
                                            if (v186 < 9) goto continue_b183;
                                            v190 = (uint64_t)&v57->f0x2_32 - v186;
                                            if (*(uint32_u *)v190 == v187) {
                                                if ((int32_t)v185 < 4) {
                                                    v191 = (uint32_t)sub_14112e580((void *)v57 + 6, v190 + 4, local_258) + 4;
                                                    v192 = v191 <= (int32_t)v185 ? 0 : v191;
                                                    v180 = local_260;
                                                } else {
                                                    v193 = (int32_t)v185;
                                                    if (v193 < (int64_t)(local_258 - (uint64_t)&v57->f0x2_32)) {
                                                        if (*(uint8_t *)((void *)v57 + 2 + v193) == *(uint8_t *)(v190 + v193)) {
                                                            v194 = (uint32_t)sub_14112e580((void *)v57 + 6, v190 + 4, local_258) + 4;
                                                            v192 = v194 <= (int32_t)v185 ? 0 : v194;
                                                            v180 = local_260;
                                                        } else {
                                                            v192 = 0;
                                                        }
                                                    } else {
                                                        v192 = 0;
                                                    }
                                                }
                                            } else {
                                                v192 = 0;
                                            }
                                            v195 = v188 - 1;
                                            v196 = v192 < v180;
                                            v185 = v196 ? (uint32_t)v185 : (uint32_t)v192;
                                            v122 = v196 ? v122 : v186;
                                            if (v195 < 1) break;
                                            v188 = v195;
                                        continue_b183:
                                            v197 = *(uint16_u *)(*(uint64_u *)(local_220 + 40) + ((uint64_t)v189 << 1));
                                            v198 = (uint16_t)v176 - v197;
                                            if (v198 > v186) {
                                                v186 = v198;
                                                v187 = local_24c;
                                                v189 = v197;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v199 = local_250;
                                    v36 = *(uint32_u *)local_228;
                                } else {
                                    v200 = local_250;
                                    v201 = (uint64_t)&v57->f0x2_32 - (int32_t)v184;
                                    if ((int32_t)v184 >= v200) {
                                        v199 = v200;
                                        v185 = 0;
                                        v122 = 0;
                                    } else {
                                        if (v174 == *(uint32_u *)v201) {
                                            v202 = (uint32_t)(sub_14112e580((void *)v57 + 6, v201 + 4, local_258) + 4);
                                            v180 = local_260;
                                            v203 = __clobbered_rcx;
                                        } else {
                                            v202 = 0;
                                            v203 = v174;
                                        }
                                        if ((int32_t)v202 < v180 || (int32_t)v202 < *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v176 == v183 ? v203 : (uint64_t)(31 - clz32(v184)))) << 2) + 240)) {
                                            v199 = v200;
                                            v185 = 0;
                                            v122 = 0;
                                        } else {
                                            v199 = v200;
                                            v185 = v202;
                                            v122 = v184;
                                        }
                                    }
                                }
                                v204 = *(uint32_u *)(local_1d0 + (local_1c8 << 2));
                                if (((uint8_t)((uint32_t)local_1d8 ^ v204) & 0x3f) != 0) {
                                    v205 = local_258;
                                } else {
                                    v206 = v204 >> 6;
                                    v207 = v176 - v206;
                                    if (v207 < 8) {
                                        v205 = local_258;
                                    } else if (v207 >= v199) {
                                        v205 = local_258;
                                    } else {
                                        v205 = local_258;
                                        v208 = (uint64_t)&v57->f0x2_32 - v207;
                                        if (v57->f0x2_32 == *(uint32_u *)v208) {
                                            v209 = sub_14112e580((void *)v57 + 6, v208 + 4, v205);
                                            v210 = (uint32_t)v209 + 4;
                                            if ((uint32_t)v209 != -4 && v210 >= *(int32_u *)(local_1b8 + ((uint64_t)(31 - (uint32_t)(v176 == v206 ? __clobbered_rdx : (uint64_t)(31 - clz32((uint32_t)v207)))) << 2) + 240)) {
                                                if ((uint32_t)v210 != (uint32_t)v185) {
                                                    v211 = v207 | v122;
                                                    if (v211 < 65536) {
                                                        v212 = v210 <= (int32_t)v185;
                                                        v213 = !v212;
                                                    } else {
                                                        v214 = (int32_t)v122 < 65536;
                                                        if ((v207 < 65536) ^ v214) {
                                                            if ((int32_t)v122 > 65535) {
                                                                v215 = v185 - 5;
                                                                v213 = v210 >= v215;
                                                            } else {
                                                                v216 = v185 + 5;
                                                                v217 = v210 <= v216;
                                                                v213 = !v217;
                                                            }
                                                        } else {
                                                            v218 = v210 <= (int32_t)v185;
                                                            v213 = !v218;
                                                        }
                                                    }
                                                } else {
                                                    v213 = v207 < (int32_t)v122;
                                                }
                                                if (v213 != 0) {
                                                    v185 = (uint32_t)v210;
                                                    v122 = v207;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (local_24c == *(uint32_u *)((void *)v57 - 6)) {
                                    v219 = (uint32_t)sub_14112e580((void *)v57 + 6, (void *)v57 - 2, v205) + 4;
                                } else {
                                    v219 = 0;
                                }
                                if ((int32_t)v219 >= (int32_t)v185 && (int32_t)v219 >= (int32_t)local_260) {
                                    v185 = v219;
                                    v122 = 8;
                                }
                                v30 = (struct s_141148600_33 *)local_220;
                                v220 = (uint32_t)(uint64_t)&v57->f0x2_32 - v30->f0x38_32;
                                v221 = local_1e0 << 2;
                                *(uint16_u *)(v30->f0x28_64 + ((v220 & (uint64_t)v30->f0x50_32) << 1)) = *(uint16_u *)(v30->f0x8_64 + v221);
                                *(uint32_u *)(v30->f0x8_64 + v221) = v220;
                                v30->f0x40_64 = local_208;
                                if ((uint32_t)v36 >= 2) {
                                    if ((int32_t)(v36 + 1) >= (int32_t)v185 || ((int32_t)(v36 + 4) >= (int32_t)v185 && (int32_t)v122 >= 65536)) {
                                        v122 = 0;
                                        v222 = 0;
                                        goto L_b154;
                                    }
                                }
                                if ((uint32_t)v185 == 0) {
                                    v57 = *(ptr_u *)local_240;
                                    v102 = local_200;
                                    break;
                                }
                                v36 = (uint32_t)v185;
                                if ((int32_t)v122 < 1) {
                                    v222 = 0;
                                } else {
                                    v222 = v122 > 0xffff ? (uint32_t)32 : 16;
                                }
                            } else {
                                v223 = sub_14112e580((void *)v57 + 6, v175 + 4, local_258);
                                v224 = (uint32_t)(uint64_t)&v57->f0x2_32 - v30->f0x38_32;
                                v225 = v173 << 2;
                                *(uint16_u *)(v30->f0x28_64 + ((v224 & (uint64_t)v30->f0x50_32) << 1)) = *(uint16_u *)(v30->f0x8_64 + v225);
                                *(uint32_u *)(v30->f0x8_64 + v225) = v224;
                                v30->f0x40_64 = local_208;
                                v36 = (uint32_t)(v223 + 4);
                                v122 = 0;
                                v222 = 0;
                            }
                        L_b154:
                            v226 = local_268;
                            if ((int32_t)v226 < 1) {
                                v227 = 0;
                            } else {
                                v227 = v226 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v36 - local_264 - 1) * 5 - v222 + v227) < 5) {
                                v57 = *(ptr_u *)local_240;
                                v102 = local_200;
                                break;
                            }
                            v165 = 2;
                        continue_b158:
                            v102 = local_200;
                            local_268 = v122;
                            v57 = (struct s_141148600_35 *)(*(uint64_u *)local_240 + v165);
                            local_264 = v36;
                            *(ptr_u *)local_240 = v57;
                            if ((uint64_t)&v57->f0x1_32 >= v102) break;
                        }
                        v58 = local_268;
                        v25 = local_258;
                    }
                    v228 = local_1f0;
                    v229 = v58 < 1 ? local_238 : (uint32_t)v58;
                    local_238 = v229;
                    if ((uint64_t)v57 > v228) {
                        v230 = v30->f0x38_64;
                        v231 = (uint64_t)v57 - v230;
                        while (v231 > v229) {
                            if (*(uint8_t *)(v230 + v231 - 1) != *(uint8_t *)(v230 - v229 + v231 - 1)) break;
                            local_264 = local_264 + 1;
                            v57 = (void *)v57 - 1;
                            if ((uint64_t)v57 <= v228) break;
                            v231 = v231 - 1;
                        }
                    }
                    v232 = local_264;
                    v233 = (uint32_t)(uint64_t)v57 - (uint32_t)v228;
                    v234 = v58;
                    if ((uint32_t)(v233 - 8) > 55) {
                        if (v233 > 7 || v232 > 15 || v58 > 65535) {
                            sub_14115b7c0(local_1b8, (uint32_t)v232, (uint32_t)v233, v234, local_230, v228);
                            local_1f8 = local_1a8;
                        } else {
                            v235 = (void *)local_1f8;
                            v236 = (void *)local_198;
                            *(uint64_u *)v235 = *(uint64_u *)v228;
                            v237 = v235 + v233;
                            local_1f8 = (uint64_t)v237;
                            local_1a8 = (uint64_t)v237;
                            if (v236 != NULL) {
                                *(uint64_u *)v236 = v_sub8x16((uint128_t)*(uint64_u *)v228, (uint128_t)*(uint64_u *)(v228 - local_230));
                                local_198 = (uint64_t)v236 + v233;
                            }
                            v238 = v58 == 0;
                            v239 = *(ptr_u *)local_188;
                            *(uint64_u *)local_188 = *(uint64_u *)local_188 + 1;
                            *(uint8_t *)v239 = (((uint8_t)v232 << 3) + (uint8_t)v233) | (uint8_t)(v238 ? (uint32_t)128 : 0);
                            if (!v238) {
                                v240 = (void *)local_178;
                                local_178 = local_178 + 2;
                                *(uint16_u *)v240 = v58;
                            }
                        }
                    } else {
                        sub_141150e60(local_1b8, (uint32_t)v232, (uint32_t)v233, v234, local_230, v228);
                        local_1f8 = local_1a8;
                    }
                    v241 = (void *)v57 + v232;
                    *(ptr_u *)local_240 = v241;
                    if ((uint64_t)v241 >= v102) break;
                    if (v232 < 1) {
                        v27 = v241;
                    } else {
                        v242 = 0;
                        v243 = 0;
                        do {
                            v244 = (v243 << 1) + 1;
                            v245 = *(uint64_u *)((void *)v57 + v242) * 0xcf1bbcdcb7a56463;
                            *(uint32_u *)(v30->f0x18_64 + (v245 >> 32 >> ((uint8_t)(32 - v30->f0x58_32) & 0x3f) << 2)) = (((uint32_t)v243 - v30->f0x38_32 + (uint32_t)(uint64_t)v57) << 6) | ((uint32_t)(v245 >> 32) & 0x3f);
                            v242 = (v242 << 1) + 1;
                            v243 = (uint32_t)v244;
                        } while (v244 < v232);
                        v27 = *(ptr_u *)local_240;
                        v25 = local_258;
                    }
                    v246 = v30->f0x40_64;
                    if (v246 >= (uint64_t)v27) goto continue_b244;
                    do {
                        v247 = (uint32_t)v246 - v30->f0x38_32;
                        v248 = (void *)(v246 + 1);
                        v249 = (*(uint64_u *)v246 * 0xb7a5646300000000) >> ((uint8_t)(64 - v30->f0x54_32) & 0x3f) << 2;
                        *(uint16_u *)(v30->f0x28_64 + ((v247 & (uint64_t)v30->f0x50_32) << 1)) = *(uint16_u *)(v30->f0x8_64 + v249);
                        *(uint32_u *)(v30->f0x8_64 + v249) = v247;
                        v30->f0x40_64 = (uint64_t)v248;
                        v246 = (uint64_t)v248;
                    } while (v246 < (uint64_t)v27);
                continue_b244:
                    v19 = local_248;
                    v32 = (void *)local_1c0;
                    v18 = local_238;
                    local_1f0 = (uint64_t)v241;
                }
                v20 = local_12c;
                v27 = v241;
                v21 = local_128;
                v29 = local_144;
                v15 = local_138;
                v14 = local_11c;
                v13 = local_118;
            }
        L_b247:
            v250 = v20 - (uint64_t)v27 + v21;
            if ((int64_t)v250 >= 1) {
                v251 = local_1f8;
                memcpy(v251, v27, v250) /* likely */;
                v252 = (void *)local_198;
                v253 = v251 + v250;
                local_1f8 = v253;
                local_1a8 = v253;
                if (v252 != NULL) {
                    v254 = (int32_t)local_238;
                    if ((int64_t)v250 < 16) {
                        v255 = v252;
                        v256 = v250;
                    } else {
                        v257 = v250 & 0xfffffffffffffff0;
                        v258 = v27;
                        v255 = v252;
                        v259 = v250 >> 4;
                        do {
                            v260 = v258 + 16;
                            *(uint128_u *)v255 = v_sub8x16(*(uint128_u *)v258, *(uint128_u *)(v255 + (-v254 - (uint64_t)v252 + (uint64_t)v27)));
                            v255 = v255 + 16;
                            v258 = v260;
                            v259 = v259 - 1;
                        } while (v259 != 0);
                        if (v250 == v257) {
                            local_198 = (uint64_t)v252 + v250;
                            goto L_b256;
                        }
                        v27 = v260;
                        v256 = v250 - v257;
                    }
                    v261 = v27;
                    do {
                        *(uint8_t *)(v255 - (uint64_t)v27 + (uint64_t)v261) = *(uint8_t *)v261 - *(uint8_t *)(v261 - v254);
                        v261 = v261 + 1;
                        v256 = v256 - 1;
                    } while (v256 != 0);
                    local_198 = (uint64_t)v252 + v250;
                }
            }
        L_b256:
            v262 = local_210;
            v19 = local_248;
            v18 = local_238;
            v17 = local_1e8;
            if (v262 == 0) break;
            v263 = v262 + 1;
            local_10c = v29;
            local_210 = v263;
            if (v263 >= 2) goto break_b259;
            v16 = v263;
        }
        local_110 = v29;
        v16 = v262 + 1;
    }
break_b259:
    sub_14115aa80(local_d8, local_e0, 0, local_e8, local_f0, local_f8, local_100, local_1b8, a8);
    return;
}
