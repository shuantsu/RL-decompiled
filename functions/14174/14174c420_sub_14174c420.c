/* sub_14174c420 @ 0x14174c420
 * 2677 bytes, 133 blocks, 702 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174c4e8 sub_14174e910
 *   0x14174c53f (indirect)
 *   0x14174c584 sub_14174e770
 *   0x14174c650 sub_14174ee30
 *   0x14174c6e4 (indirect)
 *   0x14174c717 (indirect)
 *   0x14174c7d6 sub_14174e830
 *   0x14174c817 (indirect)
 *   0x14174c845 sub_14174e770
 *   0x14174c901 sub_14174ed30
 *   0x14174c997 (indirect)
 *   0x14174c9c5 sub_14174e770
 *   0x14174cac5 (indirect)
 *   0x14174cb23 (indirect)
 *   0x14174cc18 (indirect)
 *   0x14174cc5a sub_14174e770
 *   0x14174cd48 sub_14174ea40
 *   0x14174cdad (indirect)
 *   0x14174cdf3 sub_14174e770
 * structure: 76 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14174c420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174c420_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174c420_1) == 576, "");

struct s_14174c420_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64; /* struct s_14174ea40_1 * */
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174c420_0) == 584, "");

struct s_14174ea40_1; /* likely: accessed elsewhere (types.h) */

