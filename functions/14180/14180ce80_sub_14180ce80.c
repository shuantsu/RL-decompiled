/* sub_14180ce80 @ 0x14180ce80
 * 1878 bytes, 123 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180cf14 (indirect)
 *   0x14180cf8e qsort (import)
 *   0x14180cfd9 sub_14180dc10
 *   0x14180d54b (indirect)
 * structure: 57 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423acb70 g_1423acb70 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180ce80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180ce80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_0) == 120, "");

struct s_14180ce80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_32) == 20, "");

struct s_14180ce80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_33) == 36, "");

struct s_14180ce80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_34) == 36, "");

struct s_14180ce80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_35) == 36, "");

struct s_14180ce80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_36) == 36, "");

struct s_14180ce80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_37) == 36, "");

struct s_14180ce80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ce80_38) == 44, "");

// 0x14180ce80 sub_14180ce80 (1878 bytes)
// likely: the result (heuristic)
void *sub_14180ce80(struct s_14180ce80_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v11, v12, v16, v18, v23, v28, v43, v48, v63, v68, v83, v88, v106, v111, v127;
    bool v3;
    void *v4, *v5, *v6, *v7, *v15, *v19, *v102, *v125;
    int64_t v8, v29, v31, v38, v49, v51, v58, v69, v71, v78, v89, v90, v98, v112, v113, v121;
    uint64_t v9, v14, v17, v20, v21, v24, v25, v26, v27, v44, v45, v46, v47, v64, v65, v66, v67, v84,
        v85, v86, v87, v101, v103, v104, v107, v108, v109, v110, v124;
    struct s_14180ce80_32 *v10;
    double v13, v30, v32, v33, v34, v35, v36, v37, v39, v40, v41, v50, v52, v53, v54, v55, v56, v57, v59,
        v60, v61, v70, v72, v73, v74, v75, v76, v77, v79, v80, v81, v91, v92, v93, v94, v95, v96, v97,
        v99, v100, v114, v115, v116, v117, v118, v119, v120, v122, v123;
    struct s_14180ce80_33 *v22;
    struct s_14180ce80_34 *v42;
    struct s_14180ce80_35 *v62;
    struct s_14180ce80_36 *v82;
    struct s_14180ce80_37 *v105;
    struct s_14180ce80_38 *v126;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 != 0) {
        v1 = (int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56;
        v2 = v1 - 1;
        v3 = v1 == 1;
        if (!v3) {
            v4 = (void *)a1->f0x8_64;
            v5 = *(ptr_u *)&g_1425578d0;
            v6 = *(ptr_u *)v5;
            shadow_2 = v2;
            v7 = (void *)VTCALL(v6, 2)(v5, (uint64_t)v2 << 3, 1) /* likely */;
            shadow_0 = (uint64_t)v7;
            if (v3) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v4 + 16;
                v11 = 0;
                v9 = 0;
                v8 = 0;
                do {
                    if (*(uint64_u *)((void *)v10 - 16) == 0) goto continue_b8;
                    *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v9 << 3)) = v4 + (uint64_t)v11 * 56;
                    if (v10->f0x10_32 == 0) {
                        v8 = v8 + v10->f0x0_64;
                    }
                    v9 = (uint32_t)v9 + 1;
                continue_b8:
                    v12 = v11 + 1;
                    v10 = (void *)v10 + 56;
                    v11 = v12;
                } while (v11 < v2);
            }
            v13 = (double)v8;
            if (v8 <= -1) {
                v13 = v13 + 1.8446744073709552e19;
            }
            v14 = (uint32_t)v9;
            qsort(v7, v14, 8, sub_14180d950) /* likely */;
            if ((uint32_t)((a1->f0x28_64 - a1->f0x20_64) >> 5) >= (uint32_t)v9) {
                if ((uint32_t)v9 < (uint32_t)((a1->f0x28_64 - a1->f0x20_64) >> 5)) {
                    a1->f0x28_64 = a1->f0x28_64 + (-((int64_t)(a1->f0x28_64 - ((v14 << 5) + a1->f0x20_64)) >> 5) << 5);
                }
            } else {
                v15 = (void *)a1->f0x28_64;
                local_78 = 0;
                local_70 = 0;
                local_68 = 0;
                local_60 = 0;
                sub_14180dc10((void *)a1 + 32, v15, (uint32_t)v9 - (uint32_t)((a1->f0x28_64 - a1->f0x20_64) >> 5), &local_78);
            }
            if ((uint32_t)v9 < 4) {
                v16 = 0;
                v17 = v2;
            } else {
                v18 = ((uint32_t)(v9 - 4) >> 2) + 1;
                v19 = (void *)(shadow_0 + 16);
                v20 = 0;
                v21 = v18;
                do {
                    v22 = *(ptr_u *)(v19 - 16);
                    v23 = v22->f0x20_32;
                    v24 = v20 + a1->f0x20_64;
                    *(uint32_u *)(v24 + 8) = v22->f0xc_32;
                    *(uint32_u *)(v24 + 12) = v22->f0x10_64 / *(uint64_u *)&g_1423acb70;
                    *(uint64_u *)v24 = v22->f0x0_64;
                    v25 = v22->f0x18_64;
                    v26 = v22->f0x10_64;
                    if (v26 <= v25) {
                        v27 = 0;
                    } else {
                        v27 = v26 - v25;
                    }
                    *(uint32_u *)(v24 + 16) = v27 / *(uint64_u *)&g_1423acb70;
                    *(uint32_u *)(v24 + 20) = v22->f0x20_32;
                    if (v23 != 0) {
                        v28 = v22->f0x8_32;
                        if (v28 < 0xff000001) {
                            v29 = *(uint64_u *)(v4 + (uint64_t)v28 * 56 + 16);
                            if (v29 == 0) {
                                v30 = 0.0;
                                *(float_u *)(v24 + 24) = (float)v30;
                            } else {
                                v31 = v22->f0x10_64;
                                v32 = (double)v31;
                                if (v31 > -1) {
                                    v33 = v32;
                                } else {
                                    v33 = v32 + 1.8446744073709552e19;
                                }
                                v34 = (double)v29;
                                if (v29 > -1) {
                                    v35 = v34;
                                } else {
                                    v35 = v34 + 1.8446744073709552e19;
                                }
                                v36 = v33 * 100.0 / v35;
                                *(float_u *)(v24 + 24) = (float)v36;
                            }
                        } else {
                            *(uint32_u *)(v24 + 24) = 0;
                        }
                    } else if (!f64_lessgreater(v13, 0.0)) {
                        v37 = 0.0;
                        *(float_u *)(v24 + 24) = (float)v37;
                    } else {
                        v38 = v22->f0x10_64;
                        v39 = (double)v38;
                        if (v38 > -1) {
                            v40 = v39;
                        } else {
                            v40 = v39 + 1.8446744073709552e19;
                        }
                        v41 = v40 * 100.0 / v13;
                        *(float_u *)(v24 + 24) = (float)v41;
                    }
                    v42 = *(ptr_u *)(v19 - 8);
                    v43 = v42->f0x20_32;
                    v44 = a1->f0x20_64 + v20;
                    *(uint32_u *)(v44 + 40) = v42->f0xc_32;
                    *(uint32_u *)(v44 + 44) = v42->f0x10_64 / *(uint64_u *)&g_1423acb70;
                    *(uint64_u *)(v44 + 32) = v42->f0x0_64;
                    v45 = v42->f0x18_64;
                    v46 = v42->f0x10_64;
                    if (v46 <= v45) {
                        v47 = 0;
                    } else {
                        v47 = v46 - v45;
                    }
                    *(uint32_u *)(v44 + 48) = v47 / *(uint64_u *)&g_1423acb70;
                    *(uint32_u *)(v44 + 52) = v42->f0x20_32;
                    if (v43 != 0) {
                        v48 = v42->f0x8_32;
                        if (v48 < 0xff000001) {
                            v49 = *(uint64_u *)(v4 + (uint64_t)v48 * 56 + 16);
                            if (v49 == 0) {
                                v50 = 0.0;
                                *(float_u *)(v44 + 56) = (float)v50;
                            } else {
                                v51 = v42->f0x10_64;
                                v52 = (double)v51;
                                if (v51 > -1) {
                                    v53 = v52;
                                } else {
                                    v53 = v52 + 1.8446744073709552e19;
                                }
                                v54 = (double)v49;
                                if (v49 > -1) {
                                    v55 = v54;
                                } else {
                                    v55 = v54 + 1.8446744073709552e19;
                                }
                                v56 = v53 * 100.0 / v55;
                                *(float_u *)(v44 + 56) = (float)v56;
                            }
                        } else {
                            *(uint32_u *)(v44 + 56) = 0;
                        }
                    } else if (!f64_lessgreater(v13, 0.0)) {
                        v57 = 0.0;
                        *(float_u *)(v44 + 56) = (float)v57;
                    } else {
                        v58 = v42->f0x10_64;
                        v59 = (double)v58;
                        if (v58 > -1) {
                            v60 = v59;
                        } else {
                            v60 = v59 + 1.8446744073709552e19;
                        }
                        v61 = v60 * 100.0 / v13;
                        *(float_u *)(v44 + 56) = (float)v61;
                    }
                    v62 = *(ptr_u *)v19;
                    v63 = v62->f0x20_32;
                    v64 = a1->f0x20_64 + v20;
                    *(uint32_u *)(v64 + 72) = v62->f0xc_32;
                    *(uint32_u *)(v64 + 76) = v62->f0x10_64 / *(uint64_u *)&g_1423acb70;
                    *(uint64_u *)(v64 + 64) = v62->f0x0_64;
                    v65 = v62->f0x18_64;
                    v66 = v62->f0x10_64;
                    if (v66 <= v65) {
                        v67 = 0;
                    } else {
                        v67 = v66 - v65;
                    }
                    *(uint32_u *)(v64 + 80) = v67 / *(uint64_u *)&g_1423acb70;
                    *(uint32_u *)(v64 + 84) = v62->f0x20_32;
                    if (v63 != 0) {
                        v68 = v62->f0x8_32;
                        if (v68 < 0xff000001) {
                            v69 = *(uint64_u *)(v4 + (uint64_t)v68 * 56 + 16);
                            if (v69 == 0) {
                                v70 = 0.0;
                                *(float_u *)(v64 + 88) = (float)v70;
                            } else {
                                v71 = v62->f0x10_64;
                                v72 = (double)v71;
                                if (v71 > -1) {
                                    v73 = v72;
                                } else {
                                    v73 = v72 + 1.8446744073709552e19;
                                }
                                v74 = (double)v69;
                                if (v69 > -1) {
                                    v75 = v74;
                                } else {
                                    v75 = v74 + 1.8446744073709552e19;
                                }
                                v76 = v73 * 100.0 / v75;
                                *(float_u *)(v64 + 88) = (float)v76;
                            }
                        } else {
                            *(uint32_u *)(v64 + 88) = 0;
                        }
                    } else if (!f64_lessgreater(v13, 0.0)) {
                        v77 = 0.0;
                        *(float_u *)(v64 + 88) = (float)v77;
                    } else {
                        v78 = v62->f0x10_64;
                        v79 = (double)v78;
                        if (v78 > -1) {
                            v80 = v79;
                        } else {
                            v80 = v79 + 1.8446744073709552e19;
                        }
                        v81 = v80 * 100.0 / v13;
                        *(float_u *)(v64 + 88) = (float)v81;
                    }
                    v82 = *(ptr_u *)(v19 + 8);
                    v83 = v82->f0x20_32;
                    v84 = v20 + a1->f0x20_64;
                    *(uint32_u *)(v84 + 104) = v82->f0xc_32;
                    *(uint32_u *)(v84 + 108) = v82->f0x10_64 / *(uint64_u *)&g_1423acb70;
                    *(uint64_u *)(v84 + 96) = v82->f0x0_64;
                    v85 = v82->f0x18_64;
                    v86 = v82->f0x10_64;
                    if (v86 <= v85) {
                        v87 = 0;
                    } else {
                        v87 = v86 - v85;
                    }
                    *(uint32_u *)(v84 + 112) = v87 / *(uint64_u *)&g_1423acb70;
                    *(uint32_u *)(v84 + 116) = v82->f0x20_32;
                    if (v83 != 0) {
                        v88 = v82->f0x8_32;
                        if (v88 >= 0xff000001) {
                            *(uint32_u *)(v84 + 120) = 0;
                            goto continue_b89;
                        }
                        v89 = *(uint64_u *)(v4 + (uint64_t)v88 * 56 + 16);
                        if (v89 != 0) {
                            v90 = v82->f0x10_64;
                            v91 = (double)v90;
                            if (v90 > -1) {
                                v92 = v91;
                            } else {
                                v92 = v91 + 1.8446744073709552e19;
                            }
                            v93 = (double)v89;
                            if (v89 > -1) {
                                v94 = v93;
                            } else {
                                v94 = v93 + 1.8446744073709552e19;
                            }
                            v95 = v92 * 100.0 / v94;
                            *(float_u *)(v84 + 120) = (float)v95;
                            goto continue_b89;
                        }
                        v96 = 0.0;
                    } else {
                        if (!f64_lessgreater(v13, 0.0)) {
                            v97 = 0.0;
                            *(float_u *)(v84 + 120) = (float)v97;
                            goto continue_b89;
                        }
                        v98 = v82->f0x10_64;
                        v99 = (double)v98;
                        if (v98 > -1) {
                            v100 = v99;
                        } else {
                            v100 = v99 + 1.8446744073709552e19;
                        }
                        v96 = v100 * 100.0 / v13;
                    }
                    *(float_u *)(v84 + 120) = (float)v96;
                continue_b89:
                    v19 = v19 + 32;
                    v20 = v20 + 128;
                    v21 = v21 - 1;
                } while (v21 != 0);
                v16 = v18 << 2;
                v17 = shadow_2;
            }
            if (v16 < (uint32_t)v9) {
                v101 = v16;
                v102 = (void *)(shadow_0 + (v101 << 3));
                v103 = v101 << 5;
                v104 = (uint32_t)v9 - v16;
                do {
                    v105 = *(ptr_u *)v102;
                    v106 = v105->f0x20_32;
                    v107 = v103 + a1->f0x20_64;
                    *(uint32_u *)(v107 + 8) = v105->f0xc_32;
                    *(uint32_u *)(v107 + 12) = v105->f0x10_64 / *(uint64_u *)&g_1423acb70;
                    *(uint64_u *)v107 = v105->f0x0_64;
                    v108 = v105->f0x18_64;
                    v109 = v105->f0x10_64;
                    if (v109 <= v108) {
                        v110 = 0;
                    } else {
                        v110 = v109 - v108;
                    }
                    *(uint32_u *)(v107 + 16) = v110 / *(uint64_u *)&g_1423acb70;
                    *(uint32_u *)(v107 + 20) = v105->f0x20_32;
                    if (v106 != 0) {
                        v111 = v105->f0x8_32;
                        if (v111 >= 0xff000001) {
                            *(uint32_u *)(v107 + 24) = 0;
                            goto continue_b111;
                        }
                        v112 = *(uint64_u *)(v4 + (uint64_t)v111 * 56 + 16);
                        if (v112 != 0) {
                            v113 = v105->f0x10_64;
                            v114 = (double)v113;
                            if (v113 > -1) {
                                v115 = v114;
                            } else {
                                v115 = v114 + 1.8446744073709552e19;
                            }
                            v116 = (double)v112;
                            if (v112 > -1) {
                                v117 = v116;
                            } else {
                                v117 = v116 + 1.8446744073709552e19;
                            }
                            v118 = v115 * 100.0 / v117;
                            *(float_u *)(v107 + 24) = (float)v118;
                            goto continue_b111;
                        }
                        v119 = 0.0;
                    } else {
                        if (!f64_lessgreater(v13, 0.0)) {
                            v120 = 0.0;
                            *(float_u *)(v107 + 24) = (float)v120;
                            goto continue_b111;
                        }
                        v121 = v105->f0x10_64;
                        v122 = (double)v121;
                        if (v121 > -1) {
                            v123 = v122;
                        } else {
                            v123 = v122 + 1.8446744073709552e19;
                        }
                        v119 = v123 * 100.0 / v13;
                    }
                    *(float_u *)(v107 + 24) = (float)v119;
                continue_b111:
                    v102 = v102 + 8;
                    v103 = v103 + 32;
                    v104 = v104 - 1;
                } while (v104 != 0);
            }
            v124 = shadow_0;
            if (v124 != 0) {
                v125 = *(ptr_u *)&g_1425578d0;
                VCALL(v125, 5)(v125, v124, 0.0, 100.0) /* likely */;
            }
            if (!v3) {
                v126 = v4 + 12;
                do {
                    *(uint64_u *)((void *)v126 - 4) = 0;
                    v126->f0x4_64 = 0;
                    v126->f0x14_32 = 0;
                    v126->f0x1c_64 = 0;
                    v126->f0x24_64 = 0;
                    v126->f0xc_64 = 0;
                    v126 = (void *)v126 + 56;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
        }
        a1->f0x70_64 = 0;
    }
    v127 = (uint32_t)((a1->f0x28_64 - a1->f0x20_64) >> 5);
    a1->f0x50_32 = v127;
    if (v127 == 0) {
        a1->f0x58_64 = 0;
        return (void *)a1 + 80;
    }
    a1->f0x58_64 = a1->f0x20_64;
    return (void *)a1 + 80;
}
