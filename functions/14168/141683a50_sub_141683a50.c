/* sub_141683a50 @ 0x141683a50
 * 2309 bytes, 189 blocks, 673 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141683a7b sub_14160dfd0
 *   0x141683a93 sub_141685a70
 *   0x141683ace sub_141685a70
 *   0x141683af3 sub_14160dfd0
 *   0x141683b31 sub_141685a70
 *   0x141683b4c sub_14160dfd0
 *   0x141683b64 sub_141685a70
 *   0x141683b9f sub_141685a70
 *   0x141683bbb sub_14160dfd0
 *   0x141683bf9 sub_141685a70
 *   0x141683c1c sub_14160dfd0
 *   0x141683c3d sub_14160dfd0
 *   0x141683c55 sub_14160ea70
 *   0x141683c90 sub_14160ea70
 *   0x141683cfe sub_14160ea70
 *   0x141683d1e sub_14160dfd0
 *   0x141683d34 sub_14160dfd0
 *   0x141683d4f sub_14160e9d0
 *   0x141683d8a sub_14160e9d0
 *   0x141683dea sub_1416855f0
 *   0x141683e30 (indirect)
 *   0x141683e5f (indirect)
 *   0x141683e89 (indirect)
 *   0x141683eb8 (indirect)
 *   0x141683f14 sub_14160dfd0
 *   0x141683f41 (indirect)
 *   0x141683f74 (indirect)
 *   0x141683f8a (indirect)
 *   0x141683fca sub_14160ea70
 *   0x14168400b sub_14160dfd0
 *   0x14168401d sub_14160dfd0
 *   0x141684076 (indirect)
 *   0x14168409f (indirect)
 *   0x1416840ca (indirect)
 *   0x1416840fd sub_14160dfd0
 *   0x141684130 (indirect)
 *   0x141684166 (indirect)
 *   0x14168417c (indirect)
 *   0x1416841c8 (indirect)
 *   0x1416841f1 (indirect)
 *   0x141684214 (indirect)
 *   0x14168426d sub_141685380
 *   0x1416842c1 (indirect)
 *   0x1416842ee (indirect)
 *   0x141684311 (indirect)
 * structure: 93 ifs, 0 switches, 7 loops, 18 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x142055248 g_142055248 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141683a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141683a50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683a50_1) == 160, "");

struct s_141683a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683a50_0) == 16, "");

struct s_1416855f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141685380_0; /* likely: accessed elsewhere (types.h) */

