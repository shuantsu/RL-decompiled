/* sub_140faa400 @ 0x140faa400
 * 4083 bytes, 195 blocks, 1036 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faa4ef __chkstk
 *   0x140faa505 memset (import)
 *   0x140faa5a4 memcpy (import)
 *   0x140faa693 __chkstk
 *   0x140faa705 sub_14100c6d0
 *   0x140faa70d sub_140fcff30
 *   0x140faa74e sub_140fc7400
 *   0x140faa79f memcpy (import)
 *   0x140faa7c1 sub_14100c6d0
 *   0x140faa7c9 sub_140fcff30
 *   0x140faa80e sub_140fa98d0
 *   0x140faa8e7 memcpy (import)
 *   0x140faad15 memset (import)
 *   0x140faad2c sub_14100f0c0
 *   0x140faad59 __chkstk
 *   0x140fab0e2 sub_140fca1d0
 *   0x140fab109 __chkstk
 * structure: 107 ifs, 0 switches, 31 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140faa400(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faa400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_32) == 188, "");

struct s_140faa400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_33) == 149, "");

struct s_140faa400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[138];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_34) == 256, "");

struct s_140faa400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_35) == 428, "");

struct s_140faa400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_36) == 60, "");

struct s_140faa400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[131];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_37) == 248, "");

struct s_140faa400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_38) == 56, "");

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140faa400_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[55];
            uint64_t f0xf0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_39) == 248, "");

struct s_140faa400_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_140faa400_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_40) == 320, "");

struct s_140faa400_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100f0c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa400_41) == 16, "");

struct s_14100f0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140faa400 sub_140faa400 (4083 bytes)
// likely: that there is no result (heuristic)
void sub_140faa400(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v23, v24, v25, v27, v29, v30,
        v36, v37, v38, v39, v45, v47, v48, v49, v50, v59, v60, v61, v63, v65, v66, v69, v71, v72, v77,
        v78, v79, v80, v82, v83, v87, v88, v89, v90, v92, v101, v104, v106, v110, v120, v121, v123, v125,
        v129, v130, v137, v139, v145, v148, v157, v158, v160, v182, v188, v189, v197, v198, v205, v207,
        v213, v216, v227, v228, v229, v231, v240, v244, v247, v255, v258, v263, v265, v271, v275;
    uint64_t v6, v13, v18, v19, v20, v21, v35, v42, v43, v44, v51, v52, v53, v64, v70, v74, v75, v81,
        v84, v85, v86, v91, v93, v95, v97, v99, v102, v105, v107, v108, v109, v115, v119, v126, v127,
        v128, v131, v135, v136, v138, v140, v141, v142, v143, v144, v146, v147, v149, v150, v151, v152,
        v153, v154, v155, v156, v161, v164, v166, v167, v169, v171, v175, v176, v179, v181, v186, v187,
        v190, v191, v192, v193, v194, v195, v196, v199, v203, v204, v206, v208, v209, v210, v211, v212,
        v214, v215, v217, v218, v219, v220, v222, v223, v224, v225, v226, v230, v232, v234, v236, v238,
        v241, v243, v245, v246, v249, v254, v256, v260, v261, v262, v264, v266, v267, v268, v269, v270,
        v272, v273, v274, v280;
    struct s_140faa400_32 *v8;
    bool v22, v76, v134, v202;
    void *v26, *v31, *v34, *v46, *v62, *v73, *v94, *v96, *v98, *v100, *v103, *v111, *v112, *v114, *v116,
        *v117, *v118, *v159, *v162, *v172, *v177, *v183, *v221, *v233, *v235, *v237, *v239, *v242, *v248,
        *v250, *v251, *v252, *v253, *v276, *v277, *v278, *v279, *v281;
    float v28, v113, v132, v163, v165, v168, v170, v173, v174, v178, v180, v184, v185, v200, v257;
    uint8_t v32, v58, v124;
    int64_t v33;
    struct s_140faa400_34 *v40;
    struct s_140faa400_35 *v41;
    uint128_t v54, v55, v56, v57, v133, v201, v259;
    struct s_140faa400_36 *v67;
    struct s_140faa400_37 *v68;
    struct s_140faa400_39 *v122;
    uint8_t local_e8[80];
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a7;
    v2 = v1 & 0xf00;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    *(uint32_u *)local_80 = v2;
    if (v2 != 256) {
        v3 = v1;
    } else {
        v4 = (v1 >> 12) & 0xffff7;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            v6 = v4;
            do {
                v5 = v5 + 1;
                v7 = (uint32_t)v6 & (uint32_t)(v6 - 1);
                v6 = v7;
            } while (v7 != 0);
        }
        a2 = shadow_1;
        v3 = (v4 << 12) | (uint8_t)v5 | 0x100;
    }
    v8 = (struct s_140faa400_32 *)a9;
    v9 = v8->f0xb0_32;
    local_68 = v9;
    if ((v9 & 0xf00) != 768) {
        v10 = v9;
    } else {
        v11 = v8->f0xb8_32;
        local_68 = v11;
        v10 = v11;
    }
    v12 = (uint8_t)v1;
    local_78 = v12;
    v13 = (uint8_t)v10;
    v14 = v13 + 7;
    v15 = v14 >> 3;
    v16 = v12 * v15;
    local_88 = v16;
    v17 = v16 << 5;
    local_64 = v17;
    v18 = v17 * (uint32_t)a2;
    local_98 = v17 >> 2;
    v19 = v18 + 15;
    if (v19 <= v18) {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = (uint64_t)local_e8 - (v19 & 0xfffffffffffffff0);
    v21 = v20 + 80;
    local_90 = v21;
    memset(v21, 0, v18) /* likely */;
    v22 = (uint8_t)v3 == 0;
    if (v22) {
        v23 = v2;
        v24 = v1;
        v25 = shadow_1;
    } else if (*(uint8_t *)(shadow_0 + 148) == 0) {
        v26 = (void *)local_90;
        v25 = shadow_1;
        local_84 = 0;
        v27 = v10 & 0xf00;
        *(uint32_u *)local_70 = v27;
        v28 = 1.0f / f32_sqrt((float)(int64_t)(uint64_t)(uint8_t)v3);
        v29 = 0;
        v30 = v27;
        do {
            v31 = v26 + ((uint64_t)(v29 * local_98) << 2);
            if ((v30 & 0xfffffeff) == 0) {
                v32 = v10 - ((v10 >> 15) & 1);
                if (v32 != 0) {
                    v33 = v32;
                    v34 = v31;
                    while (v33 != 0) {
                        *(float_u *)v34 = v28 / (float)(int64_t)(uint64_t)v32;
                        v33 = v33 - 1;
                        v34 = v34 + 4;
                    }
                }
                if ((uint8_t)v3 < 2) goto continue_b60;
                v35 = 1;
                do {
                    if ((uint8_t)v10 != 0) {
                        memcpy(v31 + ((uint64_t)((v15 * (uint32_t)v35) << 3) << 2), v31 + ((uint64_t)((uint32_t)((v35 << 3) - 8) * v15) << 2), v13 << 2) /* likely */;
                    }
                    v36 = (uint32_t)v35 + 1;
                    v35 = v36;
                } while (v36 < (uint8_t)v3);
                v25 = shadow_1;
                v30 = *(uint32_u *)local_70;
            } else {
                if (v22) goto continue_b60;
                v37 = 0;
                do {
                    v38 = v37 + 1;
                    *(float_u *)(v31 + ((uint64_t)((v15 * v37) << 3) << 2)) = v28;
                    v37 = v38;
                } while (v37 < (uint8_t)v3);
            }
        continue_b60:
            v39 = local_84 + 1;
            local_84 = v39;
            v29 = v39;
        } while (v29 < v25);
        v24 = a7;
        v23 = *(uint32_u *)local_80;
    } else {
        v40 = (struct s_140faa400_34 *)a9;
        v41 = (struct s_140faa400_35 *)a8;
        if (v40->f0x6c_8 != 0) {
            v42 = sub_140fcff30(sub_14100c6d0(v41));
            if (v42 == 0) {
                v23 = *(uint32_u *)local_80;
                v24 = v1;
                v25 = shadow_1;
            } else {
                v43 = local_90;
                v44 = v42 + 264;
                v45 = shadow_1;
                v46 = (void *)a5;
                *(uint64_u *)(v20 + 64) = v43;
                *(uint64_u *)(v20 + 56) = v44;
                v47 = local_98;
                *(uint32_u *)(v20 + 48) = v47;
                *(uint32_u *)(v20 + 40) = v10;
                *(uint32_u *)(v20 + 32) = v3;
                sub_140fa98d0((void *)v40 + 88, v46, v45, v1, v3, v10, v47, v44, v43);
                v23 = *(uint32_u *)local_80;
                v24 = v1;
                v25 = shadow_1;
            }
        } else {
            if (a6 == 0 && ((uint8_t)(v41->f0x1a8_32 >> 1) & 1) == 0) {
                v48 = shadow_1;
                if (v48 <= 1) {
                    v49 = local_88 << 3;
                    if (v49 == 0) {
                        v25 = v48;
                        v50 = v49;
                        v51 = local_90;
                        goto L_b37;
                    }
                    memcpy(local_90, v40->f0xf8_64, (uint64_t)v49 << 2) /* likely */;
                    v23 = *(uint32_u *)local_80;
                    v24 = v1;
                    v25 = shadow_1;
                    goto L_b18;
                }
            }
            v52 = sub_140fcff30(sub_14100c6d0(v41));
            v51 = local_90;
            v53 = v52 + 264;
            v54 = v40->f0x58_32;
            v55 = v40->f0x64_32;
            v56 = v40->f0x60_32;
            v57 = v40->f0x5c_32;
            *(uint64_u *)(v20 + 64) = v53;
            v58 = v40->f0x6d_8;
            *(uint64_u *)(v20 + 56) = v51;
            *(uint32_u *)(v20 + 48) = v10;
            *(uint32_u *)(v20 + 40) = v1;
            *(uint8_t *)(v20 + 32) = v58;
            sub_140fc7400(v57, v56, v55, v54, v58, v1, v10, v51, v53);
            v25 = shadow_1;
            v50 = local_88 << 3;
        L_b37:
            if (v25 < 2) {
                v24 = v1;
            } else {
                v59 = local_98;
                v60 = 1;
                do {
                    if (v50 != 0) {
                        memcpy(((uint64_t)(v60 * v59) << 2) + v51, v51, (uint64_t)v50 << 2) /* likely */;
                        v25 = shadow_1;
                    }
                    v61 = v60 + 1;
                    v60 = v61;
                } while (v60 < v25);
                v24 = a7;
            }
            v23 = *(uint32_u *)local_80;
        }
    }
