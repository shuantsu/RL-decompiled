/* sub_1410cf690 @ 0x1410cf690
 * 1887 bytes, 52 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cf6e9 memset (import)
 * structure: 25 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410cf690(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cf690_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf690_3) == 16, "");

struct s_1410cf690_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf690_2) == 16, "");

struct s_1410cf690_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf690_32) == 20, "");

// 0x1410cf690 sub_1410cf690 (1887 bytes)
// likely: that there is no result (heuristic)
void sub_1410cf690(void *a1, uint32_t a2, struct s_1410cf690_2 *a3, struct s_1410cf690_3 *a4)
{
    uint32_t v1, v3, v4, v5, v8, v12, v22, v23, v24, v25, v26, v57, v58, v59, v91, v92, v93, v94, v95,
        v101, v116, v117, v118, v119, v126, v127, v129;
    uint64_t v2, v7, v13, v33, v34, v35, v37, v39, v41, v60, v79, v80, v81, v83, v96, v102, v120, v121,
        v128, v130;
    void *v6, *v9, *v10, *v15, *v17, *v20, *v70, *v72, *v76, *v107;
    uint128_t v11, v14, v16, v18, v21, v27, v28, v29, v30, v31, v32, v36, v38, v40, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v73, v74, v75, v77, v78, v82, v84, v85, v86, v87, v88, v89, v90, v97, v98, v99, v100,
        v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v122, v123, v124, v125;
    struct s_1410cf690_32 *v19;

    v1 = a4->f0xc_32;
    v2 = a2;
    v3 = a2 & 3;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = 4 - v3;
        if (v1 == 0) {
            v4 = v1;
        } else {
            v6 = a1;
            v7 = v1;
            do {
                memset(*(uint64_u *)v6 + (v2 << 2), 0, (uint64_t)v5 << 2) /* likely */;
                v6 = v6 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
            v4 = a4->f0xc_32;
        }
        v2 = a2 + v5;
    }
    v8 = a3->f0xc_32;
    v9 = (void *)a4->f0x0_64;
    if (((uint8_t)v8 & 4) != 0) {
        if (a3->f0x0_64 + ((((uint32_t)-(int32_t)(((uint8_t)v8 & 2) != 0) & 0x18) + (uint64_t)((v8 & 1) << 5)) << 2) != 0) {
            if (v4 >= 4) {
                for (;;) {
                    v10 = v9 + 16;
                    v11 = *(uint128_u *)v10;
                    v12 = a3->f0xc_32;
                    v13 = a4->f0xc_32 - v4;
                    v14 = *(uint128_u *)v9;
                    v15 = v9 + 32;
                    v16 = *(uint128_u *)v15;
                    v17 = v9 + 48;
                    v18 = *(uint128_u *)v17;
                    if (((uint8_t)v12 & 4) == 0) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_1410cf690_32 *)(a3->f0x0_64 + ((((uint32_t)-(int32_t)(((uint8_t)v12 & 2) != 0) & 0x18) + (uint64_t)((v12 & 1) << 5)) << 2));
                    }
                    v20 = a1 + (v13 << 3);
                    v21 = *(uint128_u *)v20;
                    v22 = v19->f0x0_32;
                    v23 = v19->f0x4_32;
                    v24 = v19->f0x8_32;
                    v25 = v19->f0xc_32;
                    v26 = v19->f0x10_32;
                    v27 = ((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22));
                    v28 = ((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23));
                    v29 = ((uint128_t)v24 << 96) | (((uint128_t)v24 << 64) | (((uint64_t)v24 << 32) | v24));
                    v30 = ((uint128_t)v25 << 96) | (((uint128_t)v25 << 64) | (((uint64_t)v25 << 32) | v25));
                    v31 = ((uint128_t)v26 << 96) | (((uint128_t)v26 << 64) | (((uint64_t)v26 << 32) | v26));
                    v32 = *(uint128_u *)(v20 + 16);
                    if ((uint32_t)v2 == 0) goto continue_b16;
                    v33 = 0;
                    for (;;) {
                        v34 = v33 << 2;
                        v35 = (uint64_t)v21 + v34;
                        v36 = *(uint128_u *)v35;
                        v37 = (uint64_t)v32 + v34;
                        v38 = *(uint128_u *)v37;
                        v39 = (uint64_t)(v21 >> 64) + v34;
                        v40 = *(uint128_u *)v39;
                        v41 = (uint64_t)(v32 >> 64) + v34;
                        v42 = *(uint128_u *)v41;
                        v43 = insert128(v36, (uint64_t)v40, 64, 64);
                        v44 = insert128(v40, (uint64_t)(v36 >> 64), 0, 64);
                        v45 = insert128(v38, (uint64_t)v42, 64, 64);
                        v46 = insert128(v42, (uint64_t)(v38 >> 64), 0, 64);
                        v47 = v_shuffle32x4(v43, v45, 0, 2, 4, 6);
                        v48 = v_shuffle32x4(v43, v45, 1, 3, 5, 7);
                        v49 = v_shuffle32x4(v44, v46, 0, 2, 4, 6);
                        v50 = v_shuffle32x4(v44, v46, 1, 3, 5, 7);
                        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v29, v11), v_fmul32x4(v28, v14)), v_fmul32x4(v27, v47)), v_fmul32x4(v31, v18)), v_fmul32x4(v30, v16));
                        v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v28, v47), v_fmul32x4(v29, v14)), v_fmul32x4(v27, v48)), v_fmul32x4(v31, v16)), v_fmul32x4(v30, v51));
                        v53 = insert128(v51, (uint64_t)v52, 64, 64);
                        v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v28, v48), v_fmul32x4(v29, v47)), v_fmul32x4(v27, v49)), v_fmul32x4(v31, v51)), v_fmul32x4(v30, v52));
                        v54 = insert128(v52, (uint64_t)(v51 >> 64), 0, 64);
                        v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v28, v49), v_fmul32x4(v29, v48)), v_fmul32x4(v27, v50)), v_fmul32x4(v31, v52)), v_fmul32x4(v30, v18));
                        v55 = insert128(v18, (uint64_t)v16, 64, 64);
                        v56 = insert128(v16, (uint64_t)(v18 >> 64), 0, 64);
                        *(uint128_u *)v35 = v_shuffle32x4(v53, v55, 0, 2, 4, 6);
                        *(uint128_u *)v39 = v_shuffle32x4(v53, v55, 1, 3, 5, 7);
                        *(uint128_u *)v37 = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
                        *(uint128_u *)v41 = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
                        v57 = (uint32_t)v33 + 4;
                        if (v57 < (uint32_t)v2) {
                            v33 = v57;
                            v14 = v50;
                            v11 = v49;
                        } else {
                            v14 = v50;
                            v11 = v49;
                            break;
                        }
                    }
                continue_b16:
                    *(uint128_u *)v9 = v14;
                    v58 = v4 - 4;
                    *(uint128_u *)v10 = v11;
                    *(uint128_u *)v15 = v16;
                    *(uint128_u *)v17 = v18;
                    v9 = v9 + 64;
                    if (v58 > 3) {
                        v4 = v58;
                    } else {
                        v4 = v58;
                        break;
                    }
                }
            }
        }
    }
    v59 = a3->f0xc_32;
    if (((uint8_t)v59 & 2) != 0) {
        v60 = a3->f0x0_64 + ((uint64_t)((v59 & 1) << 5) << 2);
        if (v60 != 0) {
            if (v4 >= 2) {
                v61 = *(uint128_u *)v9;
                v62 = *(uint128_u *)v60;
                v63 = *(uint128_u *)(v60 + 16);
                v64 = *(uint128_u *)(v60 + 32);
                v65 = *(uint128_u *)(v60 + 48);
                v66 = *(uint128_u *)(v60 + 64);
                v67 = *(uint128_u *)(v60 + 80);
                v68 = v_shuffle32x4(v61, v61, 0, 4, 1, 5);
                v69 = *(uint128_u *)(a1 + ((uint64_t)(a4->f0xc_32 - v4) << 3));
                v70 = v9 + 16;
                v71 = *(uint128_u *)v70;
                v72 = v9 + 32;
                v73 = *(uint128_u *)v72;
                v74 = v_shuffle32x4(v71, v71, 0, 4, 1, 5);
                v75 = v_shuffle32x4(v73, v73, 0, 4, 1, 5);
                v76 = v9 + 48;
                v77 = *(uint128_u *)v76;
                v78 = v_shuffle32x4(v77, v77, 0, 4, 1, 5);
                if ((uint32_t)v2 != 0) {
                    v79 = 0;
                    for (;;) {
                        v80 = v79 << 2;
                        v81 = (uint64_t)v69 + v80;
                        v82 = *(uint128_u *)v81;
                        v83 = (uint64_t)(v69 >> 64) + v80;
                        v84 = *(uint128_u *)v83;
                        v85 = insert128(v82, (uint64_t)v84, 64, 64);
                        v86 = insert128(v84, (uint64_t)(v82 >> 64), 0, 64);
                        v87 = v_shuffle32x4(v85, v85, 0, 0, 6, 6);
                        v88 = v_shuffle32x4(v86, v86, 0, 0, 6, 6);
                        v89 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v65, v74), v_fmul32x4(v64, v68)), v_fmul32x4(v62, v85)), v_fmul32x4(v63, v87)), v_fmul32x4(v66, v75)), v_fmul32x4(v67, v78));
                        v68 = v_shuffle32x4(v86, v86, 1, 1, 7, 7);
                        v90 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 7, 7), v64), v_fmul32x4(v65, v87)), v_fmul32x4(v62, v86)), v_fmul32x4(v63, v88)), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 1, 7, 7), v66)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 6, 6), v67));
                        v78 = v_shuffle32x4(v90, v90, 0, 0, 6, 6);
                        *(uint128_u *)v81 = insert128(v89, (uint64_t)v90, 64, 64);
                        v75 = v_shuffle32x4(v90, v90, 1, 1, 7, 7);
                        *(uint128_u *)v83 = insert128(v90, (uint64_t)(v89 >> 64), 0, 64);
                        v91 = (uint32_t)v79 + 4;
                        if (v91 < (uint32_t)v2) {
                            v79 = v91;
                            v74 = v88;
                        } else {
                            v74 = v88;
                            break;
                        }
                    }
                }
                *(uint32_u *)v9 = v68;
                *(uint32_u *)v70 = v74;
                *(uint32_u *)v72 = v75;
                *(uint32_u *)v76 = v78;
                *(uint32_u *)(v9 + 4) = (uint32_t)(v68 >> 64);
                *(uint32_u *)(v9 + 20) = (uint32_t)(v74 >> 64);
                *(uint32_u *)(v9 + 36) = (uint32_t)(v75 >> 64);
                *(uint32_u *)(v9 + 52) = (uint32_t)(v78 >> 64);
                v4 = v4 - 2;
            }
        }
    }
    if ((a3->f0xc_8 & 1) == 0) {
        return;
    }
    if (a3->f0x0_64 == 0 || v4 == 0) {
        return;
    }
    do {
        v92 = a4->f0xc_32;
        v93 = v92 - v4;
        v94 = v93 >> 2;
        v95 = v93 & 3;
        if (v92 - 1 != v93 || ((uint8_t)v92 & 1) == 0) {
            v96 = a4->f0x0_64 + (((v94 << 4) + (uint64_t)v95) << 2);
            v97 = *(uint32_u *)v96;
            v98 = *(uint32_u *)(v96 + 16);
            v99 = *(uint32_u *)(v96 + 32);
            v100 = *(uint32_u *)(v96 + 48);
        } else {
            if (v92 == 1 || v95 < 2) {
                v101 = v94;
            } else {
                v101 = v94 + 1;
            }
            v102 = a4->f0x0_64 + ((uint64_t)(v101 << 4) << 2);
            v97 = *(uint32_u *)v102;
            v98 = *(uint32_u *)(v102 + 4);
            v99 = *(uint32_u *)(v102 + 8);
            v100 = *(uint32_u *)(v102 + 12);
        }
        v103 = v_shuffle32x4(v97, v97, 0, 0, 4, 4);
        v104 = v_shuffle32x4(v98, v98, 0, 0, 4, 4);
        v105 = v_shuffle32x4(v99, v99, 0, 0, 4, 4);
        v106 = v_shuffle32x4(v100, v100, 0, 0, 4, 4);
        if ((a3->f0xc_8 & 1) == 0) {
            v107 = NULL;
        } else {
            v107 = (void *)a3->f0x0_64;
        }
        v108 = *(uint128_u *)v107;
        v109 = *(uint128_u *)(v107 + 16);
        v110 = *(uint128_u *)(v107 + 32);
        v111 = *(uint128_u *)(v107 + 48);
        v112 = *(uint128_u *)(v107 + 64);
        v113 = *(uint128_u *)(v107 + 80);
        v114 = *(uint128_u *)(v107 + 96);
        v115 = *(uint128_u *)(v107 + 112);
        if ((uint32_t)v2 == 0) {
            v116 = v103;
            v117 = v104;
            v118 = v105;
            v119 = v106;
        } else {
            v120 = 0;
            do {
                v121 = *(uint64_u *)(a1 + ((uint64_t)v93 << 3)) + (v120 << 2);
                v122 = *(uint128_u *)v121;
                v123 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
                v124 = v_shuffle32x4(v122, v122, 3, 3, 7, 7);
                v125 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v122, v108), v_fmul32x4(v103, v112)), v_fmul32x4(v104, v113)), v_fmul32x4(v109, v123)), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v110)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 4, 4), v111)), v_fmul32x4(v105, v114)), v_fmul32x4(v106, v115));
                *(uint128_u *)v121 = v125;
                v126 = (uint32_t)v120 + 4;
                v105 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
                v106 = v_shuffle32x4(v125, v125, 2, 2, 6, 6);
                v103 = v124;
                v104 = v123;
                v120 = v126;
            } while (v126 < (uint32_t)v2);
            v116 = v124;
            v117 = v123;
            v118 = v105;
            v119 = v106;
        }
        v127 = a4->f0xc_32;
        if (v127 - 1 != v93 || ((uint8_t)v127 & 1) == 0) {
            v128 = ((v94 << 4) + (uint64_t)v95) << 2;
            *(uint32_u *)(a4->f0x0_64 + v128) = v116;
            *(uint32_u *)(a4->f0x0_64 + v128 + 16) = v117;
            *(uint32_u *)(a4->f0x0_64 + v128 + 32) = v118;
            *(uint32_u *)(a4->f0x0_64 + v128 + 48) = v119;
        } else {
            if (v127 == 1 || v95 < 2) {
                v129 = v94;
            } else {
                v129 = v94 + 1;
            }
            v130 = (uint64_t)(v129 << 4) << 2;
            *(uint32_u *)(a4->f0x0_64 + v130) = v116;
            *(uint32_u *)(a4->f0x0_64 + v130 + 4) = v117;
            *(uint32_u *)(a4->f0x0_64 + v130 + 8) = v118;
            *(uint32_u *)(a4->f0x0_64 + v130 + 12) = v119;
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