// 0x141683a50 sub_141683a50 (2309 bytes)
// likely: the result (heuristic)
int8_t sub_141683a50(struct s_141683a50_0 *a1, struct s_141683a50_1 *a2)
{
    uint32_t v1, v12, v24, v31, v39, v64, v80, v93;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v23, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v38, v40, v41, v42, v43, v47, v50, v51, v52, v53, v54, v56,
        v59, v60, v61, v65, v67, v68, v69, v71, v72, v73, v74, v77, v78, v79, v81, v82, v83, v84, v85,
        v88, v89, v90, v91, v94, v96, v97, v98, v100, v101, v102, v103, v104, v107, v108, v109, v111,
        v112, v113, v114, v115, v116, v117, v120, v121, v122, v124;
    void *v6, *v11, *v17, *v22, *v30, *v37, *v44, *v45, *v46, *v55, *v57, *v58, *v62, *v63, *v66, *v70,
        *v75, *v86, *v87, *v95, *v99, *v105, *v106, *v110, *v118, *v119, *v123;
    struct s_1416855f0_0 *v48;
    uint8_t v49, v76, v92;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    shadow_3 = (uint64_t)&a1->f0x8_64;
    v1 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if (v1 > a2->f0x20_64) {
        sub_141685a70((void *)a2 + 16, (void *)a2 + 16, v1);
    }
    v2 = a2->f0x18_64;
    v3 = v2 + 1;
    if (v3 >= v2) {
        if (v3 > a2->f0x20_64) {
            v4 = (v3 >> 2) + v3;
            sub_141685a70((void *)a2 + 16, (void *)a2 + 16, v4);
        }
    } else if (v3 < a2->f0x20_64 >> 1) {
        v5 = v3;
        sub_141685a70((void *)a2 + 16, (void *)a2 + 16, v5);
    }
    v6 = (void *)a2->f0x10_64;
    a2->f0x18_64 = v3;
    *(uint32_u *)(v6 + (v3 << 2) - 4) = 0;
    if (v1 >= 2) {
        v7 = v1 - 1;
        do {
            v8 = sub_14160dfd0((void *)a1 + 8);
            v9 = a2->f0x18_64 + 1;
            if (v9 >= a2->f0x18_64) {
                if (v9 <= a2->f0x20_64) goto continue_b16;
                v10 = (v9 >> 2) + v9;
            } else {
                if (v9 >= a2->f0x20_64 >> 1) goto continue_b16;
                v10 = v9;
            }
            sub_141685a70((void *)a2 + 16, (void *)a2 + 16, v10);
        continue_b16:
            v11 = (void *)a2->f0x10_64;
            a2->f0x18_64 = v9;
            *(uint32_u *)(v11 + (v9 << 2) - 4) = v8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v12 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if (v12 > a2->f0x38_64) {
        sub_141685a70((void *)a2 + 40, (void *)a2 + 40, v12);
    }
    v13 = a2->f0x30_64;
    v14 = v13 + 1;
    if (v14 >= v13) {
        if (v14 > a2->f0x38_64) {
            v15 = (v14 >> 2) + v14;
            sub_141685a70((void *)a2 + 40, (void *)a2 + 40, v15);
        }
    } else if (v14 < a2->f0x38_64 >> 1) {
        v16 = v14;
        sub_141685a70((void *)a2 + 40, (void *)a2 + 40, v16);
    }
    v17 = (void *)a2->f0x28_64;
    a2->f0x30_64 = v14;
    *(uint32_u *)(v17 + (v14 << 2) - 4) = 0;
    if (v12 >= 2) {
        v18 = v12 - 1;
        do {
            v19 = sub_14160dfd0((void *)a1 + 8);
            v20 = a2->f0x30_64 + 1;
            if (v20 >= a2->f0x30_64) {
                if (v20 <= a2->f0x38_64) goto continue_b33;
                v21 = (v20 >> 2) + v20;
            } else {
                if (v20 >= a2->f0x38_64 >> 1) goto continue_b33;
                v21 = v20;
            }
            sub_141685a70((void *)a2 + 40, (void *)a2 + 40, v21);
        continue_b33:
            v22 = (void *)a2->f0x28_64;
            a2->f0x30_64 = v20;
            *(uint32_u *)(v22 + (v20 << 2) - 4) = v19;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    v23 = sub_14160dfd0((void *)a1 + 8);
    a2->f0x0_32 = v23;
    a2->f0x8_64 = a1->f0x8_64;
    if ((uint32_t)v23 != 0) {
        a1->f0x8_64 = a1->f0x8_64 + (uint32_t)((v23 << 3) - 8);
    }
    v24 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if (v24 > a2->f0x50_64) {
        sub_14160ea70((void *)a2 + 64, (void *)a2 + 64, v24);
    }
    v25 = a2->f0x48_64;
    v26 = v25 + 1;
    if (v26 >= v25) {
        if (v26 > a2->f0x50_64) {
            v27 = (v26 >> 2) + v26;
            sub_14160ea70((void *)a2 + 64, (void *)a2 + 64, v27);
        }
    } else if (v26 < a2->f0x50_64 >> 1) {
        v28 = v26;
        sub_14160ea70((void *)a2 + 64, (void *)a2 + 64, v28);
    }
    v29 = a2->f0x40_64 - 8;
    a2->f0x48_64 = v26;
    v30 = (void *)(v29 + (v26 << 3));
    if (v30 != NULL) {
        *(ptr_u *)v30 = (void *)&g_142055248;
    }
    if (v24 == 0) {
        v31 = 0;
    } else {
        v31 = 0;
        for (;;) {
            if (v31 >= v24 - 1) break;
            v32 = a1->f0x8_64;
            v33 = a2->f0x48_64 + 1;
            if (v33 >= a2->f0x48_64) {
                if (v33 > a2->f0x50_64) {
                    v34 = (v33 >> 2) + v33;
                    sub_14160ea70((void *)a2 + 64, (void *)a2 + 64, v34);
                }
            } else if (v33 < a2->f0x50_64 >> 1) {
                v35 = v33;
                sub_14160ea70((void *)a2 + 64, (void *)a2 + 64, v35);
            }
            v36 = a2->f0x40_64 - 8;
            a2->f0x48_64 = v33;
            v37 = (void *)(v36 + (v33 << 3));
            if (v37 != NULL) {
                *(uint64_u *)v37 = v32;
            }
            v38 = sub_14160dfd0((void *)a1 + 8);
            a1->f0x8_64 = a1->f0x8_64 + (int32_t)v38;
            v31 = v31 + 1;
        }
    }
    v39 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if (v39 > a2->f0x68_64) {
        sub_14160e9d0((void *)a2 + 88, (void *)a2 + 88, v39);
    }
    v40 = a2->f0x60_64;
    v41 = v40 + 1;
    if (v41 >= v40) {
        if (v41 > a2->f0x68_64) {
            v42 = (v41 >> 2) + v41;
            sub_14160e9d0((void *)a2 + 88, (void *)a2 + 88, v42);
        }
    } else if (v41 < a2->f0x68_64 >> 1) {
        v43 = v41;
        sub_14160e9d0((void *)a2 + 88, (void *)a2 + 88, v43);
    }
    v44 = (void *)a2->f0x58_64;
    a2->f0x60_64 = v41;
    v45 = v44 + v40 * 24;
    if (v45 != NULL) {
        *(uint32_u *)v45 = 0;
        *(ptr_u *)(v45 + 8) = (void *)&g_141f45ceb;
        *(uint64_u *)(v45 + 16) = 0;
    }
    if (v39 < 2) {
        v46 = (void *)a1 + 8;
        v47 = 0;
    } else {
        v48 = (struct s_1416855f0_0 *)shadow_0;
        v49 = 1;
        v50 = v39 - 1;
        for (;;) {
            *(uint32_u *)local_68 = 0;
            *(ptr_u *)&local_68[8] = (void *)&g_141f45ceb;
            local_58 = 0;
            if (v49 != 0) {
                if ((uint8_t)sub_1416855f0(v48, a2, local_68) == 0) {
                    v49 = 0;
                } else {
                    v49 = 1;
                }
            }
            v51 = a2->f0x60_64;
            v52 = v51 + 1;
            if (v52 >= a2->f0x60_64) {
                if (v52 <= a2->f0x68_64) goto L_b92;
                v53 = a2->f0x58_64;
                v54 = (v52 >> 2) + v52;
                if (v54 == 0) {
                    if (v53 == 0) {
                        a2->f0x68_64 = 0;
                        goto L_b92;
                    }
                    v55 = *(ptr_u *)&g_14251f348;
                    VCALL(v55, 12)(v55, v53) /* likely */;
                    a2->f0x58_64 = 0;
                    a2->f0x68_64 = 0;
                    goto L_b92;
                }
                v56 = v54 + 3;
            } else {
                if (v52 >= a2->f0x68_64 >> 1) goto L_b92;
                v53 = a2->f0x58_64;
                if (v51 == -1) {
                    if (v53 != 0) {
                        v57 = *(ptr_u *)&g_14251f348;
                        VCALL(v57, 12)(v57, v53) /* likely */;
                        a2->f0x58_64 = 0;
                    }
                    a2->f0x68_64 = 0;
                    goto L_b92;
                }
                v56 = v51 + 4;
            }
            v58 = *(ptr_u *)&g_14251f348;
            v59 = v56 & 0xfffffffffffffffc;
            v60 = v59 * 24;
            if (v53 == 0) {
                shadow_2 = 339;
                v61 = VCALL(v58, 14)(v58, (void *)a2 + 88, v60, &shadow_2) /* likely */;
            } else {
                v61 = VCALL(v58, 11)(v58, v53, v60) /* likely */;
            }
            a2->f0x68_64 = v59;
            a2->f0x58_64 = v61;
        L_b92:
            v62 = (void *)a2->f0x58_64;
            a2->f0x60_64 = v52;
            v63 = v62 + v51 * 24;
            if (v63 != NULL) {
                *(uint32_u *)v63 = *(uint32_u *)local_68;
                *(uint64_u *)(v63 + 8) = *(uint64_u *)&local_68[8];
                v62 = (void *)local_58;
                *(ptr_u *)(v63 + 16) = v62;
            }
            v47 = v50 - 1;
            if (v50 != 1) {
                v50 = v47;
            } else {
                break;
            }
        }
        if (v49 == 0) {
            return 0;
        }
        v46 = (void *)shadow_3;
    }
    v64 = (uint32_t)sub_14160dfd0(v46);
    if (v64 > a2->f0x80_64) {
        v65 = a2->f0x70_64;
        if (v64 != 0) {
            v66 = *(ptr_u *)&g_14251f348;
            v67 = ((uint64_t)v64 + 3) & 0xfffffffffffffffc;
            v68 = v67 << 3;
            if (v65 == 0) {
                shadow_2 = 339;
                v69 = VCALL(v66, 14)(v66, (void *)a2 + 112, v68, &shadow_2) /* likely */;
            } else {
                v69 = VCALL(v66, 11)(v66, v65, v68) /* likely */;
            }
            a2->f0x70_64 = v69;
            a2->f0x80_64 = v67;
        } else {
            if (v65 != 0) {
                v70 = *(ptr_u *)&g_14251f348;
                VCALL(v70, 12)(v70, v65) /* likely */;
                a2->f0x70_64 = 0;
            }
            a2->f0x80_64 = 0;
        }
    }
    v71 = a2->f0x78_64;
    v72 = v71 + 1;
    if (v72 >= v71) {
        if (v72 > a2->f0x80_64) {
            v73 = (v72 >> 2) + v72;
            sub_14160ea70((void *)a2 + 112, (void *)a2 + 112, v73);
        }
    } else if (v72 < a2->f0x80_64 >> 1) {
        v74 = v72;
        sub_14160ea70((void *)a2 + 112, (void *)a2 + 112, v74);
    }
    v75 = (void *)a2->f0x70_64;
    a2->f0x78_64 = v72;
    *(uint64_u *)(v75 + (v72 << 3) - 8) = 0;
    *(uint64_u *)(a2->f0x70_64 + (a2->f0x78_64 << 3) - 8) = 0;
    if (v64 >= 2) {
        v76 = 1;
        v77 = *(uint64_u *)shadow_1;
        v78 = v64 - 1;
        do {
            if (v76 != 0) {
                v77 = *(uint64_u *)v46;
                v79 = sub_14160dfd0(v46);
                v80 = 0;
                for (;;) {
                    if (v80 >= (uint32_t)v79) break;
                    if ((uint32_t)sub_14160dfd0(v46) == 0) {
                        v76 = 0;
                        goto L_b120;
                    }
                    v80 = v80 + 1;
                }
                v76 = 1;
            }
        L_b120:
            v81 = a2->f0x78_64;
            v82 = v81 + 1;
            if (v82 >= a2->f0x78_64) {
                if (v82 <= a2->f0x80_64) goto continue_b134;
                v83 = a2->f0x70_64;
                v84 = (v82 >> 2) + v82;
                if (v84 != 0) {
                    v85 = v84 + 3;
                    goto L_b124;
                }
            } else {
                if (v82 >= a2->f0x80_64 >> 1) goto continue_b134;
                v83 = a2->f0x70_64;
                if (v81 != -1) {
                    v85 = v81 + 4;
                    goto L_b124;
                }
            }
            if (v83 != 0) {
                v86 = *(ptr_u *)&g_14251f348;
                VCALL(v86, 12)(v86, v83) /* likely */;
                a2->f0x70_64 = 0;
            }
            a2->f0x80_64 = 0;
            goto continue_b134;
        L_b124:
            v87 = *(ptr_u *)&g_14251f348;
            v88 = v85 & 0xfffffffffffffffc;
            v89 = v88 << 3;
            if (v83 == 0) {
                shadow_2 = 339;
                v90 = VCALL(v87, 14)(v87, (void *)a2 + 112, v89, &shadow_2) /* likely */;
            } else {
                v90 = VCALL(v87, 11)(v87, v83, v89) /* likely */;
            }
            a2->f0x70_64 = v90;
            a2->f0x80_64 = v88;
        continue_b134:
            v62 = (void *)a2->f0x70_64;
            a2->f0x78_64 = v82;
            *(uint64_u *)(v62 + (v82 << 3) - 8) = v77;
            v78 = v78 - 1;
        } while (v78 != 0);
        if (v76 == 0) {
            return 0;
        }
        a2 = *(ptr_u *)shadow_1;
    }
    v91 = sub_14160dfd0(v46);
    v92 = 1;
    v93 = v91 + 1;
    if (v93 > a2->f0x98_64) {
        v94 = a2->f0x88_64;
        if (v93 != 0) {
            v95 = *(ptr_u *)&g_14251f348;
            v96 = ((uint64_t)v93 + 3) & 0xfffffffffffffffc;
            v97 = v96 << 4;
            if (v94 == 0) {
                *(uint32_u *)shadow_1 = 339;
                v98 = VCALL(v95, 14)(v95, (void *)a2 + 136, v97, shadow_1) /* likely */;
            } else {
                v98 = VCALL(v95, 11)(v95, v94, v97) /* likely */;
            }
            a2->f0x88_64 = v98;
            a2->f0x98_64 = v96;
        } else if (v94 == 0) {
            a2->f0x98_64 = 0;
        } else {
            v99 = *(ptr_u *)&g_14251f348;
            VCALL(v99, 12)(v99, v94) /* likely */;
            a2->f0x88_64 = 0;
            a2->f0x98_64 = 0;
        }
    }
    v100 = a2->f0x90_64;
    v101 = v100 + 1;
    if (v101 >= v100) {
        if (v101 <= a2->f0x98_64) goto L_b162;
        v102 = a2->f0x88_64;
        v103 = (v101 >> 2) + v101;
        if (v103 != 0) {
            v104 = v103 + 3;
            goto L_b152;
        }
    } else {
        if (v101 >= a2->f0x98_64 >> 1) goto L_b162;
        v102 = a2->f0x88_64;
        if (v100 != -1) {
            v104 = v100 + 4;
            goto L_b152;
        }
    }
    if (v102 != 0) {
        v105 = *(ptr_u *)&g_14251f348;
        VCALL(v105, 12)(v105, v102) /* likely */;
        a2->f0x88_64 = 0;
    }
    a2->f0x98_64 = 0;
    goto L_b162;
L_b152:
    v106 = *(ptr_u *)&g_14251f348;
    v107 = v104 & 0xfffffffffffffffc;
    v108 = v107 << 4;
    if (v102 == 0) {
        *(uint32_u *)shadow_1 = 339;
        v109 = VCALL(v106, 14)(v106, (void *)a2 + 136, v108, shadow_1) /* likely */;
    } else {
        v109 = VCALL(v106, 11)(v106, v102, v108) /* likely */;
    }
    a2->f0x88_64 = v109;
    a2->f0x98_64 = v107;
L_b162:
    v110 = (void *)a2->f0x88_64;
    a2->f0x90_64 = v101;
    v111 = (uint64_t)v110 - 16 + (v101 << 4);
    if (v111 != 0) {
        *(uint64_u *)v111 = 0xffffffff00000000;
        *(uint64_u *)((void *)v111 + 8) = 0;
    }
    if ((uint32_t)v91 < 2) {
        return v92;
    }
    v112 = (uint32_t)v91 - 1;
    do {
        *(uint64_u *)local_68 = 0xffffffffffffffff;
        *(uint64_u *)&local_68[8] = 0;
        if (v92 != 0) {
            if ((uint8_t)sub_141685380(shadow_0, a2, local_68) == 0) {
                v92 = 0;
            } else {
                v92 = 1;
            }
        }
        v113 = a2->f0x90_64;
        v114 = v113 + 1;
        if (v114 >= v113) {
            if (v114 <= a2->f0x98_64) goto L_b184;
            v115 = a2->f0x88_64;
            v116 = (v114 >> 2) + v114;
            if (v116 != 0) {
                v117 = v116 + 3;
                goto L_b174;
            }
        } else {
            if (v114 >= a2->f0x98_64 >> 1) goto L_b184;
            v115 = a2->f0x88_64;
            if (v113 != -1) {
                v117 = v113 + 4;
                goto L_b174;
            }
        }
        if (v115 != 0) {
            v118 = *(ptr_u *)&g_14251f348;
            VCALL(v118, 12)(v118, v115) /* likely */;
            a2->f0x88_64 = 0;
        }
        a2->f0x98_64 = 0;
        goto L_b184;
    L_b174:
        v119 = *(ptr_u *)&g_14251f348;
        v120 = v117 & 0xfffffffffffffffc;
        v121 = v120 << 4;
        if (v115 == 0) {
            *(uint32_u *)shadow_1 = 339;
            v122 = VCALL(v119, 14)(v119, (void *)a2 + 136, v121, shadow_1) /* likely */;
        } else {
            v122 = VCALL(v119, 11)(v119, v115, v121) /* likely */;
        }
        a2->f0x88_64 = v122;
        a2->f0x98_64 = v120;
    L_b184:
        v123 = (void *)a2->f0x88_64;
        a2->f0x90_64 = v114;
        v124 = (uint64_t)v123 - 16 + (v114 << 4);
        if (v124 != 0) {
            *(uint128_u *)v124 = *(uint128_u *)local_68;
        }
        v112 = v112 - 1;
    } while (v112 != 0);
    return v92;
}