L_b18:
    v62 = (void *)local_90;
    if ((v24 & 0x8000) != 0 && (v10 & 0x8000) != 0) {
        v63 = local_98;
        v64 = ((local_78 - 1) * v15) << 3;
        v65 = 0;
        do {
            v66 = v65 + 1;
            *(uint32_u *)(v62 + ((v65 * v63 + (uint64_t)(uint32_t)(v13 - 1) + v64) << 2)) = 0x3f800000;
            v65 = v66;
        } while (v65 < v25);
        v24 = a7;
    }
    v67 = (struct s_140faa400_36 *)shadow_0;
    v68 = (struct s_140faa400_37 *)a9;
    if (v67->f0x30_64 == 0 || v68->f0x6c_8 == 0 || v23 != 256) {
        v69 = shadow_1;
    } else {
        v69 = shadow_1;
        if ((v10 & 0xf00) == 256) {
            v70 = v15 << 5;
            *(uint64_u *)local_80 = v70;
            local_84 = 0;
            v71 = 0;
            v72 = v10;
            do {
                v73 = v62 + ((uint64_t)(v71 * local_98) << 2);
                v74 = v70 + 15;
                *(ptr_u *)local_70 = v73;
                if (v74 <= v70) {
                    v74 = 0xffffffffffffff0;
                }
                __chkstk();
                v20 = v20 - (v74 & 0xfffffffffffffff0);
                v75 = v20 + 80;
                v76 = (uint8_t)v10 == 0;
                if (!v76) {
                    v77 = 1;
                    v78 = 0;
                    v79 = 0;
                    do {
                        v80 = (v67->f0x38_32 >> 12) & v77;
                        if (((v72 >> 12) & v77) == 0) {
                            if (v80 != 0) {
                                v79 = v79 + 1;
                            }
                        } else {
                            v81 = v78;
                            if (v80 == 0) {
                                *(uint32_u *)(v75 + (v81 << 2)) = 0x3f800000;
                                v78 = v78 + 1;
                            } else {
                                v67 = (struct s_140faa400_36 *)shadow_0;
                                *(uint32_u *)(v75 + (v81 << 2)) = *(uint32_u *)(*(uint64_u *)(shadow_0 + 48) + ((uint64_t)v79 << 2));
                                v78 = v78 + 1;
                                v79 = v79 + 1;
                            }
                        }
                        v77 = v77 << 1;
                    } while (v78 < (uint8_t)v10);
                    v73 = *(ptr_u *)local_70;
                }
                if (local_78 == 0) goto continue_b89;
                v82 = local_78;
                v83 = 0;
                do {
                    v84 = (uint64_t)v73 + ((uint64_t)((v14 & 0xfffffff8) * v83) << 2);
                    if (v76) goto continue_b87;
                    if ((uint8_t)v10 < 2) {
                        v85 = 0;
                    } else {
                        v86 = (uint64_t)(uint32_t)(v13 - 1) << 2;
                        if (v75 > v84 + v86 || v75 + v86 < v84) {
                            if ((uint8_t)v10 < 16) {
                                v87 = 0;
                            } else {
                                v88 = (uint8_t)v10;
                                v89 = v88 & 0xf;
                                v90 = 0;
                                v91 = 8;
                                do {
                                    v92 = v90 + 16;
                                    v93 = (uint64_t)v90 << 2;
                                    v94 = (void *)(v84 + v93);
                                    *(uint128_u *)v94 = v_fmul32x4(*(uint128_u *)(v75 + v93), *(uint128_u *)v94);
                                    v95 = (uint64_t)(uint32_t)(v91 - 4) << 2;
                                    v96 = (void *)(v84 + v95);
                                    *(uint128_u *)v96 = v_fmul32x4(*(uint128_u *)(v75 + v95), *(uint128_u *)v96);
                                    v97 = (uint64_t)(uint32_t)v91 << 2;
                                    v98 = (void *)(v84 + v97);
                                    *(uint128_u *)v98 = v_fmul32x4(*(uint128_u *)(v75 + v97), *(uint128_u *)v98);
                                    v99 = (uint64_t)(uint32_t)(v91 + 4) << 2;
                                    v100 = (void *)(v84 + v99);
                                    *(uint128_u *)v100 = v_fmul32x4(*(uint128_u *)(v75 + v99), *(uint128_u *)v100);
                                    v90 = v92;
                                    v91 = (uint32_t)v91 + 16;
                                } while (v90 < v88 - v89);
                                if (v89 < 2) {
                                    v85 = v92;
                                    goto L_b79;
                                }
                                v87 = v92;
                            }
                            do {
                                v101 = v87 + 2;
                                v102 = (uint64_t)v87 << 2;
                                v103 = (void *)(v84 + v102);
                                *(uint64_u *)v103 = v_fmul32x4((uint128_t)*(uint64_u *)(v75 + v102), (uint128_t)*(uint64_u *)v103);
                                v87 = v101;
                            } while (v87 < ((uint32_t)(uint8_t)v10 & 0xfffffffe));
                            v85 = v101;
                        } else {
                            v85 = 0;
                        }
                    }
                L_b79:
                    v104 = (uint8_t)v10;
                    if ((uint32_t)v85 >= v104) {
                        v73 = *(ptr_u *)local_70;
                    } else {
                        v105 = (uint32_t)v85;
                        v106 = v104 - (uint32_t)v85;
                        if (v106 >= 4) {
                            v107 = v75 - v84;
                            v108 = ((v106 - 4) >> 2) + 1;
                            v109 = v108 << 2;
                            v110 = v85 + v109;
                            v111 = (void *)(v84 + ((v105 + 1) << 2));
                            do {
                                v112 = v111 - 4;
                                v113 = *(float_u *)v111;
                                v114 = v111 + 16;
                                *(float_u *)v112 = *(float_u *)(v111 + v107 - 4) * *(float_u *)v112;
                                v115 = (uint64_t)v114 + v107;
                                *(float_u *)v111 = v113 * *(float_u *)(v115 - 16);
                                v116 = v111 + 4;
                                *(float_u *)v116 = *(float_u *)(v115 - 12) * *(float_u *)v116;
                                v117 = v111 + 8;
                                *(float_u *)v117 = *(float_u *)(v115 - 8) * *(float_u *)v117;
                                v111 = v114;
                                v108 = v108 - 1;
                            } while (v108 != 0);
                            if (v110 >= v104) {
                                v73 = *(ptr_u *)local_70;
                                goto continue_b87;
                            }
                            v105 = v105 + v109;
                            v85 = v110;
                        }
                        v118 = (void *)(v84 + (v105 << 2));
                        v119 = v104 - (uint32_t)v85;
                        do {
                            *(float_u *)v118 = *(float_u *)(v118 + (v75 - v84)) * *(float_u *)v118;
                            v118 = v118 + 4;
                            v119 = v119 - 1;
                        } while (v119 != 0);
                        v73 = *(ptr_u *)local_70;
                    }
                continue_b87:
                    v120 = v83 + 1;
                    v83 = v120;
                } while (v83 < v82);
                v69 = shadow_1;
                v72 = local_68;
            continue_b89:
                v62 = (void *)local_90;
                v121 = local_84 + 1;
                v67 = (struct s_140faa400_36 *)shadow_0;
                v70 = *(uint64_u *)local_80;
                local_84 = v121;
                v71 = v121;
            } while (v71 < v69);
            v10 = v72;
            v24 = a7;
        }
        v68 = (struct s_140faa400_37 *)a9;
    }
    if (v69 != 1) {
        v122 = (struct s_140faa400_39 *)a9;
        v123 = v122->f0xb0_32;
        if ((v123 & 0xf00) != 768) {
            v124 = v123;
        } else {
            v124 = v122->f0xb8_32;
        }
        v125 = (((uint32_t)v124 + 7) & 0xfffffff8) * v122->f0xb8_8;
        if (v125 != 0) {
            memset(v122->f0xf0_64, 0, (uint64_t)v125 << 2, v62) /* likely */;
        }
        if ((uint8_t)sub_14100f0c0(*(uint64_u *)(*(uint64_u *)(a8 + 312) + 8)) != 1) {
            if ((v10 & 0xf00) != 512) {
                v126 = local_64;
                v127 = v126 + 15;
                if (v127 <= v126) {
                    v127 = 0xffffffffffffff0;
                }
                __chkstk();
                v128 = v20 - (v127 & 0xfffffffffffffff0) + 80;
                v129 = local_88 << 3;
                v130 = 0;
                for (;;) {
                    v131 = local_90 + ((uint64_t)(v130 * local_98) << 2);
                    v132 = *(float_u *)(shadow_3 + ((uint64_t)v130 << 2));
                    v133 = ((uint128_t)as_u32(v132) << 96) | (((uint128_t)as_u32(v132) << 64) | (((uint64_t)as_u32(v132) << 32) | as_u32(v132)));
                    v134 = v129 == 0;
                    if (!v134) {
                        if (v129 < 16) {
                            v135 = 0;
                        } else {
                            v136 = (uint64_t)(v129 - 1) << 2;
                            if (v128 > v131 + v136 || v128 + v136 < v131) {
                                v137 = 0;
                                v138 = 8;
                                do {
                                    v139 = v137 + 16;
                                    v140 = (uint64_t)v137 << 2;
                                    *(uint128_u *)(v128 + v140) = v_fmul32x4(*(uint128_u *)(v131 + v140), v133);
                                    v141 = (uint64_t)(uint32_t)(v138 - 4) << 2;
                                    *(uint128_u *)(v128 + v141) = v_fmul32x4(*(uint128_u *)(v131 + v141), v133);
                                    v142 = (uint64_t)(uint32_t)v138 << 2;
                                    *(uint128_u *)(v128 + v142) = v_fmul32x4(*(uint128_u *)(v131 + v142), v133);
                                    v143 = (uint64_t)(uint32_t)(v138 + 4) << 2;
                                    *(uint128_u *)(v128 + v143) = v_fmul32x4(*(uint128_u *)(v131 + v143), v133);
                                    v137 = v139;
                                    v138 = (uint32_t)v138 + 16;
                                } while (v137 < (v129 & 0xfffffff0));
                                v135 = v139;
                            } else {
                                v135 = 0;
                            }
                        }
                        if ((uint32_t)v135 < v129) {
                            v144 = (uint32_t)v135;
                            v145 = v129 - (uint32_t)v135;
                            if (v145 >= 4) {
                                v146 = ((v145 - 4) >> 2) + 1;
                                v147 = v146 << 2;
                                v148 = v135 + v147;
                                v149 = v128 + ((v144 + 1) << 2);
                                do {
                                    v150 = v149 + 16;
                                    v151 = v131 - v128 + v150;
                                    *(float_u *)(v149 - 4) = v132 * *(float_u *)(v151 - 20);
                                    *(float_u *)v149 = v132 * *(float_u *)(v151 - 16);
                                    *(float_u *)(v149 + 4) = v132 * *(float_u *)(v151 - 12);
                                    *(float_u *)(v149 + 8) = v132 * *(float_u *)(v151 - 8);
                                    v149 = v150;
                                    v146 = v146 - 1;
                                } while (v146 != 0);
                                if (v148 >= v129) goto L_b169;
                                v144 = v144 + v147;
                                v135 = v148;
                            }
                            v152 = v128 + (v144 << 2);
                            v153 = v129 - (uint32_t)v135;
                            do {
                                v154 = v152 + 4;
                                *(float_u *)v152 = v132 * *(float_u *)(v154 + (v131 - v128) - 4);
                                v152 = v154;
                                v153 = v153 - 1;
                            } while (v153 != 0);
                        }
                    }
                L_b169:
                    v155 = v122->f0xf0_64;
                    if (v129 < 4) {
                        if (v134) goto continue_b193;
                        v156 = 0;
                        v157 = 0;
                    } else {
                        v158 = v129 - 3;
                        v159 = (void *)(v155 + 4);
                        v160 = 0;
                        v161 = 2;
                        do {
                            v162 = v159 - 4;
                            v163 = *(float_u *)v162;
                            v164 = v128 - v155 + (uint64_t)v159;
                            v165 = *(float_u *)(v164 - 4);
                            v166 = v160;
                            if (!(v163 * v163 > v165 * v165)) {
                                v167 = v128 + (v166 << 2);
                            } else {
                                v167 = v155 + (v166 << 2);
                            }
                            v168 = *(float_u *)v159;
                            *(uint32_u *)v162 = *(uint32_u *)v167;
                            v169 = (uint32_t)(v161 - 1);
                            v170 = *(float_u *)v164;
                            if (!(v168 * v168 > v170 * v170)) {
                                v171 = v128 + (v169 << 2);
                            } else {
                                v171 = v155 + (v169 << 2);
                            }
                            v172 = v159 + 4;
                            v173 = *(float_u *)v172;
                            *(uint32_u *)v159 = *(uint32_u *)v171;
                            v174 = *(float_u *)(v164 + 4);
                            v175 = (uint32_t)v161;
                            if (!(v173 * v173 > v174 * v174)) {
                                v176 = v128 + (v175 << 2);
                            } else {
                                v176 = v155 + (v175 << 2);
                            }
                            v177 = v159 + 8;
                            v178 = *(float_u *)v177;
                            *(uint32_u *)v172 = *(uint32_u *)v176;
                            v179 = (uint32_t)(v161 + 1);
                            v180 = *(float_u *)(v164 + 8);
                            if (!(v178 * v178 > v180 * v180)) {
                                v181 = v128 + (v179 << 2);
                            } else {
                                v181 = v155 + (v179 << 2);
                            }
                            v182 = v160 + 4;
                            *(uint32_u *)v177 = *(uint32_u *)v181;
                            v159 = v159 + 16;
                            v160 = v182;
                            v161 = (uint32_t)v161 + 4;
                        } while (v160 < v158);
                        if (v182 >= v129) goto continue_b193;
                        v156 = (uint64_t)((v158 >> 2) + 1) << 2;
                        v157 = v182;
                    }
                    v183 = (void *)(v155 + (v156 << 2));
                    do {
                        v184 = *(float_u *)v183;
                        v185 = *(float_u *)(v183 + (v128 - v155));
                        v186 = v157;
                        if (!(v184 * v184 > v185 * v185)) {
                            v187 = v128 + (v186 << 2);
                        } else {
                            v187 = v155 + (v186 << 2);
                        }
                        v188 = v157 + 1;
                        *(uint32_u *)v183 = *(uint32_u *)v187;
                        v183 = v183 + 4;
                        v157 = v188;
                    } while (v157 < v129);
                continue_b193:
                    v189 = v130 + 1;
                    if (v189 >= v69) {
                        return;
                    }
                    v130 = v189;
                }
            }
            v190 = v122->f0xf0_64;
            v191 = local_98;
            v192 = local_90;
            *(uint64_u *)(v20 + 48) = v190;
            v193 = shadow_3;
            *(uint32_u *)(v20 + 40) = v69;
            *(uint64_u *)(v20 + 32) = v193;
            sub_140fca1d0((uint8_t)v24, (uint8_t)v10, v192, v191, v193, v69, v190);
        } else {
            v194 = local_64;
            v195 = v194 + 15;
            if (v195 <= v194) {
                v195 = 0xffffffffffffff0;
            }
            __chkstk();
            v196 = v20 - (v195 & 0xfffffffffffffff0) + 80;
            v197 = local_88 << 3;
            v198 = 0;
            do {
                v199 = local_90 + ((uint64_t)(v198 * local_98) << 2);
                v200 = *(float_u *)(shadow_3 + ((uint64_t)v198 << 2));
                v201 = ((uint128_t)as_u32(v200) << 96) | (((uint128_t)as_u32(v200) << 64) | (((uint64_t)as_u32(v200) << 32) | as_u32(v200)));
                v202 = v197 == 0;
                if (!v202) {
                    if (v197 < 16) {
                        v203 = 0;
                    } else {
                        v204 = (uint64_t)(v197 - 1) << 2;
                        if (v196 > v199 + v204 || v196 + v204 < v199) {
                            v205 = 0;
                            v206 = 8;
                            do {
                                v207 = v205 + 16;
                                v208 = (uint64_t)v205 << 2;
                                *(uint128_u *)(v196 + v208) = v_fmul32x4(*(uint128_u *)(v199 + v208), v201);
                                v209 = (uint64_t)(uint32_t)(v206 - 4) << 2;
                                *(uint128_u *)(v196 + v209) = v_fmul32x4(*(uint128_u *)(v199 + v209), v201);
                                v210 = (uint64_t)(uint32_t)v206 << 2;
                                *(uint128_u *)(v196 + v210) = v_fmul32x4(*(uint128_u *)(v199 + v210), v201);
                                v211 = (uint64_t)(uint32_t)(v206 + 4) << 2;
                                *(uint128_u *)(v196 + v211) = v_fmul32x4(*(uint128_u *)(v199 + v211), v201);
                                v205 = v207;
                                v206 = (uint32_t)v206 + 16;
                            } while (v205 < (v197 & 0xfffffff0));
                            v203 = v207;
                        } else {
                            v203 = 0;
                        }
                    }
                    if ((uint32_t)v203 < v197) {
                        v212 = (uint32_t)v203;
                        v213 = v197 - (uint32_t)v203;
                        if (v213 >= 4) {
                            v214 = ((v213 - 4) >> 2) + 1;
                            v215 = v214 << 2;
                            v216 = v203 + v215;
                            v217 = v196 + ((v212 + 1) << 2);
                            do {
                                v218 = v217 + 16;
                                v219 = v199 - v196 + v218;
                                *(float_u *)(v217 - 4) = v200 * *(float_u *)(v219 - 20);
                                *(float_u *)v217 = v200 * *(float_u *)(v219 - 16);
                                *(float_u *)(v217 + 4) = v200 * *(float_u *)(v219 - 12);
                                *(float_u *)(v217 + 8) = v200 * *(float_u *)(v219 - 8);
                                v217 = v218;
                                v214 = v214 - 1;
                            } while (v214 != 0);
                            if (v216 >= v197) {
                                v220 = v122->f0xf0_64;
                                v221 = (void *)v220;
                                goto L_b132;
                            }
                            v212 = v212 + v215;
                            v203 = v216;
                        }
                        v222 = v196 + (v212 << 2);
                        v223 = v197 - (uint32_t)v203;
                        do {
                            v224 = v222 + 4;
                            *(float_u *)v222 = v200 * *(float_u *)(v199 - v196 + v224 - 4);
                            v222 = v224;
                            v223 = v223 - 1;
                        } while (v223 != 0);
                        v220 = v122->f0xf0_64;
                        v221 = (void *)v220;
                        goto L_b132;
                    }
                }
                v220 = v122->f0xf0_64;
                if (v202) goto continue_b149;
                v221 = (void *)v220;
            L_b132:
                if (v197 < 2) {
                    v225 = 0;
                } else {
                    v226 = (uint64_t)(v197 - 1) << 2;
                    if (v196 > v220 + v226 || v196 + v226 < v220) {
                        if (v197 < 16) {
                            v227 = 0;
                        } else {
                            v228 = v197 & 0xf;
                            v229 = 0;
                            v230 = 8;
                            do {
                                v231 = v229 + 16;
                                v232 = (uint64_t)v229 << 2;
                                v233 = v221 + v232;
                                *(uint128_u *)v233 = v_fadd32x4(*(uint128_u *)(v196 + v232), *(uint128_u *)v233);
                                v234 = (uint64_t)(uint32_t)(v230 - 4) << 2;
                                v235 = v221 + v234;
                                *(uint128_u *)v235 = v_fadd32x4(*(uint128_u *)(v196 + v234), *(uint128_u *)v235);
                                v236 = (uint64_t)(uint32_t)v230 << 2;
                                v237 = v221 + v236;
                                *(uint128_u *)v237 = v_fadd32x4(*(uint128_u *)(v196 + v236), *(uint128_u *)v237);
                                v238 = (uint64_t)(uint32_t)(v230 + 4) << 2;
                                v239 = v221 + v238;
                                *(uint128_u *)v239 = v_fadd32x4(*(uint128_u *)(v196 + v238), *(uint128_u *)v239);
                                v229 = v231;
                                v230 = (uint32_t)v230 + 16;
                            } while (v229 < v197 - v228);
                            if (v228 < 2) {
                                v225 = v231;
                                goto L_b142;
                            }
                            v227 = v231;
                        }
                        do {
                            v240 = v227 + 2;
                            v241 = (uint64_t)v227 << 2;
                            v242 = v221 + v241;
                            *(uint64_u *)v242 = v_fadd32x4((uint128_t)*(uint64_u *)(v196 + v241), (uint128_t)*(uint64_u *)v242);
                            v227 = v240;
                        } while (v227 < v197);
                        goto continue_b149;
                    }
                    v225 = 0;
                }
            L_b142:
                if ((uint32_t)v225 >= v197) goto continue_b149;
                v243 = (uint32_t)v225;
                v244 = v197 - (uint32_t)v225;
                if (v244 >= 4) {
                    v245 = ((v244 - 4) >> 2) + 1;
                    v246 = v245 << 2;
                    v247 = v225 + v246;
                    v248 = (void *)(v220 + ((v243 + 1) << 2));
                    do {
                        v249 = (uint64_t)v248 + (v196 - v220);
                        v250 = v248 - 4;
                        *(float_u *)v250 = *(float_u *)(v249 - 4) + *(float_u *)v250;
                        *(float_u *)v248 = *(float_u *)v249 + *(float_u *)v248;
                        v251 = v248 + 4;
                        *(float_u *)v251 = *(float_u *)(v249 + 4) + *(float_u *)v251;
                        v252 = v248 + 8;
                        *(float_u *)v252 = *(float_u *)(v249 + 8) + *(float_u *)v252;
                        v248 = v248 + 16;
                        v245 = v245 - 1;
                    } while (v245 != 0);
                    if (v247 >= v197) goto continue_b149;
                    v243 = v243 + v246;
                    v225 = v247;
                }
                v253 = (void *)(v220 + (v243 << 2));
                v254 = v197 - (uint32_t)v225;
                do {
                    *(float_u *)v253 = *(float_u *)(v253 + (v196 - v220)) + *(float_u *)v253;
                    v253 = v253 + 4;
                    v254 = v254 - 1;
                } while (v254 != 0);
            continue_b149:
                v255 = v198 + 1;
                v198 = v255;
            } while (v198 < v69);
        }
    } else {
        v256 = v68->f0xf0_64;
        v257 = *(float_u *)shadow_3;
        v258 = local_88 << 3;
        v259 = ((uint128_t)as_u32(v257) << 96) | (((uint128_t)as_u32(v257) << 64) | (((uint64_t)as_u32(v257) << 32) | as_u32(v257)));
        if (v258 == 0) {
            return;
        }
        v260 = local_90;
        if (v258 < 16) {
            v261 = 0;
        } else {
            v262 = (uint64_t)(v258 - 1) << 2;
            if (v256 > v260 + v262 || v256 + v262 < v260) {
                v263 = 0;
                v264 = 8;
                do {
                    v265 = v263 + 16;
                    v266 = (uint64_t)v263 << 2;
                    *(uint128_u *)(v256 + v266) = v_fmul32x4(*(uint128_u *)(v260 + v266), v259);
                    v267 = (uint64_t)(uint32_t)(v264 - 4) << 2;
                    *(uint128_u *)(v256 + v267) = v_fmul32x4(*(uint128_u *)(v260 + v267), v259);
                    v268 = (uint64_t)(uint32_t)v264 << 2;
                    *(uint128_u *)(v256 + v268) = v_fmul32x4(*(uint128_u *)(v260 + v268), v259);
                    v269 = (uint64_t)(uint32_t)(v264 + 4) << 2;
                    *(uint128_u *)(v256 + v269) = v_fmul32x4(*(uint128_u *)(v260 + v269), v259);
                    v263 = v265;
                    v264 = (uint32_t)v264 + 16;
                } while (v263 < (v258 & 0xfffffff0));
                v261 = v265;
            } else {
                v261 = 0;
            }
        }
        if ((uint32_t)v261 >= v258) {
            return;
        }
        v270 = (uint32_t)v261;
        v271 = v258 - (uint32_t)v261;
        v272 = v260 - v256;
        if (v271 >= 4) {
            v273 = ((v271 - 4) >> 2) + 1;
            v274 = v273 << 2;
            v275 = v261 + v274;
            v276 = (void *)(v256 + ((v270 + 1) << 2));
            do {
                v277 = v276 + 16;
                v278 = v277 + v272;
                *(float_u *)(v276 - 4) = v257 * *(float_u *)(v278 - 20);
                *(float_u *)v276 = v257 * *(float_u *)(v278 - 16);
                *(float_u *)(v276 + 4) = v257 * *(float_u *)(v278 - 12);
                *(float_u *)(v276 + 8) = v257 * *(float_u *)(v278 - 8);
                v276 = v277;
                v273 = v273 - 1;
            } while (v273 != 0);
            if (v275 >= v258) {
                return;
            }
            v261 = v275;
            v270 = v270 + v274;
        }
        v279 = (void *)(v256 + (v270 << 2));
        v280 = v258 - (uint32_t)v261;
        do {
            v281 = v279 + 4;
            *(float_u *)v279 = v257 * *(float_u *)(v281 + v272 - 4);
            v279 = v281;
            v280 = v280 - 1;
        } while (v280 != 0);
    }
    return;
}