// 0x14174c420 sub_14174c420 (2677 bytes)
// likely: the result (heuristic)
uint64_t sub_14174c420(struct s_14174c420_0 *a1, struct s_14174c420_1 *a2)
{
    int32_t v1, v54, v55, v69, v94, v135, v153;
    void *v2, *v3, *v4, *v5, *v6, *v13, *v15, *v16, *v24, *v25, *v26, *v29, *v36, *v37, *v39, *v41, *v42,
        *v44, *v46, *v48, *v57, *v62, *v64, *v71, *v80, *v81, *v83, *v84, *v87, *v89, *v96, *v107, *v110,
        *v111, *v112, *v113, *v114, *v115, *v117, *v119, *v121, *v122, *v123, *v125, *v128, *v130, *v144,
        *v146;
    uint64_t v7, v10, v11, v12, v14, v18, v19, v20, v21, v22, v23, v27, v28, v30, v38, v40, v43, v45,
        v47, v50, v51, v53, v56, v58, v60, v61, v63, v66, v67, v70, v72, v73, v74, v76, v82, v85, v86,
        v88, v91, v92, v95, v97, v98, v99, v100, v108, v109, v116, v118, v120, v124, v126, v127, v129,
        v132, v133, v136, v139, v142, v143, v145, v148, v149, v151, v154, v155, v156;
    uint32_t v8, v9, v31, v32, v33, v34, v35, v59, v68, v75, v78, v79, v93, v103, v104, v105, v106, v134,
        v140, v141, v152;
    int64_t v17, v49, v52, v65, v90, v131, v137, v147, v150, v157;
    bool v77, v101, v102;
    struct s_14174ea40_1 *v138;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    v1 = a2->f0x0_32;
    a1->f0x0_32 = v1;
    a1->f0x4_32 = a2->f0x4_32;
    shadow_0 = 0;
    if (v1 >= 1) {
        v2 = (void *)a1 + 16;
        do {
            v3 = v2 + ((uint64_t)a2 - (uint64_t)a1);
            v4 = v3 - 8;
            v5 = *(ptr_u *)v2;
            v6 = v2 - 8;
            v7 = *(uint64_u *)v6;
            v8 = (int64_t)(*(uint64_u *)v3 - *(uint64_u *)v4) / 20;
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0;
            local_48 = 0;
            v9 = (int64_t)((uint64_t)v5 - v7) / 20;
            if (v8 <= v9) {
                if (v8 < v9) {
                    v10 = (int64_t)mulhi_s64((uint64_t)v5 - (v7 + (uint64_t)v8 * 20), 0x9999999999999999) >> 3;
                    *(uint64_u *)v2 = *(uint64_u *)v2 + (v10 + (v10 >> 63)) * 20;
                }
            } else {
                sub_14174e910(v6, v5, v8 - v9, local_58);
            }
            v11 = *(uint64_u *)v6;
            if (v11 == *(uint64_u *)v2) {
                if (v11 != 0) {
                    v12 = *(uint64_u *)(v11 - 8);
                    if (v12 != 0) {
                        v13 = *(ptr_u *)&g_1425578d0;
                        VCALL(v13, 5)(v13, v12) /* likely */;
                    }
                }
                *(uint64_u *)v6 = 0;
                *(uint64_u *)v2 = 0;
                *(uint64_u *)(v2 + 8) = 0;
            }
            v14 = *(uint64_u *)v2;
            v15 = v2 + 8;
            if (*(uint64_u *)v15 > v14) {
                v16 = *(ptr_u *)v6;
                v17 = (int64_t)(v14 - (uint64_t)v16) / 20;
                v18 = sub_14174e770(v16, (uint64_t)(uint32_t)v17 * 20, 16);
                *(uint64_u *)v6 = v18;
                v19 = v18 + v17 * 20;
                *(uint64_u *)v2 = v19;
                *(uint64_u *)v15 = v19;
            }
            if ((int32_t)v8 >= 1) {
                v20 = 0;
                v21 = (int32_t)v8;
                do {
                    v20 = v20 + 20;
                    v22 = *(uint64_u *)v4 + v20;
                    v23 = v20 + *(uint64_u *)v6;
                    *(uint128_u *)(v23 - 20) = *(uint128_u *)(v22 - 20);
                    *(uint32_u *)(v23 - 4) = *(uint32_u *)(v22 - 4);
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            v24 = v2 + 240;
            v25 = *(ptr_u *)v24;
            v26 = v2 + 232;
            v27 = *(uint64_u *)v26;
            v28 = (uint64_t)v25 - v27;
            v29 = v3 + 232;
            v30 = (int64_t)v28 >> 2;
            v31 = (uint32_t)((*(uint64_u *)(v3 + 240) - *(uint64_u *)v29) >> 2);
            if (v31 <= (uint32_t)(v28 >> 2)) {
                if (v31 < (uint32_t)(v28 >> 2)) {
                    *(uint64_u *)v24 = *(uint64_u *)v24 + (-((int64_t)((uint64_t)v25 - (v27 + ((uint64_t)v31 << 2))) >> 2) << 2);
                }
            } else {
                v32 = v31 - (uint32_t)(v28 >> 2);
                shadow_2 = v32;
                if (v31 != (uint32_t)(v28 >> 2)) {
                    if (v27 != 0) {
                        v33 = (int64_t)(*(uint64_u *)(v2 + 248) - v27) >> 2;
                    } else {
                        v33 = 0;
                    }
                    v34 = v30 + v32;
                    if (v33 >= v34) {
                        v35 = v32;
                    } else {
                        sub_14174ee30(v26, v34 << 1);
                        v25 = (void *)(*(uint64_u *)v26 + (v30 << 2));
                        v35 = shadow_2;
                    }
                    v36 = *(ptr_u *)v24;
                    v37 = v25 - 4;
                    v38 = v35;
                    v39 = v36 - 4;
                    v40 = v38 << 2;
                    v41 = v36 + (v40 - 4);
                    while (v39 != v37) {
                        v42 = v39 - 4;
                        *(uint32_u *)v41 = *(uint32_u *)v39;
                        v39 = v42;
                        v41 = v41 - 4;
                    }
                    if (v35 != 0) {
                        while (v38 != 0) {
                            *(uint32_u *)v25 = 0;
                            v38 = v38 - 1;
                            v25 = v25 + 4;
                        }
                    }
                    *(uint64_u *)v24 = *(uint64_u *)v24 + v40;
                }
            }
            v43 = *(uint64_u *)v26;
            if (v43 == *(uint64_u *)v24) {
                if (v43 != 0) {
                    v44 = *(ptr_u *)&g_1425578d0;
                    VCALL(v44, 5)(v44, v43) /* likely */;
                }
                *(uint64_u *)v26 = 0;
                *(uint64_u *)v24 = 0;
                *(uint64_u *)(v2 + 248) = 0;
            }
            v45 = *(uint64_u *)v24;
            v46 = v2 + 248;
            if (*(uint64_u *)v46 > v45) {
                v47 = *(uint64_u *)v26;
                v48 = *(ptr_u *)&g_1425578d0;
                v49 = v45 - v47;
                v50 = VCALL(v48, 4)(v48, v47, (uint64_t)(uint32_t)((uint64_t)v49 >> 2) << 2) /* likely */;
                *(uint64_u *)v26 = v50;
                v51 = v50 + (v49 >> 2 << 2);
                *(uint64_u *)v24 = v51;
                *(uint64_u *)v46 = v51;
            }
            if ((int32_t)v31 < 1) goto continue_14174c759;
            v52 = 0;
            do {
                v53 = v52 << 2;
                *(uint32_u *)(*(uint64_u *)v26 + v53) = *(uint32_u *)(*(uint64_u *)v29 + v53);
                v52 = v52 + 1;
            } while (v52 < (int32_t)v31);
        continue_14174c759:
            v54 = shadow_0 + 1;
            v55 = a1->f0x0_32;
            shadow_0 = v54;
            v2 = v2 + 24;
        } while (v54 < v55);
        a2 = *(ptr_u *)shadow_1;
    }
    v56 = a2->f0x208_64 - a2->f0x200_64;
    v57 = (void *)a1->f0x208_64;
    v58 = a1->f0x200_64;
    *(uint32_u *)shadow_1 = 0;
    v59 = (uint32_t)(((uint64_t)v57 - v58) >> 2);
    if ((uint32_t)(v56 >> 2) <= v59) {
        if ((uint32_t)(v56 >> 2) < v59) {
            a1->f0x208_64 = (uint64_t)v57 - (((uint64_t)v57 - (v58 + ((uint64_t)(uint32_t)(v56 >> 2) << 2))) & 0xfffffffffffffffc);
        }
    } else {
        sub_14174e830((void *)a1 + 512, v57, (uint32_t)(v56 >> 2) - v59, shadow_1);
    }
    v60 = a1->f0x200_64;
    if (v60 == a1->f0x208_64) {
        if (v60 != 0) {
            v61 = *(uint64_u *)(v60 - 8);
            if (v61 != 0) {
                v62 = *(ptr_u *)&g_1425578d0;
                VCALL(v62, 5)(v62, v61) /* likely */;
            }
        }
        a1->f0x200_64 = 0;
        a1->f0x208_64 = 0;
        a1->f0x210_64 = 0;
    }
    v63 = a1->f0x208_64;
    if (a1->f0x210_64 > v63) {
        v64 = (void *)a1->f0x200_64;
        v65 = v63 - (uint64_t)v64;
        v66 = sub_14174e770(v64, (uint64_t)(uint32_t)((uint64_t)v65 >> 2) << 2, 16);
        a1->f0x200_64 = v66;
        v67 = v66 + (v65 >> 2 << 2);
        a1->f0x208_64 = v67;
        a1->f0x210_64 = v67;
    }
    if ((int32_t)(uint32_t)((a2->f0x208_64 - a2->f0x200_64) >> 2) >= 1) {
        v68 = 0;
        do {
            v69 = v68 + 1;
            v70 = (uint64_t)v68 << 2;
            *(uint32_u *)(a1->f0x200_64 + v70) = *(uint32_u *)(a2->f0x200_64 + v70);
            v68 = v69;
        } while ((int32_t)v68 < (int32_t)(uint32_t)((a2->f0x208_64 - a2->f0x200_64) >> 2));
    }
    v71 = (void *)a1->f0x220_64;
    v72 = a1->f0x218_64;
    v73 = (uint64_t)v71 - v72;
    v74 = (int64_t)v73 >> 2;
    v75 = (uint32_t)((a2->f0x220_64 - a2->f0x218_64) >> 2);
    if (v75 <= (uint32_t)(v73 >> 2)) {
        if (v75 < (uint32_t)(v73 >> 2)) {
            a1->f0x220_64 = (uint64_t)v71 - (((uint64_t)v71 - (v72 + ((uint64_t)v75 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v76 = v75 - (uint32_t)(v73 >> 2);
        v77 = v75 == (uint32_t)(v73 >> 2);
        if (!v77) {
            if (v72 != 0) {
                v78 = (int64_t)(a1->f0x228_64 - v72) >> 2;
            } else {
                v78 = 0;
            }
            v79 = v74 + v76;
            if (v78 < v79) {
                sub_14174ed30((void *)a1 + 536, v79 << 1);
                v71 = (void *)(a1->f0x218_64 + (v74 << 2));
            }
            v80 = v71 - 4;
            v81 = (void *)(a1->f0x220_64 - 4);
            v82 = v76 << 2;
            v83 = v81 + v82;
            while (v81 != v80) {
                v84 = v81 - 4;
                *(uint32_u *)v83 = *(uint32_u *)v81;
                v81 = v84;
                v83 = v83 - 4;
            }
            if (!v77) {
                while (v76 != 0) {
                    *(uint32_u *)v71 = 0;
                    v76 = v76 - 1;
                    v71 = v71 + 4;
                }
            }
            a1->f0x220_64 = a1->f0x220_64 + v82;
        }
    }
    v85 = a1->f0x218_64;
    if (v85 == a1->f0x220_64) {
        if (v85 != 0) {
            v86 = *(uint64_u *)(v85 - 8);
            if (v86 != 0) {
                v87 = *(ptr_u *)&g_1425578d0;
                VCALL(v87, 5)(v87, v86) /* likely */;
            }
        }
        a1->f0x218_64 = 0;
        a1->f0x220_64 = 0;
        a1->f0x228_64 = 0;
    }
    v88 = a1->f0x220_64;
    if (a1->f0x228_64 > v88) {
        v89 = (void *)a1->f0x218_64;
        v90 = v88 - (uint64_t)v89;
        v91 = sub_14174e770(v89, (uint64_t)(uint32_t)((uint64_t)v90 >> 2) << 2, 16);
        a1->f0x218_64 = v91;
        v92 = v91 + (v90 >> 2 << 2);
        a1->f0x220_64 = v92;
        a1->f0x228_64 = v92;
    }
    if ((int32_t)(uint32_t)((a2->f0x220_64 - a2->f0x218_64) >> 2) >= 1) {
        v93 = 0;
        do {
            v94 = v93 + 1;
            v95 = (uint64_t)v93 << 2;
            *(uint32_u *)(a1->f0x218_64 + v95) = *(uint32_u *)(a2->f0x218_64 + v95);
            v93 = v94;
        } while ((int32_t)v93 < (int32_t)(uint32_t)((a2->f0x220_64 - a2->f0x218_64) >> 2));
    }
    v96 = (void *)a1->f0x1f0_64;
    v97 = a2->f0x1f0_64 - a2->f0x1e8_64;
    v98 = a1->f0x1e8_64;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v99 = (uint64_t)v96 - v98;
    if ((uint32_t)(v97 >> 4) <= (uint32_t)(v99 >> 4)) {
        if ((uint32_t)(v97 >> 4) < (uint32_t)(v99 >> 4)) {
            a1->f0x1f0_64 = (uint64_t)v96 - (((uint64_t)v96 - (((uint64_t)(uint32_t)(v97 >> 4) << 4) + v98)) & 0xfffffffffffffff0);
        }
    } else {
        v100 = (uint32_t)(v97 >> 4) - (uint32_t)(v99 >> 4);
        v101 = (uint32_t)(v97 >> 4) == (uint32_t)(v99 >> 4);
        if (!v101) {
            v102 = v98 != 0;
            if (v102) {
                v103 = (int64_t)(a1->f0x1f8_64 - v98) >> 4;
            } else {
                v103 = 0;
            }
            v104 = v100 + ((int64_t)v99 >> 4);
            if (v103 < v104) {
                v105 = v104 << 1;
                if (v102) {
                    v106 = (int64_t)(a1->f0x1f8_64 - v98) >> 4;
                } else {
                    v106 = 0;
                }
                if (v106 < v105) {
                    v107 = *(ptr_u *)&g_1425578d0;
                    v108 = (uint64_t)v105 << 4;
                    v109 = VCALL(v107, 2)(v107, v108 + 32, 0) /* likely */;
                    v110 = (void *)((v109 + 32) & 0xfffffffffffffff0);
                    *(uint64_u *)(v110 - 16) = v108;
                    *(uint64_u *)(v110 - 8) = v109;
                    v111 = (void *)a1->f0x1f0_64;
                    v112 = (void *)a1->f0x1e8_64;
                    v113 = v110;
                    while (v112 != v111) {
                        v114 = v112 + 16;
                        *(uint128_u *)v113 = *(uint128_u *)v112;
                        v112 = v114;
                        v113 = v113 + 16;
                    }
                    v115 = (void *)a1->f0x1e8_64;
                    if (v115 != NULL) {
                        v116 = *(uint64_u *)(v115 - 8);
                        if (v116 != 0) {
                            v117 = *(ptr_u *)&g_1425578d0;
                            VCALL(v117, 5)(v117, v116) /* likely */;
                        }
                    }
                    a1->f0x1f8_64 = (uint64_t)v110 + v108;
                    v118 = ((uint64_t)(uint32_t)((a1->f0x1f0_64 - a1->f0x1e8_64) >> 4) << 4) + (uint64_t)v110;
                    a1->f0x1e8_64 = (uint64_t)v110;
                    a1->f0x1f0_64 = v118;
                }
                v96 = (void *)((v99 & 0xfffffffffffffff0) + a1->f0x1e8_64);
            }
            v119 = v96 - 16;
            v120 = v100 << 4;
            v121 = (void *)(a1->f0x1f0_64 - 16);
            v122 = v121 + v120;
            while (v121 != v119) {
                v123 = v121 - 16;
                *(uint128_u *)v122 = *(uint128_u *)v121;
                v121 = v123;
                v122 = v122 - 16;
            }
            if (!v101) {
                *(uint128_u *)v96 = *(uint128_u *)local_58;
                v124 = (v120 - 9) >> 3;
                v125 = v96 + 16;
                while (v124 != 0) {
                    *(uint64_u *)v125 = *(uint64_u *)v96;
                    v124 = v124 - 1;
                    v96 = v96 + 8;
                    v125 = v125 + 8;
                }
            }
            a1->f0x1f0_64 = a1->f0x1f0_64 + v120;
        }
    }
    v126 = a1->f0x1e8_64;
    if (v126 == a1->f0x1f0_64) {
        if (v126 != 0) {
            v127 = *(uint64_u *)(v126 - 8);
            if (v127 != 0) {
                v128 = *(ptr_u *)&g_1425578d0;
                VCALL(v128, 5)(v128, v127) /* likely */;
            }
        }
        a1->f0x1e8_64 = 0;
        a1->f0x1f0_64 = 0;
        a1->f0x1f8_64 = 0;
    }
    v129 = a1->f0x1f0_64;
    if (a1->f0x1f8_64 > v129) {
        v130 = (void *)a1->f0x1e8_64;
        v131 = v129 - (uint64_t)v130;
        v132 = sub_14174e770(v130, (uint64_t)(uint32_t)((uint64_t)v131 >> 4) << 4, 16);
        a1->f0x1e8_64 = v132;
        v133 = v132 + (v131 >> 4 << 4);
        a1->f0x1f0_64 = v133;
        a1->f0x1f8_64 = v133;
    }
    if ((int32_t)(uint32_t)((a2->f0x1f0_64 - a2->f0x1e8_64) >> 4) >= 1) {
        v134 = 0;
        do {
            v135 = v134 + 1;
            v136 = (uint64_t)v134 << 4;
            *(uint128_u *)(a1->f0x1e8_64 + v136) = *(uint128_u *)(a2->f0x1e8_64 + v136);
            v134 = v135;
        } while ((int32_t)v134 < (int32_t)(uint32_t)((a2->f0x1f0_64 - a2->f0x1e8_64) >> 4));
    }
    v137 = a2->f0x238_64 - a2->f0x230_64;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v138 = (struct s_14174ea40_1 *)a1->f0x238_64;
    v139 = a1->f0x230_64;
    v140 = v137 / 12;
    v141 = (int64_t)((uint64_t)v138 - v139) / 12;
    if (v140 <= v141) {
        if (v140 < v141) {
            a1->f0x238_64 = (uint64_t)v138 - (int64_t)((uint64_t)v138 - (v139 + (uint64_t)v140 * 12)) / 12 * 12;
        }
    } else {
        sub_14174ea40((void *)a1 + 560, v138, v140 - v141, local_58);
    }
    v142 = a1->f0x230_64;
    if (v142 == a1->f0x238_64) {
        if (v142 != 0) {
            v143 = *(uint64_u *)(v142 - 8);
            if (v143 != 0) {
                v144 = *(ptr_u *)&g_1425578d0;
                VCALL(v144, 5)(v144, v143) /* likely */;
            }
        }
        a1->f0x230_64 = 0;
        a1->f0x238_64 = 0;
        a1->f0x240_64 = 0;
    }
    v145 = a1->f0x238_64;
    if (a1->f0x240_64 > v145) {
        v146 = (void *)a1->f0x230_64;
        v147 = (int64_t)(v145 - (uint64_t)v146) / 12;
        v148 = sub_14174e770(v146, (uint64_t)(uint32_t)v147 * 12, 16);
        a1->f0x230_64 = v148;
        v149 = v148 + v147 * 12;
        a1->f0x238_64 = v149;
        a1->f0x240_64 = v149;
    }
    v150 = a2->f0x238_64 - a2->f0x230_64;
    if ((int32_t)(v150 / 12) < 1) {
        v151 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v150, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    } else {
        v152 = 0;
        do {
            v153 = v152 + 1;
            v154 = (uint64_t)v152 * 12;
            v155 = a2->f0x230_64 + v154;
            v156 = a1->f0x230_64 + v154;
            *(uint64_u *)v156 = *(uint64_u *)v155;
            *(uint32_u *)(v156 + 8) = *(uint32_u *)(v155 + 8);
            v157 = a2->f0x238_64 - a2->f0x230_64;
            v152 = v153;
        } while ((int32_t)v152 < (int32_t)(v157 / 12));
        v151 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v157, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    }
    return v151;
}
