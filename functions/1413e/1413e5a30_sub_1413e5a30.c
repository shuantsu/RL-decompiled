/* sub_1413e5a30 @ 0x1413e5a30
 * 1670 bytes, 147 blocks, 514 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e5aac sub_1413e50f0
 *   0x1413e5b08 sub_1413e50f0
 *   0x1413e5b8e sub_1413e50f0
 *   0x1413e5bec sub_1413e50f0
 *   0x1413e5c3d sub_1413e50f0
 *   0x1413e5cc4 sub_1413e50f0
 *   0x1413e5d18 sub_1413e50f0
 *   0x1413e5d78 sub_1413e50f0
 *   0x1413e5dca sub_1413e50f0
 *   0x1413e5e2e sub_1413e50f0
 *   0x1413e5e82 sub_1413e50f0
 *   0x1413e5ed6 sub_1413e50f0
 *   0x1413e5f2a sub_1413e50f0
 *   0x1413e5f88 sub_1413e50f0
 *   0x1413e5fdb sub_1413e50f0
 *   0x1413e602f sub_1413e50f0
 *   0x1413e6081 sub_1413e50f0
 * structure: 71 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e5a30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e5a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5a30_32) == 32, "");

// 0x1413e5a30 sub_1413e5a30 (1670 bytes)
// likely: the result (heuristic)
int32_t sub_1413e5a30(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1413e5a30_32 *v1, *v8, *v15, *v22, *v29, *v36, *v43, *v50, *v58, *v65, *v72, *v79, *v86,
        *v93, *v100, *v107, *v114;
    void *v2, *v9, *v16, *v23, *v30, *v37, *v44, *v51, *v59, *v66, *v73, *v80, *v87, *v94, *v101, *v108,
        *v115;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v52, v53, v54,
        v55, v56, v60, v61, v62, v63, v64, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v81, v82,
        v83, v84, v85, v88, v89, v90, v91, v92, v95, v96, v97, v98, v99, v102, v103, v104, v105, v106,
        v109, v110, v111, v112, v113, v116, v117, v118, v119, v120;
    uint32_t v57;

    if ((uint32_t)(a2 + 32) > 63 || (uint32_t)(a3 + 32) > 63) {
        if ((uint32_t)(a2 + 512) > 1023 || (uint32_t)(a3 + 512) > 1023) {
            if ((uint32_t)(a2 + 8192) > 0x3fff || (uint32_t)(a3 + 8192) > 0x3fff) {
                v1 = *(ptr_u *)a1;
                v2 = (void *)v1->f0x18_64;
                v3 = v1->f0x8_64 + 1;
                if (v3 >= v1->f0x8_64) {
                    if (v3 > v1->f0x10_64) {
                        v4 = (v3 >> 2) + v3;
                        sub_1413e50f0(v1, v2, v4);
                    }
                } else if (v3 < v1->f0x10_64 >> 1) {
                    v5 = v3;
                    sub_1413e50f0(v1, v2, v5);
                }
                v6 = v1->f0x0_64 - 1;
                v1->f0x8_64 = v3;
                v7 = v6 + v3;
                if (v7 != 0) {
                    *(uint8_t *)v7 = ((uint8_t)a2 << 4) | 7;
                }
                v8 = *(ptr_u *)a1;
                v9 = (void *)v8->f0x18_64;
                v10 = v8->f0x8_64 + 1;
                if (v10 >= v8->f0x8_64) {
                    if (v10 > v8->f0x10_64) {
                        v11 = (v10 >> 2) + v10;
                        sub_1413e50f0(v8, v9, v11);
                    }
                } else if (v10 < v8->f0x10_64 >> 1) {
                    v12 = v10;
                    sub_1413e50f0(v8, v9, v12);
                }
                v13 = v8->f0x0_64 - 1;
                v8->f0x8_64 = v10;
                v14 = v13 + v10;
                if (v14 != 0) {
                    *(uint8_t *)v14 = (uint8_t)(a2 >> 4);
                }
                v15 = *(ptr_u *)a1;
                v16 = (void *)v15->f0x18_64;
                v17 = v15->f0x8_64 + 1;
                if (v17 >= v15->f0x8_64) {
                    if (v17 > v15->f0x10_64) {
                        v18 = (v17 >> 2) + v17;
                        sub_1413e50f0(v15, v16, v18);
                    }
                } else if (v17 < v15->f0x10_64 >> 1) {
                    v19 = v17;
                    sub_1413e50f0(v15, v16, v19);
                }
                v20 = v15->f0x0_64 - 1;
                v15->f0x8_64 = v17;
                v21 = v20 + v17;
                if (v21 != 0) {
                    *(uint8_t *)v21 = (uint8_t)(a2 >> 12);
                }
                v22 = *(ptr_u *)a1;
                v23 = (void *)v22->f0x18_64;
                v24 = v22->f0x8_64 + 1;
                if (v24 >= v22->f0x8_64) {
                    if (v24 > v22->f0x10_64) {
                        v25 = (v24 >> 2) + v24;
                        sub_1413e50f0(v22, v23, v25);
                    }
                } else if (v24 < v22->f0x10_64 >> 1) {
                    v26 = v24;
                    sub_1413e50f0(v22, v23, v26);
                }
                v27 = v22->f0x0_64 - 1;
                v22->f0x8_64 = v24;
                v28 = v27 + v24;
                if (v28 != 0) {
                    *(uint8_t *)v28 = (uint8_t)(a2 >> 20);
                }
                v29 = *(ptr_u *)a1;
                v30 = (void *)v29->f0x18_64;
                v31 = v29->f0x8_64 + 1;
                if (v31 >= v29->f0x8_64) {
                    if (v31 > v29->f0x10_64) {
                        v32 = (v31 >> 2) + v31;
                        sub_1413e50f0(v29, v30, v32);
                    }
                } else if (v31 < v29->f0x10_64 >> 1) {
                    v33 = v31;
                    sub_1413e50f0(v29, v30, v33);
                }
                v34 = v29->f0x0_64 - 1;
                v29->f0x8_64 = v31;
                v35 = v34 + v31;
                if (v35 != 0) {
                    *(uint8_t *)v35 = ((uint8_t)((int32_t)a2 >> 28) & 3) | ((uint8_t)a3 << 2);
                }
                v36 = *(ptr_u *)a1;
                v37 = (void *)v36->f0x18_64;
                v38 = v36->f0x8_64 + 1;
                if (v38 >= v36->f0x8_64) {
                    if (v38 > v36->f0x10_64) {
                        v39 = (v38 >> 2) + v38;
                        sub_1413e50f0(v36, v37, v39);
                    }
                } else if (v38 < v36->f0x10_64 >> 1) {
                    v40 = v38;
                    sub_1413e50f0(v36, v37, v40);
                }
                v41 = v36->f0x0_64 - 1;
                v36->f0x8_64 = v38;
                v42 = v41 + v38;
                if (v42 != 0) {
                    *(uint8_t *)v42 = (uint8_t)(a3 >> 6);
                }
                v43 = *(ptr_u *)a1;
                v44 = (void *)v43->f0x18_64;
                v45 = v43->f0x8_64 + 1;
                if (v45 >= v43->f0x8_64) {
                    if (v45 > v43->f0x10_64) {
                        v46 = (v45 >> 2) + v45;
                        sub_1413e50f0(v43, v44, v46);
                    }
                } else if (v45 < v43->f0x10_64 >> 1) {
                    v47 = v45;
                    sub_1413e50f0(v43, v44, v47);
                }
                v48 = v43->f0x0_64 - 1;
                v43->f0x8_64 = v45;
                v49 = v48 + v45;
                if (v49 != 0) {
                    *(uint8_t *)v49 = (uint8_t)(a3 >> 14);
                }
                v50 = *(ptr_u *)a1;
                v51 = (void *)v50->f0x18_64;
                v52 = v50->f0x8_64 + 1;
                if (v52 >= v50->f0x8_64) {
                    if (v52 > v50->f0x10_64) {
                        v53 = (v52 >> 2) + v52;
                        sub_1413e50f0(v50, v51, v53);
                    }
                } else if (v52 < v50->f0x10_64 >> 1) {
                    v54 = v52;
                    sub_1413e50f0(v50, v51, v54);
                }
                v55 = v50->f0x0_64 - 1;
                v50->f0x8_64 = v52;
                v56 = v55 + v52;
                if (v56 != 0) {
                    *(uint8_t *)v56 = (uint8_t)(a3 >> 22);
                }
                v57 = 8;
            } else {
                v58 = *(ptr_u *)a1;
                v59 = (void *)v58->f0x18_64;
                v60 = v58->f0x8_64 + 1;
                if (v60 >= v58->f0x8_64) {
                    if (v60 > v58->f0x10_64) {
                        v61 = (v60 >> 2) + v60;
                        sub_1413e50f0(v58, v59, v61);
                    }
                } else if (v60 < v58->f0x10_64 >> 1) {
                    v62 = v60;
                    sub_1413e50f0(v58, v59, v62);
                }
                v63 = v58->f0x0_64 - 1;
                v58->f0x8_64 = v60;
                v64 = v63 + v60;
                if (v64 != 0) {
                    *(uint8_t *)v64 = ((uint8_t)a2 << 4) | 6;
                }
                v65 = *(ptr_u *)a1;
                v66 = (void *)v65->f0x18_64;
                v67 = v65->f0x8_64 + 1;
                if (v67 >= v65->f0x8_64) {
                    if (v67 > v65->f0x10_64) {
                        v68 = (v67 >> 2) + v67;
                        sub_1413e50f0(v65, v66, v68);
                    }
                } else if (v67 < v65->f0x10_64 >> 1) {
                    v69 = v67;
                    sub_1413e50f0(v65, v66, v69);
                }
                v70 = v65->f0x0_64 - 1;
                v65->f0x8_64 = v67;
                v71 = v70 + v67;
                if (v71 != 0) {
                    *(uint8_t *)v71 = (uint8_t)(a2 >> 4);
                }
                v72 = *(ptr_u *)a1;
                v73 = (void *)v72->f0x18_64;
                v74 = v72->f0x8_64 + 1;
                if (v74 >= v72->f0x8_64) {
                    if (v74 > v72->f0x10_64) {
                        v75 = (v74 >> 2) + v74;
                        sub_1413e50f0(v72, v73, v75);
                    }
                } else if (v74 < v72->f0x10_64 >> 1) {
                    v76 = v74;
                    sub_1413e50f0(v72, v73, v76);
                }
                v77 = v72->f0x0_64 - 1;
                v72->f0x8_64 = v74;
                v78 = v77 + v74;
                if (v78 != 0) {
                    *(uint8_t *)v78 = ((uint8_t)a3 << 2) | ((uint8_t)(a2 >> 12) & 3);
                }
                v79 = *(ptr_u *)a1;
                v80 = (void *)v79->f0x18_64;
                v81 = v79->f0x8_64 + 1;
                if (v81 >= v79->f0x8_64) {
                    if (v81 > v79->f0x10_64) {
                        v82 = (v81 >> 2) + v81;
                        sub_1413e50f0(v79, v80, v82);
                    }
                } else if (v81 < v79->f0x10_64 >> 1) {
                    v83 = v81;
                    sub_1413e50f0(v79, v80, v83);
                }
                v84 = v79->f0x0_64 - 1;
                v79->f0x8_64 = v81;
                v85 = v84 + v81;
                if (v85 != 0) {
                    *(uint8_t *)v85 = (uint8_t)(a3 >> 6);
                }
                v57 = 4;
            }
        } else {
            v86 = *(ptr_u *)a1;
            v87 = (void *)v86->f0x18_64;
            v88 = v86->f0x8_64 + 1;
            if (v88 >= v86->f0x8_64) {
                if (v88 > v86->f0x10_64) {
                    v89 = (v88 >> 2) + v88;
                    sub_1413e50f0(v86, v87, v89);
                }
            } else if (v88 < v86->f0x10_64 >> 1) {
                v90 = v88;
                sub_1413e50f0(v86, v87, v90);
            }
            v91 = v86->f0x0_64 - 1;
            v86->f0x8_64 = v88;
            v92 = v91 + v88;
            if (v92 != 0) {
                *(uint8_t *)v92 = ((uint8_t)a2 << 4) | 5;
            }
            v93 = *(ptr_u *)a1;
            v94 = (void *)v93->f0x18_64;
            v95 = v93->f0x8_64 + 1;
            if (v95 >= v93->f0x8_64) {
                if (v95 > v93->f0x10_64) {
                    v96 = (v95 >> 2) + v95;
                    sub_1413e50f0(v93, v94, v96);
                }
            } else if (v95 < v93->f0x10_64 >> 1) {
                v97 = v95;
                sub_1413e50f0(v93, v94, v97);
            }
            v98 = v93->f0x0_64 - 1;
            v93->f0x8_64 = v95;
            v99 = v98 + v95;
            if (v99 != 0) {
                *(uint8_t *)v99 = ((uint8_t)(a2 >> 4) & 0x3f) | ((uint8_t)a3 << 6);
            }
            v100 = *(ptr_u *)a1;
            v101 = (void *)v100->f0x18_64;
            v102 = v100->f0x8_64 + 1;
            if (v102 >= v100->f0x8_64) {
                if (v102 > v100->f0x10_64) {
                    v103 = (v102 >> 2) + v102;
                    sub_1413e50f0(v100, v101, v103);
                }
            } else if (v102 < v100->f0x10_64 >> 1) {
                v104 = v102;
                sub_1413e50f0(v100, v101, v104);
            }
            v105 = v100->f0x0_64 - 1;
            v100->f0x8_64 = v102;
            v106 = v105 + v102;
            if (v106 != 0) {
                *(uint8_t *)v106 = (uint8_t)(a3 >> 2);
            }
            v57 = 3;
        }
    } else {
        v107 = *(ptr_u *)a1;
        v108 = (void *)v107->f0x18_64;
        v109 = v107->f0x8_64 + 1;
        if (v109 >= v107->f0x8_64) {
            if (v109 > v107->f0x10_64) {
                v110 = (v109 >> 2) + v109;
                sub_1413e50f0(v107, v108, v110);
            }
        } else if (v109 < v107->f0x10_64 >> 1) {
            v111 = v109;
            sub_1413e50f0(v107, v108, v111);
        }
        v112 = v107->f0x0_64 - 1;
        v107->f0x8_64 = v109;
        v113 = v112 + v109;
        if (v113 != 0) {
            *(uint8_t *)v113 = ((uint8_t)a2 << 4) | 4;
        }
        v114 = *(ptr_u *)a1;
        v115 = (void *)v114->f0x18_64;
        v116 = v114->f0x8_64 + 1;
        if (v116 >= v114->f0x8_64) {
            if (v116 > v114->f0x10_64) {
                v117 = (v116 >> 2) + v116;
                sub_1413e50f0(v114, v115, v117);
            }
        } else if (v116 < v114->f0x10_64 >> 1) {
            v118 = v116;
            sub_1413e50f0(v114, v115, v118);
        }
        v119 = v114->f0x0_64 - 1;
        v114->f0x8_64 = v116;
        v120 = v119 + v116;
        if (v120 != 0) {
            *(uint8_t *)v120 = ((uint8_t)(a2 >> 4) & 3) | ((uint8_t)a3 << 2);
        }
        v57 = 2;
    }
    return v57;
}
