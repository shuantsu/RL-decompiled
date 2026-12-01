/* sub_14196c520 @ 0x14196c520
 * 1887 bytes, 90 blocks, 501 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196c560 sub_14194cdd0
 *   0x14196c56f sub_14194cdd0
 *   0x14196c583 sub_14196d950
 *   0x14196c5b9 sub_1419567a0
 *   0x14196c5c8 sub_1419567a0
 *   0x14196c7c9 sub_141969a90
 *   0x14196c92f sub_141969a90
 *   0x14196cb68 sub_141969a90
 * structure: 47 ifs, 0 switches, 8 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 *   0x1423ad3e0 g_1423ad3e0 read|addr|indexed 4
 *   0x1423ad3e4 g_1423ad3e4 read|addr|indexed 4
 * interface:
 *   signature: void sub_14196c520(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b4a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196c520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196c520_2) == 16, "");

struct s_14196c520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141969a90_0 * */
    uint64_t f0x38_64; /* struct s_14196c520_32 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196c520_0) == 124, "");

struct s_14196c520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196c520_32) == 16, "");

struct s_141969a90_0; /* likely: accessed elsewhere (types.h) */

// 0x14196c520 sub_14196c520 (1887 bytes)
// likely: that there is no result (heuristic)
void sub_14196c520(struct s_14196c520_0 *a1, uint32_t a2, struct s_14196c520_2 *a3)
{
    uint64_t v1, v15, v19, v23, v24, v41, v45, v46, v47, v48, v51, v60, v62, v64, v65, v67, v69, v76,
        v80, v81, v82, v85, v95, v102, v106, v107, v108, v111, v120;
    void *v2, *v3, *v6, *v10, *v18, *v20, *v29, *v30, *v31, *v44, *v49, *v50, *v52, *v53, *v61, *v63,
        *v66, *v79, *v83, *v84, *v86, *v87, *v105, *v109, *v110, *v112, *v113;
    uint32_t v4, v5, v7, v9, v12, v13, v14, v16, v17, v22, v26, v27, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v54, v55, v56, v57, v58, v59, v68, v70, v71, v72, v73, v74, v75, v77, v78,
        v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v103, v104, v114, v115, v116,
        v117, v118, v119;
    bool v8;
    int32_t v11, v21, v25;
    uint8_t v28;

    v1 = a2;
    sub_14194cdd0((void *)a1 + 96, *(uint32_u *)(a1->f0x38_64 + 12));
    sub_14194cdd0((void *)a1 + 112, *(uint32_u *)(a1->f0x38_64 + 12));
    sub_14196d950((void *)a1 + 64, a3);
    v2 = (void *)a1 + (v1 << 4);
    v3 = v2 + 12;
    v4 = *(uint32_u *)v3;
    v5 = a3->f0xc_32 + v4;
    v6 = v2 + 8;
    v7 = *(uint32_u *)v6;
    if (v5 <= v7) {
        v8 = v5 < v7;
    } else {
        v9 = (v4 >> 2) + v5;
        if (v9 >= *(uint32_u *)v6) {
            sub_1419567a0(v2, v9);
        }
        v8 = v5 < *(uint32_u *)v6;
    }
    if (!v8) {
        sub_1419567a0(v2, v5);
    }
    *(uint32_u *)v3 = v5;
    v10 = *(ptr_u *)v2;
    v11 = v4 - 2;
    v12 = v5 - 2;
    *(uint64_u *)(v10 + ((uint64_t)(v5 - 1) << 3)) = *(uint64_u *)(v10 + ((uint64_t)(v4 - 1) << 3));
    if (v11 < 0) {
        return;
    }
    v13 = v11;
    v14 = 0;
    v15 = v12;
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(ptr_u *)v2;
        v19 = (uint64_t)v13 << 3;
        v20 = v18 + v19;
        v21 = *(uint32_u *)(v20 + 4);
        v22 = (uint32_t)v21 & 0x7fffffff;
        v23 = (uint64_t)v14 << 3;
        v24 = a3->f0x0_64 + v23;
        v25 = *(uint32_u *)(v24 + 4);
        v26 = (uint32_t)v25 & 0x7fffffff;
        v27 = *(uint32_u *)v24;
        if (v25 > -1) {
            v28 = *(uint32_u *)v20 <= v27;
        } else {
            v28 = *(uint32_u *)v20 < v27;
        }
        if (v28 == 0) {
            v29 = (void *)a1->f0x60_64;
            if (v21 < 0) {
                v30 = v29 + ((uint64_t)v22 >> 5 << 2);
                *(uint32_u *)v30 = *(uint32_u *)v30 & ~shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
            } else {
                v31 = v29 + ((uint64_t)v22 >> 5 << 2);
                *(uint32_u *)v31 = *(uint32_u *)v31 | shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
                if (v17 != 0) {
                    v32 = a1->f0x78_32;
                    if (v32 == 0) {
                        v33 = 0;
                    } else {
                        v34 = *(uint32_u *)a1->f0x70_64;
                        if (v34 != 0) {
                            v35 = v34;
                            v36 = 0;
                            goto L_b65;
                        }
                        v33 = 0;
                    }
                    do {
                        v37 = v33 + 1;
                        if (v37 >= v32) {
                            v13 = v11;
                            goto L_b82;
                        }
                        v38 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v37 << 2));
                        v33 = v37;
                    } while (v38 == 0);
                    v35 = v38;
                    v36 = v37;
                L_b65:
                    v39 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v35 & v35) * 0x77cb531) >> 27 << 2));
                    v40 = (v36 << 5) + v39;
                    if (v40 != -1) {
                        v41 = v40;
                        v42 = v35 >> ((uint8_t)v39 & 0x1f) >> 1;
                        v43 = v39 + 1;
                        do {
                            v44 = *(ptr_u *)a1->f0x38_64;
                            if (*(uint32_u *)(v44 + ((uint64_t)(uint32_t)v41 << 5) + 24) != *(uint32_u *)(v44 + ((uint64_t)v22 << 5) + 24)) {
                                v45 = v41 << 3;
                                v46 = v1 << 3;
                                v47 = *(uint32_u *)(g_1423ad3e0 + v46);
                                v48 = (uint64_t)v22 << 3;
                                v49 = v44 + ((v47 + v48) << 2);
                                v50 = v44 + ((v47 + v45) << 2);
                                if (*(uint32_u *)(v50 + 12) >= *(uint32_u *)v49 && *(uint32_u *)v50 <= *(uint32_u *)(v49 + 12)) {
                                    v51 = *(uint32_u *)(g_1423ad3e4 + v46);
                                    v52 = v44 + ((v51 + v48) << 2);
                                    v53 = v44 + ((v51 + v45) << 2);
                                    if (*(uint32_u *)(v53 + 12) >= *(uint32_u *)v52 && *(uint32_u *)v53 <= *(uint32_u *)(v52 + 12)) {
                                        sub_141969a90(a1->f0x30_64, v41, v22);
                                    }
                                }
                            }
                            if (v42 != 0) goto continue_b78;
                            v54 = a1->f0x78_32;
                            for (;;) {
                                v55 = v36 + 1;
                                if (v55 < v54) goto continue_14196cb86;
                                v15 = v12;
                                v13 = v11;
                                goto L_b82;
                            continue_14196cb86:
                                v56 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v55 << 2));
                                if (v56 == 0) {
                                    v36 = v55;
                                } else {
                                    v42 = v56;
                                    v36 = v55;
                                    v43 = 0;
                                    break;
                                }
                            }
                        continue_b78:
                            v57 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v42 & v42) * 0x77cb531) >> 27 << 2));
                            v58 = v43 + v57;
                            v59 = (v36 << 5) + v58;
                            v41 = v59;
                            v42 = v42 >> ((uint8_t)v57 & 0x1f) >> 1;
                            v43 = v58 + 1;
                        } while (v59 != -1);
                        v15 = v12;
                    }
                    v13 = v11;
                }
            }
        L_b82:
            v60 = (uint64_t)(uint32_t)v15 << 3;
            v61 = *(ptr_u *)v2;
            *(uint64_u *)(v61 + v60) = *(uint64_u *)(v61 + v19);
            v62 = v1 + ((uint64_t)v22 << 3);
            v63 = *(ptr_u *)a1->f0x38_64;
            if (*(int32_u *)(*(uint64_u *)v2 + v60 + 4) > -1) {
                *(uint32_u *)(v63 + (v62 << 2) + 12) = v15;
            } else {
                *(uint32_u *)(v63 + (v62 << 2)) = v15;
            }
            v11 = v13 - 1;
            v12 = (uint32_t)v15 - 1;
            v13 = v11;
            v14 = v16;
            v15 = v12;
        } else {
            *(uint64_u *)(v18 + (v15 << 3)) = *(uint64_u *)v24;
            v64 = (uint64_t)v26 << 3;
            v65 = v1 + v64;
            v66 = *(ptr_u *)a1->f0x38_64;
            if (*(int32_u *)(v23 + a3->f0x0_64 + 4) > -1) {
                *(uint32_u *)(v66 + (v65 << 2) + 12) = v15;
            } else {
                *(uint32_u *)(v66 + (v65 << 2)) = v15;
            }
            if (*(int32_u *)(v23 + a3->f0x0_64 + 4) < 0) {
                v67 = a1->f0x70_64 + ((uint64_t)v26 >> 5 << 2);
                *(uint32_u *)v67 = *(uint32_u *)v67 & ~shl32(1, (uint8_t)((uint32_t)v25 & 0x1f));
                v17 = v17 - 1;
            } else {
                v68 = a1->f0x68_32;
                if (v68 != 0) {
                    v69 = a1->f0x60_64;
                    v70 = 0;
                    goto L_b90;
                }
                v70 = 0;
            L_b18:
                v71 = v70 + 1;
                if (v71 < v68) {
                    v69 = a1->f0x60_64 + ((uint64_t)v71 << 2);
                    v70 = v71;
                L_b90:
                    v72 = *(uint32_u *)v69;
                    if (v72 == 0) goto L_b18;
                    v73 = v72;
                    v74 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v73 & v73) * 0x77cb531) >> 27 << 2));
                    v75 = (v70 << 5) + v74;
                    if (v75 != -1) {
                        v76 = v75;
                        v77 = v73 >> ((uint8_t)v74 & 0x1f) >> 1;
                        v78 = v74 + 1;
                        do {
                            v79 = *(ptr_u *)a1->f0x38_64;
                            if (*(uint32_u *)(v79 + ((uint64_t)(uint32_t)v76 << 5) + 24) != *(uint32_u *)(v79 + ((uint64_t)v26 << 5) + 24)) {
                                v80 = v1 << 3;
                                v81 = *(uint32_u *)(g_1423ad3e0 + v80);
                                v82 = v76 << 3;
                                v83 = v79 + ((v81 + v64) << 2);
                                v84 = v79 + ((v81 + v82) << 2);
                                if (*(uint32_u *)(v84 + 12) >= *(uint32_u *)v83 && *(uint32_u *)v84 <= *(uint32_u *)(v83 + 12)) {
                                    v85 = *(uint32_u *)(g_1423ad3e4 + v80);
                                    v86 = v79 + ((v85 + v64) << 2);
                                    v87 = v79 + ((v85 + v82) << 2);
                                    if (*(uint32_u *)(v87 + 12) >= *(uint32_u *)v86 && *(uint32_u *)v87 <= *(uint32_u *)(v86 + 12)) {
                                        sub_141969a90(a1->f0x30_64, v76, v26);
                                    }
                                }
                            }
                            if (v77 != 0) goto continue_b33;
                            v88 = a1->f0x68_32;
                            for (;;) {
                                v89 = v70 + 1;
                                if (v89 >= v88) goto L_b35;
                                v90 = *(uint32_u *)(a1->f0x60_64 + ((uint64_t)v89 << 2));
                                if (v90 == 0) {
                                    v70 = v89;
                                } else {
                                    v77 = v90;
                                    v70 = v89;
                                    v78 = 0;
                                    break;
                                }
                            }
                        continue_b33:
                            v91 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v77 & v77) * 0x77cb531) >> 27 << 2));
                            v92 = v78 + v91;
                            v93 = (v70 << 5) + v92;
                            v76 = v93;
                            v77 = v77 >> ((uint8_t)v91 & 0x1f) >> 1;
                            v78 = v92 + 1;
                        } while (v93 != -1);
                    }
                }
            L_b35:
                v94 = a1->f0x78_32;
                if (v94 != 0) {
                    v95 = a1->f0x70_64;
                    v96 = 0;
                    goto L_b91;
                }
                v96 = 0;
            L_b37:
                v97 = v96 + 1;
                if (v97 < v94) {
                    v95 = a1->f0x70_64 + ((uint64_t)v97 << 2);
                    v96 = v97;
                L_b91:
                    v98 = *(uint32_u *)v95;
                    if (v98 == 0) goto L_b37;
                    v99 = v98;
                    v100 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v99 & v99) * 0x77cb531) >> 27 << 2));
                    v101 = (v96 << 5) + v100;
                    if (v101 != -1) {
                        v102 = v101;
                        v103 = v99 >> ((uint8_t)v100 & 0x1f) >> 1;
                        v104 = v100 + 1;
                        do {
                            v105 = *(ptr_u *)a1->f0x38_64;
                            if (*(uint32_u *)(v105 + ((uint64_t)(uint32_t)v102 << 5) + 24) != *(uint32_u *)(v105 + ((uint64_t)v26 << 5) + 24)) {
                                v106 = v1 << 3;
                                v107 = *(uint32_u *)(g_1423ad3e0 + v106);
                                v108 = v102 << 3;
                                v109 = v105 + ((v107 + v64) << 2);
                                v110 = v105 + ((v107 + v108) << 2);
                                if (*(uint32_u *)(v110 + 12) >= *(uint32_u *)v109 && *(uint32_u *)v110 <= *(uint32_u *)(v109 + 12)) {
                                    v111 = *(uint32_u *)(g_1423ad3e4 + v106);
                                    v112 = v105 + ((v111 + v64) << 2);
                                    v113 = v105 + ((v111 + v108) << 2);
                                    if (*(uint32_u *)(v113 + 12) >= *(uint32_u *)v112 && *(uint32_u *)v113 <= *(uint32_u *)(v112 + 12)) {
                                        sub_141969a90(a1->f0x30_64, (uint32_t)v102, v26);
                                    }
                                }
                            }
                            if (v103 != 0) goto continue_b52;
                            v114 = a1->f0x78_32;
                            for (;;) {
                                v115 = v96 + 1;
                                if (v115 >= v114) goto L_b54;
                                v116 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v115 << 2));
                                if (v116 == 0) {
                                    v96 = v115;
                                } else {
                                    v103 = v116;
                                    v96 = v115;
                                    v104 = 0;
                                    break;
                                }
                            }
                        continue_b52:
                            v117 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v103 & v103) * 0x77cb531) >> 27 << 2));
                            v118 = v104 + v117;
                            v119 = (v96 << 5) + v118;
                            v102 = v119;
                            v103 = v103 >> ((uint8_t)v117 & 0x1f) >> 1;
                            v104 = v118 + 1;
                        } while (v119 != -1);
                    }
                }
            L_b54:
                v120 = a1->f0x70_64 + ((uint64_t)v26 >> 5 << 2);
                *(uint32_u *)v120 = *(uint32_u *)v120 | shl32(1, (uint8_t)((uint32_t)v25 & 0x1f));
                v15 = v12;
                v13 = v11;
                v17 = v17 + 1;
            }
            v12 = (uint32_t)v15 - 1;
            v16 = v16 + 1;
            if (v16 >= a3->f0xc_32) break;
            v14 = v16;
            v15 = v12;
        }
    } while ((int32_t)v13 > -1);
    return;
}
