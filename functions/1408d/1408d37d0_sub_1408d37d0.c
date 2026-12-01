/* sub_1408d37d0 @ 0x1408d37d0
 * 4251 bytes, 120 blocks, 973 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d392b sub_1408be7b0
 *   0x1408d39ce sub_140324c10
 *   0x1408d39ed (indirect)
 *   0x1408d3a2c sub_140324c10
 *   0x1408d3a4b (indirect)
 *   0x1408d3a8a sub_140324c10
 *   0x1408d3aa9 (indirect)
 *   0x1408d3acb (indirect)
 *   0x1408d3b02 sinf (import)
 *   0x1408d3bae sub_140381b90
 *   0x1408d44cc (indirect)
 * structure: 56 ifs, 1 switches, 7 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 23 loads from read-only memory folded
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8a8 g_1424ff8a8 read|write|arg 8
 *   0x1424ff8b0 g_1424ff8b0 read|write 4
 *   0x1424ff8b4 g_1424ff8b4 read|write 4
 *   0x1424ff8b8 g_1424ff8b8 read|write|arg 8
 *   0x1424ff8c0 g_1424ff8c0 read|write 4
 *   0x1424ff8c4 g_1424ff8c4 read|write 4
 *   0x1424ff8c8 g_1424ff8c8 read|write|arg 8
 *   0x1424ff8d0 g_1424ff8d0 read|write 4
 *   0x1424ff8d4 g_1424ff8d4 read|write 4
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   (5 more)
 * interface:
 *   signature: i64@rax sub_1408d37d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d37d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d37d0_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[328];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d37d0_0) == 1164, "");

struct s_1408d37d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[144];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[8];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[63];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64; /* struct s_1408d37d0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d37d0_32) == 248, "");

struct s_1408d37d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d37d0_33) == 208, "");

struct s_1408d37d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d37d0_34) == 432, "");

// 0x1408d37d0 sub_1408d37d0 (4251 bytes)
// likely: the result (heuristic)
uint64_t sub_1408d37d0(struct s_1408d37d0_0 *a1, int32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v5, *v6, *v57, *v63, *v78, *v84, *v91, *v109, *v110, *v111, *v130, *v151, *v154, *v188,
        *v191, *v201;
    uint32_t v2, v9, v11, v15, v16, v17, v29, v150, v184;
    struct s_1408d37d0_34 *v3;
    int64_t v4, v182;
    uint8_t v7;
    struct s_1408d37d0_32 *v8;
    uint64_t v10, v20, v22, v25, v27, v30, v47, v49, v52, v61, v62, v64, v66, v67, v81, v90, v117, v129,
        v132, v143, v146, v148, v153, v157, v160, v162, v165, v173, v174, v177, v185, v186, v187, v189,
        v190, v194, v197;
    float v12, v13, v31, v32, v33, v34, v35, v38, v44, v152, v170;
    uint128_t v14, v28, v36, v37, v39, v40, v41, v45, v46, v50, v53, v54, v59, v60, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v79, v80, v82, v83, v85, v86, v87, v88, v89, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v112, v113, v114, v115,
        v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v131, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v156, v158, v161, v163, v164, v166, v167, v169, v171,
        v172, v175, v176, v178, v179, v192, v193, v195, v196, v198, v199, v200, v202, v203, v204, v205,
        v206, v207, v208;
    int32_t v18, v19, v21, v23, v26, v42, v43, v48, v51, v55, v56, v65, v144, v145, v147, v149, v155,
        v159, v168, v180, v181, v183;
    bool v24, v58;
    uint32_t local_108;

    v1 = (void *)a7;
    v2 = a6;
    v3 = (struct s_1408d37d0_34 *)a5;
    v4 = a2;
    if ((uint32_t)a3 != 0) {
        v5 = (void *)1112;
    } else if (a4 != 0) {
        v5 = (void *)1128;
    } else {
        v5 = (void *)1112;
    }
    v6 = (void *)a1 + (uint64_t)v5;
    if (*(int32_u *)(v6 + 8) < 1) {
        return (uint64_t)v5;
    }
    v5 = *(ptr_u *)v6;
    v7 = *(uint8_t *)(v5 + v4);
    if (v7 == 255) {
        return (uint64_t)v5;
    }
    v5 = (void *)v3->f0x1a8_64;
    v8 = *(ptr_u *)(v5 + (uint64_t)v7 * 24 + 8);
    if (v8 == NULL) {
        return (uint64_t)v5;
    }
    v9 = a3;
    v10 = *(uint64_u *)&g_1424ff8a8;
    v11 = v4;
    do {
        if ((v8->f0xa8_8 & 8) == 0) {
            v12 = v8->f0x98_f32;
        } else {
            v13 = v8->f0x98_f32;
            v14 = sub_1408be7b0(v8);
            v9 = a3;
            v12 = as_f32((uint32_t)v14) * v13;
            v10 = *(uint64_u *)&g_1424ff8a8;
        }
        v15 = v8->f0xa8_32;
        v16 = v15 & 1;
        if (v16 == a4 || v16 != v9) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        if (v2 == 0 && ((uint8_t)v15 & 0x40) != 0) {
            v5 = (void *)(uint64_t)v16;
            goto continue_b111;
        }
        v18 = v8->f0xe8_32;
        if ((int32_t)a1->f0x488_32 >= v18 || !(v12 > 1e-5f) || v17 == 0) {
            v5 = (void *)(uint64_t)(uint32_t)v18;
            goto continue_b111;
        }
        v19 = *(uint32_u *)&g_1424ff8b4;
        *(uint32_u *)&g_1424ff8b0 = 0;
        if (v19 <= -1 && v19 != 0) {
            *(uint32_u *)&g_1424ff8b4 = 0;
            if (v10 != 0) {
                *(uint64_u *)&g_1424ff8a8 = sub_140324c10(v10, 0, 8) /* likely */;
            }
        }
        v20 = v11;
        v5 = (void *)VCALL(v8, 84)(v8, v20, a1, &g_1424ff8a8) /* likely */;
        if (*(int32_u *)&g_1424ff8b0 < 1) {
            v10 = *(uint64_u *)&g_1424ff8a8;
        } else {
            v21 = *(uint32_u *)&g_1424ff8c4;
            *(uint32_u *)&g_1424ff8c0 = 0;
            if (v21 <= -1 && v21 != 0) {
                v22 = *(uint64_u *)&g_1424ff8b8;
                *(uint32_u *)&g_1424ff8c4 = 0;
                if (v22 != 0) {
                    *(uint64_u *)&g_1424ff8b8 = sub_140324c10(v22, 0, 8) /* likely */;
                }
            }
            VCALL(v8, 85)(v8, v20, a1, &g_1424ff8b8) /* likely */;
            v23 = *(uint32_u *)&g_1424ff8d4;
            v24 = *(int32_u *)&g_1424ff8c0 > 0;
            *(uint32_u *)&g_1424ff8d0 = 0;
            if (v23 <= -1 && v23 != 0) {
                v25 = *(uint64_u *)&g_1424ff8c8;
                *(uint32_u *)&g_1424ff8d4 = 0;
                if (v25 != 0) {
                    *(uint64_u *)&g_1424ff8c8 = sub_140324c10(v25, 0, 8) /* likely */;
                }
            }
            VCALL(v8, 86)(v8, v20, a1, &g_1424ff8c8) /* likely */;
            v26 = *(uint32_u *)&g_1424ff8d0;
            v27 = v8->f0xa4_8;
            v28 = VCALL(v8, 93)(v8) /* likely */;
            v29 = v27 - 1;
            if (v29 > 5) {
                v5 = (void *)(uint64_t)v29;
            } else {
                v30 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v29 << 2) + 5377968236) + 0x140000000;
                switch ((int64_t)(int32_t)v29) {
                case 0:
                    v31 = as_f32((uint32_t)v28) * as_f32((uint32_t)v28);
                    v32 = as_f32((uint32_t)v28) * v31;
                    v33 = v31 * 3.0f;
                    v34 = v32 + v32;
                    v35 = (v32 - (v31 + v31) + as_f32((uint32_t)v28)) * 0.0f + (v34 - v33 + 1.0f) * 0.0f + (v32 - v31) * 0.0f + (v33 - v34);
                    if (!(0.0f > v35)) {
                        v36 = insert128(v28, as_u32(v35), 0, 32);
                        v5 = (void *)(uint64_t)(int32_t)v29;
                        v28 = insert128(v36, as_u32(f32_min_x86(as_f32((uint32_t)v36), 1.0f)), 0, 32);
                        goto L_b45;
                    }
                    v28 = 0;
                    v5 = (void *)(uint64_t)(int32_t)v29;
                    goto L_b45;
                case 1:
                    v5 = (void *)sinf(v30, 0x140000000, /*out xmm0*/ &v37) /* likely */;
                    v38 = (as_f32((uint32_t)v37) + 1.0f) * 0.5f;
                    if (!(0.0f > v38)) {
                        v39 = insert128(v37, as_u32(v38), 0, 32);
                        v28 = insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), 1.0f)), 0, 32);
                        goto L_b45;
                    }
                    v28 = 0;
                    goto L_b45;
                case 2:
                    v40 = 0x40000000;
                    break;
                case 3:
                    v40 = 0x40400000;
                    break;
                case 4:
                    v40 = 0x40800000;
                    break;
                case 5:
                    v40 = 0x40a00000;
                    break;
                default:
                    __unreachable();
                }
                v41 = sub_140381b90(0.0f, 1.0f, v28, v40, /*out rax*/ &v5) /* likely */;
                if (!(0.0f > as_f32((uint32_t)v41))) {
                    v28 = insert128(v41, as_u32(f32_min_x86(as_f32((uint32_t)v41), 1.0f)), 0, 32);
                } else {
                    v28 = 0;
                }
            }
        L_b45:
            local_108 = v28;
            if (!(as_f32((uint32_t)v28) > 1e-5f)) {
                v10 = *(uint64_u *)&g_1424ff8a8;
            } else {
                if (v24) {
                    v42 = *(uint32_u *)&g_1424ff8b0;
                    if (v42 < 1) {
                        v43 = v42;
                        v44 = as_f32((uint32_t)v28);
                    } else {
                        v45 = *(uint128_u *)&g_1424ff920;
                        v46 = *(uint128_u *)&g_1424ff940;
                        v47 = 0;
                        v48 = v42;
                        v49 = 0;
                        v50 = v28;
                        v51 = 0;
                        do {
                            v52 = *(uint64_u *)&g_1424ff8a8;
                            v53 = *(uint128_u *)&g_1424fa200;
                            v54 = *(uint128_u *)&g_1424fa1f0;
                            v55 = *(uint32_u *)(v47 + v52);
                            v56 = *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v55 * 80 + 64);
                            v57 = *(ptr_u *)&g_1424ff8b8;
                            v58 = v55 < 1;
                            if (v58) {
                                v59 = v53;
                                v60 = v54;
                            } else {
                                v61 = v52 + ((int64_t)v48 << 2);
                                if (v52 >= v61) {
                                    v62 = ((int64_t)v56 << 5) + a1->f0x328_64;
                                    v59 = *(uint128_u *)(v62 + 16);
                                    v60 = *(uint128_u *)v62;
                                } else {
                                    v63 = (void *)v52;
                                    while (*(uint32_u *)v63 != (uint32_t)v56) {
                                        v63 = v63 + 4;
                                        if ((uint64_t)v63 >= v61) {
                                            v64 = ((int64_t)v56 << 5) + a1->f0x328_64;
                                            v59 = *(uint128_u *)(v64 + 16);
                                            v60 = *(uint128_u *)v64;
                                            goto L_b59;
                                        }
                                    }
                                    v65 = (uint32_t)(((uint64_t)v63 - v52) >> 2);
                                    if (v65 == -1) {
                                        v66 = ((int64_t)v56 << 5) + a1->f0x328_64;
                                        v59 = *(uint128_u *)(v66 + 16);
                                        v60 = *(uint128_u *)v66;
                                    } else {
                                        v67 = ((int64_t)v65 << 5) + (uint64_t)v57;
                                        v59 = *(uint128_u *)(v67 + 16);
                                        v60 = *(uint128_u *)v67;
                                    }
                                }
                            }
                        L_b59:
                            v68 = *(uint128_u *)&g_1424ff840;
                            v69 = *(uint128_u *)&g_1424ff910;
                            v70 = *(uint128_u *)&g_1424ff900;
                            v71 = *(uint128_u *)&g_1424ff8f0;
                            v72 = *(uint128_u *)&g_1424ff8e0;
                            v73 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
                            v74 = v_fcmp_olt32x4(0, v73 & v45);
                            if ((((uint8_t)((int128_t)v74 < 0) << 3) | (((uint8_t)((v74 >> 95) & 1) << 2) | (((uint8_t)((v74 >> 63) & 1) << 1) | ((v74 >> 31) & 1)))) != 0) {
                                v75 = v_fdiv32x4(*(uint128_u *)&g_1424ff830, v73);
                                v76 = v_fmul32x4(v59 & v68, v75);
                                v54 = v_fmul32x4(v60, v69);
                                v77 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_shuffle32x4(v54, v54, 0, 0, 4, 4)), v70), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v76)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 2, 3, 4, 5), v_shuffle32x4(v54, v54, 1, 1, 5, 5)), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_shuffle32x4(v54, v54, 2, 2, 6, 6)), v72));
                                v53 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_shuffle32x4(v77, v77, 0, 0, 4, 4)), v70), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v60)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 3, 4, 5), v_shuffle32x4(v77, v77, 1, 1, 5, 5)), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_shuffle32x4(v77, v77, 2, 2, 6, 6)), v72))) ^ v75) & v68) ^ v75;
                            }
                            v78 = v57 + v49;
                            v79 = *(uint128_u *)v78;
                            v80 = v_fmul32x4(v54, v69);
                            v81 = (int64_t)v55 << 5;
                            v82 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
                            v83 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                            v84 = v78 + 16;
                            v85 = v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7) & v68, *(uint128_u *)v84);
                            v86 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                            v87 = v_shuffle32x4(v54, v54, 0, 0, 4, 4);
                            v88 = v_fmul32x4(v53, *(uint128_u *)v84);
                            v89 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 3, 2, 5, 4), v87), v70), v_fmul32x4(v82, v85)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 2, 3, 4, 5), v83), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 0, 7, 6), v86), v72));
                            v90 = v81 + a1->f0x338_64;
                            v91 = (void *)(v90 + 16);
                            v92 = *(uint128_u *)v91;
                            v93 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
                            v94 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 3, 2, 5, 4), v87), v70), v_fmul32x4(v82, v79)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 2, 3, 4, 5), v83), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 1, 0, 7, 6), v86), *(uint128_u *)&g_1424ff8e0));
                            v95 = v_shuffle32x4(v93, v93, 0, 0, 4, 4);
                            v96 = *(uint128_u *)&g_1424ff840;
                            v97 = ((((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 3, 2, 5, 4), v_shuffle32x4(v89, v89, 0, 0, 4, 4)), v70), v_fmul32x4(v_shuffle32x4(v89, v89, 3, 3, 7, 7), v80)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 2, 3, 4, 5), v_shuffle32x4(v89, v89, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_shuffle32x4(v89, v89, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff8e0)), v53) ^ v88) & v96) ^ v88 ^ v95) & v96) ^ v95;
                            if (!(as_f32((uint32_t)v50) >= 0.99999f)) {
                                v98 = v_shuffle32x4(v50, v50, 0, 0, 4, 4);
                                *(uint128_u *)v91 = v_fadd32x4(v_fmul32x4(v_fsub32x4(v97, v92), v98), v92);
                                v99 = *(uint128_u *)v90;
                                v100 = *(uint128_u *)&g_1424ff830;
                                v101 = v_fsub32x4(0, v99);
                                v102 = v_fmul32x4(v99, v94);
                                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 2, 3, 4, 5), v102);
                                v104 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v103, v103, 1, 2, 7, 4), v103)) & (v99 ^ v101)) ^ v101, v_fsub32x4(v100, v98)), v_fmul32x4(v98, v94));
                                v105 = v_fmul32x4(v104, v104);
                                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 2, 3, 4, 5), v105);
                                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 1, 2, 7, 4), v106);
                                v108 = v_fdiv32x4(v100, v_fsqrt32x4(v107));
                                *(uint128_u *)v90 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v46, v_fmul32x4(v_fmul32x4(v107, v46), v_fmul32x4(v108, v108))), v108), v108), v104) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v107)) ^ *(uint128_u *)&g_1424ff930;
                                v109 = (void *)a1->f0x338_64;
                                v110 = (void *)a1->f0x328_64;
                                if (v58) {
                                    *(uint128_u *)v110 = *(uint128_u *)v109;
                                    *(uint128_u *)(v110 + 16) = *(uint128_u *)(v109 + 16);
                                } else {
                                    v111 = v109 + v81;
                                    v112 = *(uint128_u *)v111;
                                    v113 = *(uint128_u *)&g_1424ff900;
                                    v114 = *(uint128_u *)&g_1424ff8f0;
                                    v115 = *(uint128_u *)&g_1424ff8e0;
                                    v116 = *(uint128_u *)(v111 + 16);
                                    v117 = ((int64_t)v56 << 5) + (uint64_t)v110;
                                    v118 = *(uint128_u *)v117;
                                    v119 = *(uint128_u *)(v117 + 16);
                                    v120 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
                                    v121 = v_shuffle32x4(v118, v118, 1, 1, 5, 5);
                                    v122 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
                                    v123 = v_fmul32x4(v118, *(uint128_u *)&g_1424ff910);
                                    v124 = v_shuffle32x4(v118, v118, 0, 0, 4, 4);
                                    v125 = v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, v116);
                                    v126 = v_fmul32x4(v116, v119);
                                    v127 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 3, 2, 5, 4), v124), v113), v_fmul32x4(v122, v125)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 2, 3, 4, 5), v121), v114)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 1, 0, 7, 6), v120), v115));
                                    v128 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 3, 2, 5, 4), v_shuffle32x4(v127, v127, 0, 0, 4, 4)), v113), v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v123)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 2, 3, 4, 5), v_shuffle32x4(v127, v127, 1, 1, 5, 5)), v114)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_shuffle32x4(v127, v127, 2, 2, 6, 6)), v115)), v119) ^ v126) & *(uint128_u *)&g_1424ff840) ^ v126;
                                    v129 = v81 + (uint64_t)v110;
                                    *(uint128_u *)v129 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 3, 2, 5, 4), v124), v113), v_fmul32x4(v122, v112)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 2, 3, 4, 5), v121), v114)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 1, 0, 7, 6), v120), v115));
                                    *(uint128_u *)(v129 + 16) = v128;
                                    v50 = (uint32_t)v28;
                                }
                            } else {
                                v130 = (void *)a1->f0x328_64;
                                if (v58) {
                                    *(uint128_u *)(v130 + v81 + 16) = v97;
                                    v131 = v94;
                                } else {
                                    v132 = ((int64_t)v56 << 5) + (uint64_t)v130;
                                    v133 = *(uint128_u *)v132;
                                    v134 = *(uint128_u *)(v132 + 16);
                                    v135 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
                                    v136 = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
                                    v137 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
                                    v138 = v_fmul32x4(v133, *(uint128_u *)&g_1424ff910);
                                    v139 = v_shuffle32x4(v133, v133, 0, 0, 4, 4);
                                    v140 = v_fmul32x4(v_shuffle32x4(v134, v134, 3, 3, 7, 7) & v96, v97);
                                    v141 = v_fmul32x4(v97, v134);
                                    v142 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 3, 2, 5, 4), v139), v70), v_fmul32x4(v137, v140)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 2, 3, 4, 5), v136), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 1, 0, 7, 6), v135), *(uint128_u *)&g_1424ff8e0));
                                    v131 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 3, 2, 5, 4), v139), v70), v_fmul32x4(v137, v94)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 2, 3, 4, 5), v136), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 0, 7, 6), v135), *(uint128_u *)&g_1424ff8e0));
                                    *(uint128_u *)(v130 + v81 + 16) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 3, 2, 5, 4), v_shuffle32x4(v142, v142, 0, 0, 4, 4)), v70), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v138)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 2, 3, 4, 5), v_shuffle32x4(v142, v142, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 1, 0, 7, 6), v_shuffle32x4(v142, v142, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff8e0)), v134) ^ v141) & *(uint128_u *)&g_1424ff840) ^ v141;
                                }
                                *(uint128_u *)(v130 + v81) = v131;
                                v143 = v81 + a1->f0x338_64;
                                *(uint128_u *)v143 = v94;
                                *(uint128_u *)(v143 + 16) = v97;
                            }
                            v144 = *(uint32_u *)&g_1424ff8b0;
                            v145 = v51 + 1;
                            v47 = v47 + 4;
                            v48 = v144;
                            v49 = v49 + 32;
                            v51 = v145;
                        } while (v51 < v48);
                        v43 = v144;
                        v44 = as_f32((uint32_t)v50);
                        v11 = a2;
                    }
                    if (v26 < 1) goto L_b93;
                } else {
                    if (v26 < 1) {
                        v10 = *(uint64_u *)&g_1424ff8a8;
                        goto continue_b111;
                    }
                    v43 = *(uint32_u *)&g_1424ff8b0;
                    v44 = as_f32((uint32_t)v28);
                }
                if (v43 >= 1) {
                    v146 = 0;
                    v147 = 0;
                    do {
                        v148 = *(uint64_u *)&g_1424ff8a8;
                        v149 = *(uint32_u *)(v146 + v148);
                        v150 = *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v149 * 80 + 64);
                        v151 = *(ptr_u *)&g_1424ff8c8;
                        if (v149 < 1) {
                            v152 = 1.0f;
                        } else {
                            v153 = v148 + ((int64_t)v43 << 2);
                            if (v148 >= v153) {
                                v152 = 1.0f;
                            } else {
                                v154 = (void *)v148;
                                while (*(uint32_u *)v154 != v150) {
                                    v154 = v154 + 4;
                                    if ((uint64_t)v154 >= v153) {
                                        v152 = 1.0f;
                                        goto L_b82;
                                    }
                                }
                                v155 = (uint32_t)(((uint64_t)v154 - v148) >> 2);
                                if (v155 == -1) {
                                    v152 = 1.0f;
                                } else {
                                    v152 = *(float_u *)(v151 + ((int64_t)v155 << 2));
                                }
                            }
                        }
                    L_b82:
                        if (!(v44 >= 0.99999f)) {
                            if (f32_unordered(v152, 0.0f) || f32_lessgreater(v152, 0.0f)) {
                                v156 = (uint128_t)as_u32(*(float_u *)(v151 + v146) / v152);
                            } else {
                                v156 = 0x3f800000;
                            }
                            v157 = ((int64_t)v149 << 5) + a1->f0x338_64 + 28;
                            v158 = insert128(v156, as_u32((as_f32((uint32_t)v156) - *(float_u *)v157) * v44 + *(float_u *)v157), 0, 32);
                        } else if (f32_unordered(v152, 0.0f) || f32_lessgreater(v152, 0.0f)) {
                            v158 = (uint128_t)as_u32(*(float_u *)(v151 + v146) / v152);
                        } else {
                            v158 = 0x3f800000;
                        }
                        v159 = v147 + 1;
                        v160 = (int64_t)v149 << 5;
                        v161 = v_shuffle32x4(v158, v158, 0, 0, 4, 4);
                        v162 = v160 + a1->f0x338_64 + 16;
                        v163 = *(uint128_u *)v162;
                        v164 = v_fmul32x4(v161, v163);
                        *(uint128_u *)v162 = ((v163 ^ v164) & *(uint128_u *)&g_1424ff840) ^ v164;
                        v165 = v160 + a1->f0x328_64 + 16;
                        v166 = *(uint128_u *)v165;
                        v167 = v_fmul32x4(v166, v161);
                        *(uint128_u *)v165 = ((v166 ^ v167) & *(uint128_u *)&g_1424ff840) ^ v167;
                        v168 = *(uint32_u *)&g_1424ff8b0;
                        v146 = v146 + 4;
                        v43 = v168;
                        v147 = v159;
                    } while (v147 < v43);
                }
            L_b93:
                v169 = VCALL(v8, 87)(v8, v11, a1) /* likely */;
                v170 = (as_f32((uint32_t)v169) - 1.0f) * v44 + 1.0f;
                v171 = insert128(v169, as_u32(v170), 0, 32);
                if (f32_unordered(v170, 1.0f) || f32_lessgreater(v170, 1.0f)) {
                    v172 = v_shuffle32x4(v171, v171, 0, 0, 4, 4);
                    v173 = v4 << 5;
                    v174 = a1->f0x338_64 + v173 + 16;
                    v175 = *(uint128_u *)v174;
                    v176 = v_fmul32x4(v172, v175);
                    *(uint128_u *)v174 = ((v175 ^ v176) & *(uint128_u *)&g_1424ff840) ^ v176;
                    v177 = a1->f0x328_64 + v173 + 16;
                    v178 = *(uint128_u *)v177;
                    v179 = v_fmul32x4(v178, v172);
                    *(uint128_u *)v177 = ((v178 ^ v179) & *(uint128_u *)&g_1424ff840) ^ v179;
                }
                if (v1 == NULL) {
                    v5 = v1;
                    v10 = *(uint64_u *)&g_1424ff8a8;
                } else {
                    v180 = *(uint32_u *)&g_1424ff8b0;
                    if (v180 < 2) {
                        v5 = v1;
                        v10 = *(uint64_u *)&g_1424ff8a8;
                    } else {
                        v10 = *(uint64_u *)&g_1424ff8a8;
                        v181 = *(uint32_u *)v10 + 1;
                        if (v181 >= a2) {
                            v5 = v1;
                            goto continue_b111;
                        }
                        v182 = v181;
                        v183 = v180;
                        v184 = v181;
                        v185 = (int64_t)v181 << 5;
                        v186 = (int64_t)v181 * 80;
                        do {
                            if (*(uint8_t *)(v1 + v182) == 0) goto continue_b108;
                            v187 = v10 + ((int64_t)v183 << 2);
                            v188 = (void *)v10;
                            while ((uint64_t)v188 < v187) {
                                if (*(uint32_u *)v188 != v184) goto continue_1408d45a5;
                                if ((uint32_t)(((uint64_t)v188 - v10) >> 2) == -1) break;
                                goto continue_b108;
                            continue_1408d45a5:
                                v188 = v188 + 4;
                            }
                            v189 = a1->f0x338_64 + v185;
                            v190 = v185 + a1->f0x328_64;
                            *(uint128_u *)v190 = *(uint128_u *)v189;
                            *(uint128_u *)(v190 + 16) = *(uint128_u *)(v189 + 16);
                            v191 = (void *)a1->f0x328_64;
                            v192 = *(uint128_u *)&g_1424ff900;
                            v193 = *(uint128_u *)&g_1424ff8f0;
                            v194 = v185 + (uint64_t)v191;
                            v195 = *(uint128_u *)v194;
                            v196 = *(uint128_u *)&g_1424ff8e0;
                            v197 = ((int64_t)*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v186 + 64) << 5) + (uint64_t)v191;
                            v198 = *(uint128_u *)v197;
                            v199 = *(uint128_u *)(v197 + 16);
                            v200 = v_shuffle32x4(v198, v198, 2, 2, 6, 6);
                            v201 = (void *)(v194 + 16);
                            v202 = v_fmul32x4(v_shuffle32x4(v199, v199, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, *(uint128_u *)v201);
                            v203 = v_fmul32x4(v198, *(uint128_u *)&g_1424ff910);
                            v204 = v_shuffle32x4(v198, v198, 1, 1, 5, 5);
                            v205 = v_shuffle32x4(v198, v198, 3, 3, 7, 7);
                            v206 = v_shuffle32x4(v198, v198, 0, 0, 4, 4);
                            v207 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 3, 2, 5, 4), v206), v192), v_fmul32x4(v205, v202)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 2, 3, 4, 5), v204), v193)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v202, v202, 1, 0, 7, 6), v200), v196));
                            v208 = v_fmul32x4(v199, *(uint128_u *)v201);
                            *(uint128_u *)v194 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 3, 2, 5, 4), v206), v192), v_fmul32x4(v205, v195)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 2, 3, 4, 5), v204), v193)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 1, 0, 7, 6), v200), v196));
                            *(uint128_u *)v201 = ((v208 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 3, 2, 5, 4), v_shuffle32x4(v207, v207, 0, 0, 4, 4)), v192), v_fmul32x4(v_shuffle32x4(v207, v207, 3, 3, 7, 7), v203)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 2, 3, 4, 5), v_shuffle32x4(v207, v207, 1, 1, 5, 5)), v193)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 1, 0, 7, 6), v_shuffle32x4(v207, v207, 2, 2, 6, 6)), v196)), v199)) & *(uint128_u *)&g_1424ff840) ^ v208;
                            v183 = *(uint32_u *)&g_1424ff8b0;
                            v10 = *(uint64_u *)&g_1424ff8a8;
                        continue_b108:
                            v182 = v182 + 1;
                            v184 = v184 + 1;
                            v185 = v185 + 32;
                            v186 = v186 + 80;
                        } while (v182 < v4);
                        v5 = v1;
                    }
                }
            }
        }
    continue_b111:
        v8 = (struct s_1408d37d0_32 *)v8->f0xf0_64;
        v9 = a3;
    } while (v8 != NULL);
    return (uint64_t)v5;
}
