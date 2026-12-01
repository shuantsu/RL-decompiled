/* sub_141146740 @ 0x141146740
 * 2858 bytes, 70 blocks, 616 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141146780 sub_14116b300
 *   0x141146844 sub_14116b300
 *   0x141146904 sub_14116b300
 *   0x1411469d0 sub_14116b300
 *   0x141146ad0 sub_14116b300
 *   0x141146bc3 sub_14116b300
 *   0x141146ca4 sub_14116b300
 *   0x141146d67 sub_14116b300
 *   0x141146e54 sub_14116b300
 *   0x141146f19 sub_14116b300
 *   0x141146ff0 sub_14116b300
 *   0x1411470e0 sub_14116b300
 *   0x1411471a5 sub_14116b300
 * structure: 44 ifs, 0 switches, 17 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423985c8 g_1423985c8 read 4
 *   0x1423985cc g_1423985cc read 4
 *   0x142519dd4 g_142519dd4 read 4
 * interface:
 *   signature: void sub_141146740(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141145c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141146740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52232];
    uint32_t f0xcc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146740_0) == 52236, "");

// 0x141146740 sub_141146740 (2858 bytes)
// likely: that there is no result (heuristic)
void sub_141146740(struct s_141146740_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v15, v16, v17, v26, v27, v28, v39, v40, v41, v52, v53, v54, v65, v66,
        v67, v76, v77, v78, v87, v88, v89, v98, v99, v100, v109, v110, v111, v122, v123, v124, v133, v134,
        v135, v144, v145;
    uint64_t v3, v10, v14, v21, v25, v32, v37, v38, v45, v50, v51, v58, v63, v64, v71, v75, v82, v86,
        v93, v97, v104, v108, v115, v120, v121, v128, v132, v139, v143, v149;
    uint128_t v7, v8, v18, v19, v29, v30, v42, v43, v55, v56, v68, v69, v79, v80, v90, v91, v101, v102,
        v112, v113, v125, v126, v136, v137, v146, v147;
    void *v9, *v11, *v12, *v13, *v20, *v22, *v23, *v24, *v31, *v33, *v34, *v35, *v36, *v44, *v46, *v47,
        *v48, *v49, *v57, *v59, *v60, *v61, *v62, *v70, *v72, *v73, *v74, *v81, *v83, *v84, *v85, *v92,
        *v94, *v95, *v96, *v103, *v105, *v106, *v107, *v114, *v116, *v117, *v118, *v119, *v127, *v129,
        *v130, *v131, *v138, *v140, *v141, *v142, *v148, *v150, *v151, *v152;

    v1 = *(uint32_u *)&g_1423985cc;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = sub_1411883c0((void *)a1 + 4, 256);
        v4 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v3 >= v4) {
            v5 = *(uint32_u *)&g_142519dd4;
            v6 = *(uint32_u *)&g_1423985c8;
            v7 = ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5));
            v8 = ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6));
            v9 = (void *)a1 + 36;
            v10 = 16;
            do {
                v11 = v9 - 32;
                *(uint128_u *)v11 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v11, v8), 1), v7);
                v12 = v9 - 16;
                *(uint128_u *)v12 = v_add32x4(v_lshr32x4(v_add32x4(v8, *(uint128_u *)v12), 1), v7);
                *(uint128_u *)v9 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v9, v8), 1), v7);
                v13 = v9 + 16;
                *(uint128_u *)v13 = v_add32x4(v_lshr32x4(v_add32x4(v8, *(uint128_u *)v13), 1), v7);
                v9 = v9 + 64;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        if (v4 == 0) {
            v2 = v4;
        } else {
            v14 = sub_1411883c0((void *)a1 + 1028, 256);
            v15 = *(uint32_u *)&g_1423985cc;
            if ((uint32_t)v14 >= v15) {
                v16 = *(uint32_u *)&g_142519dd4;
                v17 = *(uint32_u *)&g_1423985c8;
                v18 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
                v19 = ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17));
                v20 = (void *)a1 + 1060;
                v21 = 16;
                do {
                    v22 = v20 - 32;
                    *(uint128_u *)v22 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v22, v19), 1), v18);
                    v23 = v20 - 16;
                    *(uint128_u *)v23 = v_add32x4(v_lshr32x4(v_add32x4(v19, *(uint128_u *)v23), 1), v18);
                    *(uint128_u *)v20 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v20, v19), 1), v18);
                    v24 = v20 + 16;
                    *(uint128_u *)v24 = v_add32x4(v_lshr32x4(v_add32x4(v19, *(uint128_u *)v24), 1), v18);
                    v20 = v20 + 64;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            if (v15 == 0) {
                v2 = v15;
            } else {
                v25 = sub_1411883c0((void *)a1 + 2052, 256);
                v26 = *(uint32_u *)&g_1423985cc;
                if ((uint32_t)v25 < v26) {
                    v2 = v26;
                } else {
                    v27 = *(uint32_u *)&g_142519dd4;
                    v28 = *(uint32_u *)&g_1423985c8;
                    v29 = ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27));
                    v30 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
                    v31 = (void *)a1 + 2084;
                    v32 = 16;
                    do {
                        v33 = v31 - 32;
                        *(uint128_u *)v33 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v33, v30), 1), v29);
                        v34 = v31 - 16;
                        *(uint128_u *)v34 = v_add32x4(v_lshr32x4(v_add32x4(v30, *(uint128_u *)v34), 1), v29);
                        *(uint128_u *)v31 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)v31, v30), 1), v29);
                        v35 = v31 + 16;
                        *(uint128_u *)v35 = v_add32x4(v_lshr32x4(v_add32x4(v30, *(uint128_u *)v35), 1), v29);
                        v31 = v31 + 64;
                        v32 = v32 - 1;
                    } while (v32 != 0);
                    v2 = v26;
                }
            }
        }
    }
    v36 = (void *)a1 + 3076;
    v37 = 16;
    do {
        if (v2 == 0) goto continue_b21;
        v38 = sub_1411883c0(v36, 256);
        v39 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v38 < v39) {
            v2 = v39;
            goto continue_b21;
        }
        v40 = *(uint32_u *)&g_142519dd4;
        v41 = *(uint32_u *)&g_1423985c8;
        v42 = ((uint128_t)v40 << 96) | (((uint128_t)v40 << 64) | (((uint64_t)v40 << 32) | v40));
        v43 = ((uint128_t)v41 << 96) | (((uint128_t)v41 << 64) | (((uint64_t)v41 << 32) | v41));
        v44 = v36 + 32;
        v45 = 16;
        do {
            v46 = v44 - 32;
            *(uint128_u *)v46 = v_add32x4(v_lshr32x4(v_add32x4(v43, *(uint128_u *)v46), 1), v42);
            v47 = v44 - 16;
            *(uint128_u *)v47 = v_add32x4(v_lshr32x4(v_add32x4(v43, *(uint128_u *)v47), 1), v42);
            *(uint128_u *)v44 = v_add32x4(v_lshr32x4(v_add32x4(v43, *(uint128_u *)v44), 1), v42);
            v48 = v44 + 16;
            *(uint128_u *)v48 = v_add32x4(v_lshr32x4(v_add32x4(v43, *(uint128_u *)v48), 1), v42);
            v44 = v44 + 64;
            v45 = v45 - 1;
        } while (v45 != 0);
        v2 = v39;
    continue_b21:
        v36 = v36 + 1024;
        v37 = v37 - 1;
    } while (v37 != 0);
    v49 = (void *)a1 + 0x4c04;
    v50 = 4;
    do {
        if (v2 == 0) goto continue_b28;
        v51 = sub_1411883c0(v49, 256);
        v52 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v51 < v52) {
            v2 = v52;
            goto continue_b28;
        }
        v53 = *(uint32_u *)&g_142519dd4;
        v54 = *(uint32_u *)&g_1423985c8;
        v55 = ((uint128_t)v53 << 96) | (((uint128_t)v53 << 64) | (((uint64_t)v53 << 32) | v53));
        v56 = ((uint128_t)v54 << 96) | (((uint128_t)v54 << 64) | (((uint64_t)v54 << 32) | v54));
        v57 = v49 + 32;
        v58 = 16;
        do {
            v59 = v57 - 32;
            *(uint128_u *)v59 = v_add32x4(v_lshr32x4(v_add32x4(v56, *(uint128_u *)v59), 1), v55);
            v60 = v57 - 16;
            *(uint128_u *)v60 = v_add32x4(v_lshr32x4(v_add32x4(v56, *(uint128_u *)v60), 1), v55);
            *(uint128_u *)v57 = v_add32x4(v_lshr32x4(v_add32x4(v56, *(uint128_u *)v57), 1), v55);
            v61 = v57 + 16;
            *(uint128_u *)v61 = v_add32x4(v_lshr32x4(v_add32x4(v56, *(uint128_u *)v61), 1), v55);
            v57 = v57 + 64;
            v58 = v58 - 1;
        } while (v58 != 0);
        v2 = v52;
    continue_b28:
        v49 = v49 + 1024;
        v50 = v50 - 1;
    } while (v50 != 0);
    v62 = (void *)a1 + 0x5c04;
    v63 = 16;
    do {
        if (v2 == 0) goto continue_b35;
        v64 = sub_1411883c0(v62, 256);
        v65 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v64 < v65) {
            v2 = v65;
            goto continue_b35;
        }
        v66 = *(uint32_u *)&g_142519dd4;
        v67 = *(uint32_u *)&g_1423985c8;
        v68 = ((uint128_t)v66 << 96) | (((uint128_t)v66 << 64) | (((uint64_t)v66 << 32) | v66));
        v69 = ((uint128_t)v67 << 96) | (((uint128_t)v67 << 64) | (((uint64_t)v67 << 32) | v67));
        v70 = v62 + 32;
        v71 = 16;
        do {
            v72 = v70 - 32;
            *(uint128_u *)v72 = v_add32x4(v_lshr32x4(v_add32x4(v69, *(uint128_u *)v72), 1), v68);
            v73 = v70 - 16;
            *(uint128_u *)v73 = v_add32x4(v_lshr32x4(v_add32x4(v69, *(uint128_u *)v73), 1), v68);
            *(uint128_u *)v70 = v_add32x4(v_lshr32x4(v_add32x4(v69, *(uint128_u *)v70), 1), v68);
            v74 = v70 + 16;
            *(uint128_u *)v74 = v_add32x4(v_lshr32x4(v_add32x4(v69, *(uint128_u *)v74), 1), v68);
            v70 = v70 + 64;
            v71 = v71 - 1;
        } while (v71 != 0);
        v2 = v65;
    continue_b35:
        v62 = v62 + 1024;
        v63 = v63 - 1;
    } while (v63 != 0);
    if (v2 != 0) {
        v75 = sub_1411883c0((void *)a1 + 0x9c04, 256);
        v76 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v75 >= v76) {
            v77 = *(uint32_u *)&g_142519dd4;
            v78 = *(uint32_u *)&g_1423985c8;
            v79 = ((uint128_t)v77 << 96) | (((uint128_t)v77 << 64) | (((uint64_t)v77 << 32) | v77));
            v80 = ((uint128_t)v78 << 96) | (((uint128_t)v78 << 64) | (((uint64_t)v78 << 32) | v78));
            v81 = (void *)a1 + 0x9c24;
            v82 = 16;
            do {
                v83 = v81 - 32;
                *(uint128_u *)v83 = v_add32x4(v_lshr32x4(v_add32x4(v80, *(uint128_u *)v83), 1), v79);
                v84 = v81 - 16;
                *(uint128_u *)v84 = v_add32x4(v_lshr32x4(v_add32x4(v80, *(uint128_u *)v84), 1), v79);
                *(uint128_u *)v81 = v_add32x4(v_lshr32x4(v_add32x4(v80, *(uint128_u *)v81), 1), v79);
                v85 = v81 + 16;
                *(uint128_u *)v85 = v_add32x4(v_lshr32x4(v_add32x4(v80, *(uint128_u *)v85), 1), v79);
                v81 = v81 + 64;
                v82 = v82 - 1;
            } while (v82 != 0);
        }
        if (v76 == 0) {
            v2 = v76;
        } else {
            v86 = sub_1411883c0((void *)a1 + 0xcc0c, 256);
            v87 = *(uint32_u *)&g_1423985cc;
            if ((uint32_t)v86 < v87) {
                v2 = v87;
            } else {
                v88 = *(uint32_u *)&g_142519dd4;
                v89 = *(uint32_u *)&g_1423985c8;
                v90 = ((uint128_t)v88 << 96) | (((uint128_t)v88 << 64) | (((uint64_t)v88 << 32) | v88));
                v91 = ((uint128_t)v89 << 96) | (((uint128_t)v89 << 64) | (((uint64_t)v89 << 32) | v89));
                v92 = (void *)a1 + 0xcc2c;
                v93 = 16;
                do {
                    v94 = v92 - 32;
                    *(uint128_u *)v94 = v_add32x4(v_lshr32x4(v_add32x4(v91, *(uint128_u *)v94), 1), v90);
                    v95 = v92 - 16;
                    *(uint128_u *)v95 = v_add32x4(v_lshr32x4(v_add32x4(v91, *(uint128_u *)v95), 1), v90);
                    *(uint128_u *)v92 = v_add32x4(v_lshr32x4(v_add32x4(v91, *(uint128_u *)v92), 1), v90);
                    v96 = v92 + 16;
                    *(uint128_u *)v96 = v_add32x4(v_lshr32x4(v_add32x4(v91, *(uint128_u *)v96), 1), v90);
                    v92 = v92 + 64;
                    v93 = v93 - 1;
                } while (v93 != 0);
                v2 = v87;
            }
        }
    }
    if ((int32_t)a1->f0xcc08_32 >= 2) {
        if (v2 == 0) goto L_b54;
        v97 = sub_1411883c0((void *)a1 + 0xd00c, 256);
        v98 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v97 < v98) {
            v2 = v98;
        } else {
            v99 = *(uint32_u *)&g_142519dd4;
            v100 = *(uint32_u *)&g_1423985c8;
            v101 = ((uint128_t)v99 << 96) | (((uint128_t)v99 << 64) | (((uint64_t)v99 << 32) | v99));
            v102 = ((uint128_t)v100 << 96) | (((uint128_t)v100 << 64) | (((uint64_t)v100 << 32) | v100));
            v103 = (void *)a1 + 0xd02c;
            v104 = 16;
            do {
                v105 = v103 - 32;
                *(uint128_u *)v105 = v_add32x4(v_lshr32x4(v_add32x4(v102, *(uint128_u *)v105), 1), v101);
                v106 = v103 - 16;
                *(uint128_u *)v106 = v_add32x4(v_lshr32x4(v_add32x4(v102, *(uint128_u *)v106), 1), v101);
                *(uint128_u *)v103 = v_add32x4(v_lshr32x4(v_add32x4(v102, *(uint128_u *)v103), 1), v101);
                v107 = v103 + 16;
                *(uint128_u *)v107 = v_add32x4(v_lshr32x4(v_add32x4(v102, *(uint128_u *)v107), 1), v101);
                v103 = v103 + 64;
                v104 = v104 - 1;
            } while (v104 != 0);
            v2 = v98;
        }
    }
    if (v2 != 0) {
        v108 = sub_1411883c0((void *)a1 + 0xa004, 256);
        v109 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v108 < v109) {
            v2 = v109;
        } else {
            v110 = *(uint32_u *)&g_142519dd4;
            v111 = *(uint32_u *)&g_1423985c8;
            v112 = ((uint128_t)v110 << 96) | (((uint128_t)v110 << 64) | (((uint64_t)v110 << 32) | v110));
            v113 = ((uint128_t)v111 << 96) | (((uint128_t)v111 << 64) | (((uint64_t)v111 << 32) | v111));
            v114 = (void *)a1 + 0xa024;
            v115 = 16;
            do {
                v116 = v114 - 32;
                *(uint128_u *)v116 = v_add32x4(v_lshr32x4(v_add32x4(v113, *(uint128_u *)v116), 1), v112);
                v117 = v114 - 16;
                *(uint128_u *)v117 = v_add32x4(v_lshr32x4(v_add32x4(v113, *(uint128_u *)v117), 1), v112);
                *(uint128_u *)v114 = v_add32x4(v_lshr32x4(v_add32x4(v113, *(uint128_u *)v114), 1), v112);
                v118 = v114 + 16;
                *(uint128_u *)v118 = v_add32x4(v_lshr32x4(v_add32x4(v113, *(uint128_u *)v118), 1), v112);
                v114 = v114 + 64;
                v115 = v115 - 1;
            } while (v115 != 0);
            v2 = v109;
        }
    }
L_b54:
    v119 = (void *)a1 + 0xa404;
    v120 = 4;
    do {
        if (v2 == 0) goto continue_b60;
        v121 = sub_1411883c0(v119, 256);
        v122 = *(uint32_u *)&g_1423985cc;
        if ((uint32_t)v121 < v122) {
            v2 = v122;
            goto continue_b60;
        }
        v123 = *(uint32_u *)&g_142519dd4;
        v124 = *(uint32_u *)&g_1423985c8;
        v125 = ((uint128_t)v123 << 96) | (((uint128_t)v123 << 64) | (((uint64_t)v123 << 32) | v123));
        v126 = ((uint128_t)v124 << 96) | (((uint128_t)v124 << 64) | (((uint64_t)v124 << 32) | v124));
        v127 = v119 + 32;
        v128 = 16;
        do {
            v129 = v127 - 32;
            *(uint128_u *)v129 = v_add32x4(v_lshr32x4(v_add32x4(v126, *(uint128_u *)v129), 1), v125);
            v130 = v127 - 16;
            *(uint128_u *)v130 = v_add32x4(v_lshr32x4(v_add32x4(v126, *(uint128_u *)v130), 1), v125);
            *(uint128_u *)v127 = v_add32x4(v_lshr32x4(v_add32x4(v126, *(uint128_u *)v127), 1), v125);
            v131 = v127 + 16;
            *(uint128_u *)v131 = v_add32x4(v_lshr32x4(v_add32x4(v126, *(uint128_u *)v131), 1), v125);
            v127 = v127 + 64;
            v128 = v128 - 1;
        } while (v128 != 0);
        v2 = v122;
    continue_b60:
        v119 = v119 + 1024;
        v120 = v120 - 1;
    } while (v120 != 0);
    if (v2 == 0) {
        return;
    }
    v132 = sub_1411883c0((void *)a1 + 0xc408, 256);
    v133 = *(uint32_u *)&g_1423985cc;
    if ((uint32_t)v132 >= v133) {
        v134 = *(uint32_u *)&g_142519dd4;
        v135 = *(uint32_u *)&g_1423985c8;
        v136 = ((uint128_t)v134 << 96) | (((uint128_t)v134 << 64) | (((uint64_t)v134 << 32) | v134));
        v137 = ((uint128_t)v135 << 96) | (((uint128_t)v135 << 64) | (((uint64_t)v135 << 32) | v135));
        v138 = (void *)a1 + 0xc428;
        v139 = 16;
        do {
            v140 = v138 - 32;
            *(uint128_u *)v140 = v_add32x4(v_lshr32x4(v_add32x4(v137, *(uint128_u *)v140), 1), v136);
            v141 = v138 - 16;
            *(uint128_u *)v141 = v_add32x4(v_lshr32x4(v_add32x4(v137, *(uint128_u *)v141), 1), v136);
            *(uint128_u *)v138 = v_add32x4(v_lshr32x4(v_add32x4(v137, *(uint128_u *)v138), 1), v136);
            v142 = v138 + 16;
            *(uint128_u *)v142 = v_add32x4(v_lshr32x4(v_add32x4(v137, *(uint128_u *)v142), 1), v136);
            v138 = v138 + 64;
            v139 = v139 - 1;
        } while (v139 != 0);
    }
    if (v133 != 0) {
        v143 = sub_1411883c0((void *)a1 + 0xc808, 256);
        if ((uint32_t)v143 >= *(uint32_u *)&g_1423985cc) {
            v144 = *(uint32_u *)&g_142519dd4;
            v145 = *(uint32_u *)&g_1423985c8;
            v146 = ((uint128_t)v144 << 96) | (((uint128_t)v144 << 64) | (((uint64_t)v144 << 32) | v144));
            v147 = ((uint128_t)v145 << 96) | (((uint128_t)v145 << 64) | (((uint64_t)v145 << 32) | v145));
            v148 = (void *)a1 + 0xc828;
            v149 = 16;
            do {
                v150 = v148 - 32;
                *(uint128_u *)v150 = v_add32x4(v_lshr32x4(v_add32x4(v147, *(uint128_u *)v150), 1), v146);
                v151 = v148 - 16;
                *(uint128_u *)v151 = v_add32x4(v_lshr32x4(v_add32x4(v147, *(uint128_u *)v151), 1), v146);
                *(uint128_u *)v148 = v_add32x4(v_lshr32x4(v_add32x4(v147, *(uint128_u *)v148), 1), v146);
                v152 = v148 + 16;
                *(uint128_u *)v152 = v_add32x4(v_lshr32x4(v_add32x4(v147, *(uint128_u *)v152), 1), v146);
                v148 = v148 + 64;
                v149 = v149 - 1;
            } while (v149 != 0);
        }
    }
    return;
}
