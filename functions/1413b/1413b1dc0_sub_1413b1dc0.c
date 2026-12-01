/* sub_1413b1dc0 @ 0x1413b1dc0
 * 4284 bytes, 241 blocks, 1133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b1e4d sub_1413b3670
 *   0x1413b1e79 memmove (import)
 *   0x1413b1efd sub_1413b3670
 *   0x1413b1f29 memmove (import)
 *   0x1413b1fad sub_1413b3670
 *   0x1413b1fd9 memmove (import)
 *   0x1413b205d sub_1413b3670
 *   0x1413b2089 memmove (import)
 *   0x1413b210d sub_1413b3670
 *   0x1413b2139 memmove (import)
 *   0x1413b21bd sub_1413b3670
 *   0x1413b21e9 memmove (import)
 *   0x1413b226d sub_1413b3670
 *   0x1413b2299 memmove (import)
 *   0x1413b231d sub_1413b3670
 *   0x1413b2349 memmove (import)
 *   0x1413b23cd sub_1413b3670
 *   0x1413b23f9 memmove (import)
 *   0x1413b247d sub_1413b3670
 *   0x1413b24a9 memmove (import)
 *   0x1413b252d sub_1413b3670
 *   0x1413b2559 memmove (import)
 *   0x1413b25dd sub_1413b3670
 *   0x1413b2609 memmove (import)
 *   0x1413b268d sub_1413b3670
 *   0x1413b26b9 memmove (import)
 *   0x1413b273d sub_1413b3670
 *   0x1413b2769 memmove (import)
 *   0x1413b27ed sub_1413b3670
 *   0x1413b2819 memmove (import)
 *   0x1413b289d sub_1413b3670
 *   0x1413b28c9 memmove (import)
 *   0x1413b294d sub_1413b3670
 *   0x1413b2979 memmove (import)
 *   0x1413b29fd sub_1413b3670
 *   0x1413b2a29 memmove (import)
 *   0x1413b2aad sub_1413b3670
 *   0x1413b2ad9 memmove (import)
 *   0x1413b2b5d sub_1413b3670
 *   0x1413b2b89 memmove (import)
 *   0x1413b2c0d sub_1413b3670
 *   0x1413b2c39 memmove (import)
 *   0x1413b2cbd sub_1413b3670
 *   0x1413b2ce9 memmove (import)
 *   0x1413b2d6d sub_1413b3670
 *   0x1413b2d99 memmove (import)
 *   0x1413b2e1d sub_1413b3670
 *   0x1413b2e49 memmove (import)
 * structure: 120 ifs, 0 switches, 24 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f810 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413b1dc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f810; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x1413b1dc0 sub_1413b1dc0 (4284 bytes)
// likely: the result (heuristic)
struct class_14200f810 *sub_1413b1dc0(struct class_14200f810 *this)
{
    int64_t v1, v4, v9, v12, v17, v20, v25, v28, v33, v36, v41, v44, v49, v52, v57, v60, v65, v68, v73,
        v76, v81, v84, v89, v92, v97, v100, v105, v108, v113, v116, v121, v124, v129, v132, v137, v140,
        v145, v148, v153, v156, v161, v164, v169, v172, v177, v180, v185, v188;
    uint64_t v2, v5, v6, v7, v8, v10, v13, v14, v15, v16, v18, v21, v22, v23, v24, v26, v29, v30, v31,
        v32, v34, v37, v38, v39, v40, v42, v45, v46, v47, v48, v50, v53, v54, v55, v56, v58, v61, v62,
        v63, v64, v66, v69, v70, v71, v72, v74, v77, v78, v79, v80, v82, v85, v86, v87, v88, v90, v93,
        v94, v95, v96, v98, v101, v102, v103, v104, v106, v109, v110, v111, v112, v114, v117, v118, v119,
        v120, v122, v125, v126, v127, v128, v130, v133, v134, v135, v136, v138, v141, v142, v143, v144,
        v146, v149, v150, v151, v152, v154, v157, v158, v159, v160, v162, v165, v166, v167, v168, v170,
        v173, v174, v175, v176, v178, v181, v182, v183, v184, v186, v189, v190, v191, v192;
    void *v3, *v11, *v19, *v27, *v35, *v43, *v51, *v59, *v67, *v75, *v83, *v91, *v99, *v107, *v115, *v123,
        *v131, *v139, *v147, *v155, *v163, *v171, *v179, *v187;
    uint8_t local_18[16];

    v1 = this->f0x20_64;
    *(uint32_u *)local_18 = 2;
    *(uint64_u *)&local_18[4] = 16;
    *(uint32_u *)&local_18[12] = 0;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x18_64;
        v2 = 0;
        do {
            v4 = v1 >> 1;
            v5 = v4 + v2;
            if ((int32_t)(*(uint32_u *)(v3 + (v5 << 4) + 4) - 16) > -1) {
                v1 = v4;
            } else {
                v1 = v1 + (-1 - v4);
                v2 = v5 + 1;
            }
        } while (v1 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v6 = this->f0x20_64;
    if (v2 < v6 - 1) {
        v7 = (v2 << 4) + this->f0x18_64;
        memmove(v7 + 16, v7, ((v6 - v2) << 4) - 16) /* likely */;
    }
    v8 = (v2 << 4) + this->f0x18_64;
    if (v8 != 0) {
        *(uint128_u *)v8 = *(uint128_u *)local_18;
    }
    v9 = this->f0x20_64;
    *(uint32_u *)local_18 = 3;
    *(uint64_u *)&local_18[4] = 16;
    *(uint32_u *)&local_18[12] = 1;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v11 = (void *)this->f0x18_64;
        v10 = 0;
        do {
            v12 = v9 >> 1;
            v13 = v12 + v10;
            if ((int32_t)(*(uint32_u *)(v11 + (v13 << 4) + 4) - 16) > -1) {
                v9 = v12;
            } else {
                v9 = v9 + (-1 - v12);
                v10 = v13 + 1;
            }
        } while (v9 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v14 = this->f0x20_64;
    if (v10 < v14 - 1) {
        v15 = (v10 << 4) + this->f0x18_64;
        memmove(v15 + 16, v15, ((v14 - v10) << 4) - 16) /* likely */;
    }
    v16 = (v10 << 4) + this->f0x18_64;
    if (v16 != 0) {
        *(uint128_u *)v16 = *(uint128_u *)local_18;
    }
    v17 = this->f0x20_64;
    *(uint32_u *)local_18 = 6;
    *(uint64_u *)&local_18[4] = 38;
    *(uint32_u *)&local_18[12] = 0;
    if (v17 < 1) {
        v18 = 0;
    } else {
        v19 = (void *)this->f0x18_64;
        v18 = 0;
        do {
            v20 = v17 >> 1;
            v21 = v20 + v18;
            if ((int32_t)(*(uint32_u *)(v19 + (v21 << 4) + 4) - 38) > -1) {
                v17 = v20;
            } else {
                v17 = v17 + (-1 - v20);
                v18 = v21 + 1;
            }
        } while (v17 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v22 = this->f0x20_64;
    if (v18 < v22 - 1) {
        v23 = (v18 << 4) + this->f0x18_64;
        memmove(v23 + 16, v23, ((v22 - v18) << 4) - 16) /* likely */;
    }
    v24 = (v18 << 4) + this->f0x18_64;
    if (v24 != 0) {
        *(uint128_u *)v24 = *(uint128_u *)local_18;
    }
    v25 = this->f0x20_64;
    *(uint32_u *)local_18 = 7;
    *(uint64_u *)&local_18[4] = 40;
    *(uint32_u *)&local_18[12] = 0;
    if (v25 < 1) {
        v26 = 0;
    } else {
        v27 = (void *)this->f0x18_64;
        v26 = 0;
        do {
            v28 = v25 >> 1;
            v29 = v28 + v26;
            if ((int32_t)(*(uint32_u *)(v27 + (v29 << 4) + 4) - 40) > -1) {
                v25 = v28;
            } else {
                v25 = v25 + (-1 - v28);
                v26 = v29 + 1;
            }
        } while (v25 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v30 = this->f0x20_64;
    if (v26 < v30 - 1) {
        v31 = (v26 << 4) + this->f0x18_64;
        memmove(v31 + 16, v31, ((v30 - v26) << 4) - 16) /* likely */;
    }
    v32 = (v26 << 4) + this->f0x18_64;
    if (v32 != 0) {
        *(uint128_u *)v32 = *(uint128_u *)local_18;
    }
    v33 = this->f0x20_64;
    *(uint32_u *)local_18 = 4;
    *(uint64_u *)&local_18[4] = 37;
    *(uint32_u *)&local_18[12] = 0;
    if (v33 < 1) {
        v34 = 0;
    } else {
        v35 = (void *)this->f0x18_64;
        v34 = 0;
        do {
            v36 = v33 >> 1;
            v37 = v36 + v34;
            if ((int32_t)(*(uint32_u *)(v35 + (v37 << 4) + 4) - 37) > -1) {
                v33 = v36;
            } else {
                v33 = v33 + (-1 - v36);
                v34 = v37 + 1;
            }
        } while (v33 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v38 = this->f0x20_64;
    if (v34 < v38 - 1) {
        v39 = (v34 << 4) + this->f0x18_64;
        memmove(v39 + 16, v39, ((v38 - v34) << 4) - 16) /* likely */;
    }
    v40 = (v34 << 4) + this->f0x18_64;
    if (v40 != 0) {
        *(uint128_u *)v40 = *(uint128_u *)local_18;
    }
    v41 = this->f0x20_64;
    *(uint32_u *)local_18 = 5;
    *(uint64_u *)&local_18[4] = 39;
    *(uint32_u *)&local_18[12] = 0;
    if (v41 < 1) {
        v42 = 0;
    } else {
        v43 = (void *)this->f0x18_64;
        v42 = 0;
        do {
            v44 = v41 >> 1;
            v45 = v44 + v42;
            if ((int32_t)(*(uint32_u *)(v43 + (v45 << 4) + 4) - 39) > -1) {
                v41 = v44;
            } else {
                v41 = v41 + (-1 - v44);
                v42 = v45 + 1;
            }
        } while (v41 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v46 = this->f0x20_64;
    if (v42 < v46 - 1) {
        v47 = (v42 << 4) + this->f0x18_64;
        memmove(v47 + 16, v47, ((v46 - v42) << 4) - 16) /* likely */;
    }
    v48 = (v42 << 4) + this->f0x18_64;
    if (v48 != 0) {
        *(uint128_u *)v48 = *(uint128_u *)local_18;
    }
    v49 = this->f0x20_64;
    *(uint32_u *)local_18 = 8;
    *(uint64_u *)&local_18[4] = 33;
    *(uint32_u *)&local_18[12] = 0;
    if (v49 < 1) {
        v50 = 0;
    } else {
        v51 = (void *)this->f0x18_64;
        v50 = 0;
        do {
            v52 = v49 >> 1;
            v53 = v52 + v50;
            if ((int32_t)(*(uint32_u *)(v51 + (v53 << 4) + 4) - 33) > -1) {
                v49 = v52;
            } else {
                v49 = v49 + (-1 - v52);
                v50 = v53 + 1;
            }
        } while (v49 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v54 = this->f0x20_64;
    if (v50 < v54 - 1) {
        v55 = (v50 << 4) + this->f0x18_64;
        memmove(v55 + 16, v55, ((v54 - v50) << 4) - 16) /* likely */;
    }
    v56 = (v50 << 4) + this->f0x18_64;
    if (v56 != 0) {
        *(uint128_u *)v56 = *(uint128_u *)local_18;
    }
    v57 = this->f0x20_64;
    *(uint32_u *)local_18 = 9;
    *(uint64_u *)&local_18[4] = 34;
    *(uint32_u *)&local_18[12] = 0;
    if (v57 < 1) {
        v58 = 0;
    } else {
        v59 = (void *)this->f0x18_64;
        v58 = 0;
        do {
            v60 = v57 >> 1;
            v61 = v60 + v58;
            if ((int32_t)(*(uint32_u *)(v59 + (v61 << 4) + 4) - 34) > -1) {
                v57 = v60;
            } else {
                v57 = v57 + (-1 - v60);
                v58 = v61 + 1;
            }
        } while (v57 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v62 = this->f0x20_64;
    if (v58 < v62 - 1) {
        v63 = (v58 << 4) + this->f0x18_64;
        memmove(v63 + 16, v63, ((v62 - v58) << 4) - 16) /* likely */;
    }
    v64 = (v58 << 4) + this->f0x18_64;
    if (v64 != 0) {
        *(uint128_u *)v64 = *(uint128_u *)local_18;
    }
    v65 = this->f0x20_64;
    *(uint32_u *)local_18 = 10;
    *(uint64_u *)&local_18[4] = 36;
    *(uint32_u *)&local_18[12] = 0;
    if (v65 < 1) {
        v66 = 0;
    } else {
        v67 = (void *)this->f0x18_64;
        v66 = 0;
        do {
            v68 = v65 >> 1;
            v69 = v68 + v66;
            if ((int32_t)(*(uint32_u *)(v67 + (v69 << 4) + 4) - 36) > -1) {
                v65 = v68;
            } else {
                v65 = v65 + (-1 - v68);
                v66 = v69 + 1;
            }
        } while (v65 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v70 = this->f0x20_64;
    if (v66 < v70 - 1) {
        v71 = (v66 << 4) + this->f0x18_64;
        memmove(v71 + 16, v71, ((v70 - v66) << 4) - 16) /* likely */;
    }
    v72 = (v66 << 4) + this->f0x18_64;
    if (v72 != 0) {
        *(uint128_u *)v72 = *(uint128_u *)local_18;
    }
    v73 = this->f0x20_64;
    *(uint32_u *)local_18 = 11;
    *(uint64_u *)&local_18[4] = 35;
    *(uint32_u *)&local_18[12] = 0;
    if (v73 < 1) {
        v74 = 0;
    } else {
        v75 = (void *)this->f0x18_64;
        v74 = 0;
        do {
            v76 = v73 >> 1;
            v77 = v76 + v74;
            if ((int32_t)(*(uint32_u *)(v75 + (v77 << 4) + 4) - 35) > -1) {
                v73 = v76;
            } else {
                v73 = v73 + (-1 - v76);
                v74 = v77 + 1;
            }
        } while (v73 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v78 = this->f0x20_64;
    if (v74 < v78 - 1) {
        v79 = (v74 << 4) + this->f0x18_64;
        memmove(v79 + 16, v79, ((v78 - v74) << 4) - 16) /* likely */;
    }
    v80 = (v74 << 4) + this->f0x18_64;
    if (v80 != 0) {
        *(uint128_u *)v80 = *(uint128_u *)local_18;
    }
    v81 = this->f0x20_64;
    *(uint32_u *)local_18 = 12;
    *(uint32_u *)&local_18[4] = 33;
    *(uint64_u *)&local_18[8] = 2;
    if (v81 < 1) {
        v82 = 0;
    } else {
        v83 = (void *)this->f0x18_64;
        v82 = 0;
        do {
            v84 = v81 >> 1;
            v85 = v84 + v82;
            if ((int32_t)(*(uint32_u *)(v83 + (v85 << 4) + 4) - 33) > -1) {
                v81 = v84;
            } else {
                v81 = v81 + (-1 - v84);
                v82 = v85 + 1;
            }
        } while (v81 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v86 = this->f0x20_64;
    if (v82 < v86 - 1) {
        v87 = (v82 << 4) + this->f0x18_64;
        memmove(v87 + 16, v87, ((v86 - v82) << 4) - 16) /* likely */;
    }
    v88 = (v82 << 4) + this->f0x18_64;
    if (v88 != 0) {
        *(uint128_u *)v88 = *(uint128_u *)local_18;
    }
    v89 = this->f0x20_64;
    *(uint32_u *)local_18 = 13;
    *(uint32_u *)&local_18[4] = 34;
    *(uint64_u *)&local_18[8] = 2;
    if (v89 < 1) {
        v90 = 0;
    } else {
        v91 = (void *)this->f0x18_64;
        v90 = 0;
        do {
            v92 = v89 >> 1;
            v93 = v92 + v90;
            if ((int32_t)(*(uint32_u *)(v91 + (v93 << 4) + 4) - 34) > -1) {
                v89 = v92;
            } else {
                v89 = v89 + (-1 - v92);
                v90 = v93 + 1;
            }
        } while (v89 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v94 = this->f0x20_64;
    if (v90 < v94 - 1) {
        v95 = (v90 << 4) + this->f0x18_64;
        memmove(v95 + 16, v95, ((v94 - v90) << 4) - 16) /* likely */;
    }
    v96 = (v90 << 4) + this->f0x18_64;
    if (v96 != 0) {
        *(uint128_u *)v96 = *(uint128_u *)local_18;
    }
    v97 = this->f0x20_64;
    *(uint32_u *)local_18 = 14;
    *(uint32_u *)&local_18[4] = 36;
    *(uint64_u *)&local_18[8] = 2;
    if (v97 < 1) {
        v98 = 0;
    } else {
        v99 = (void *)this->f0x18_64;
        v98 = 0;
        do {
            v100 = v97 >> 1;
            v101 = v100 + v98;
            if ((int32_t)(*(uint32_u *)(v99 + (v101 << 4) + 4) - 36) > -1) {
                v97 = v100;
            } else {
                v97 = v97 + (-1 - v100);
                v98 = v101 + 1;
            }
        } while (v97 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v102 = this->f0x20_64;
    if (v98 < v102 - 1) {
        v103 = (v98 << 4) + this->f0x18_64;
        memmove(v103 + 16, v103, ((v102 - v98) << 4) - 16) /* likely */;
    }
    v104 = (v98 << 4) + this->f0x18_64;
    if (v104 != 0) {
        *(uint128_u *)v104 = *(uint128_u *)local_18;
    }
    v105 = this->f0x20_64;
    *(uint32_u *)local_18 = 15;
    *(uint32_u *)&local_18[4] = 35;
    *(uint64_u *)&local_18[8] = 2;
    if (v105 < 1) {
        v106 = 0;
    } else {
        v107 = (void *)this->f0x18_64;
        v106 = 0;
        do {
            v108 = v105 >> 1;
            v109 = v108 + v106;
            if ((int32_t)(*(uint32_u *)(v107 + (v109 << 4) + 4) - 35) > -1) {
                v105 = v108;
            } else {
                v105 = v105 + (-1 - v108);
                v106 = v109 + 1;
            }
        } while (v105 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v110 = this->f0x20_64;
    if (v106 < v110 - 1) {
        v111 = (v106 << 4) + this->f0x18_64;
        memmove(v111 + 16, v111, ((v110 - v106) << 4) - 16) /* likely */;
    }
    v112 = (v106 << 4) + this->f0x18_64;
    if (v112 != 0) {
        *(uint128_u *)v112 = *(uint128_u *)local_18;
    }
    v113 = this->f0x20_64;
    *(uint32_u *)local_18 = 16;
    *(uint64_u *)&local_18[4] = 8;
    *(uint32_u *)&local_18[12] = 0;
    if (v113 < 1) {
        v114 = 0;
    } else {
        v115 = (void *)this->f0x18_64;
        v114 = 0;
        do {
            v116 = v113 >> 1;
            v117 = v116 + v114;
            if ((int32_t)(*(uint32_u *)(v115 + (v117 << 4) + 4) - 8) > -1) {
                v113 = v116;
            } else {
                v113 = v113 + (-1 - v116);
                v114 = v117 + 1;
            }
        } while (v113 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v118 = this->f0x20_64;
    if (v114 < v118 - 1) {
        v119 = (v114 << 4) + this->f0x18_64;
        memmove(v119 + 16, v119, ((v118 - v114) << 4) - 16) /* likely */;
    }
    v120 = (v114 << 4) + this->f0x18_64;
    if (v120 != 0) {
        *(uint128_u *)v120 = *(uint128_u *)local_18;
    }
    v121 = this->f0x20_64;
    *(uint32_u *)local_18 = 17;
    *(uint64_u *)&local_18[4] = 46;
    *(uint32_u *)&local_18[12] = 0;
    if (v121 < 1) {
        v122 = 0;
    } else {
        v123 = (void *)this->f0x18_64;
        v122 = 0;
        do {
            v124 = v121 >> 1;
            v125 = v124 + v122;
            if ((int32_t)(*(uint32_u *)(v123 + (v125 << 4) + 4) - 46) > -1) {
                v121 = v124;
            } else {
                v121 = v121 + (-1 - v124);
                v122 = v125 + 1;
            }
        } while (v121 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v126 = this->f0x20_64;
    if (v122 < v126 - 1) {
        v127 = (v122 << 4) + this->f0x18_64;
        memmove(v127 + 16, v127, ((v126 - v122) << 4) - 16) /* likely */;
    }
    v128 = (v122 << 4) + this->f0x18_64;
    if (v128 != 0) {
        *(uint128_u *)v128 = *(uint128_u *)local_18;
    }
    v129 = this->f0x20_64;
    *(uint32_u *)local_18 = 18;
    *(uint64_u *)&local_18[4] = 13;
    *(uint32_u *)&local_18[12] = 0;
    if (v129 < 1) {
        v130 = 0;
    } else {
        v131 = (void *)this->f0x18_64;
        v130 = 0;
        do {
            v132 = v129 >> 1;
            v133 = v132 + v130;
            if ((int32_t)(*(uint32_u *)(v131 + (v133 << 4) + 4) - 13) > -1) {
                v129 = v132;
            } else {
                v129 = v129 + (-1 - v132);
                v130 = v133 + 1;
            }
        } while (v129 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v134 = this->f0x20_64;
    if (v130 < v134 - 1) {
        v135 = (v130 << 4) + this->f0x18_64;
        memmove(v135 + 16, v135, ((v134 - v130) << 4) - 16) /* likely */;
    }
    v136 = (v130 << 4) + this->f0x18_64;
    if (v136 != 0) {
        *(uint128_u *)v136 = *(uint128_u *)local_18;
    }
    v137 = this->f0x20_64;
    *(uint32_u *)local_18 = 19;
    *(uint32_u *)&local_18[4] = 67;
    *(uint64_u *)&local_18[8] = 2;
    if (v137 < 1) {
        v138 = 0;
    } else {
        v139 = (void *)this->f0x18_64;
        v138 = 0;
        do {
            v140 = v137 >> 1;
            v141 = v140 + v138;
            if ((int32_t)(*(uint32_u *)(v139 + (v141 << 4) + 4) - 67) > -1) {
                v137 = v140;
            } else {
                v137 = v137 + (-1 - v140);
                v138 = v141 + 1;
            }
        } while (v137 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v142 = this->f0x20_64;
    if (v138 < v142 - 1) {
        v143 = (v138 << 4) + this->f0x18_64;
        memmove(v143 + 16, v143, ((v142 - v138) << 4) - 16) /* likely */;
    }
    v144 = (v138 << 4) + this->f0x18_64;
    if (v144 != 0) {
        *(uint128_u *)v144 = *(uint128_u *)local_18;
    }
    v145 = this->f0x20_64;
    *(uint32_u *)local_18 = 19;
    *(uint32_u *)&local_18[4] = 45;
    *(uint64_u *)&local_18[8] = 2;
    if (v145 < 1) {
        v146 = 0;
    } else {
        v147 = (void *)this->f0x18_64;
        v146 = 0;
        do {
            v148 = v145 >> 1;
            v149 = v148 + v146;
            if ((int32_t)(*(uint32_u *)(v147 + (v149 << 4) + 4) - 45) > -1) {
                v145 = v148;
            } else {
                v145 = v145 + (-1 - v148);
                v146 = v149 + 1;
            }
        } while (v145 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v150 = this->f0x20_64;
    if (v146 < v150 - 1) {
        v151 = (v146 << 4) + this->f0x18_64;
        memmove(v151 + 16, v151, ((v150 - v146) << 4) - 16) /* likely */;
    }
    v152 = (v146 << 4) + this->f0x18_64;
    if (v152 != 0) {
        *(uint128_u *)v152 = *(uint128_u *)local_18;
    }
    v153 = this->f0x20_64;
    *(uint32_u *)local_18 = 20;
    *(uint32_u *)&local_18[4] = 86;
    *(uint64_u *)&local_18[8] = 2;
    if (v153 < 1) {
        v154 = 0;
    } else {
        v155 = (void *)this->f0x18_64;
        v154 = 0;
        do {
            v156 = v153 >> 1;
            v157 = v156 + v154;
            if ((int32_t)(*(uint32_u *)(v155 + (v157 << 4) + 4) - 86) > -1) {
                v153 = v156;
            } else {
                v153 = v153 + (-1 - v156);
                v154 = v157 + 1;
            }
        } while (v153 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v158 = this->f0x20_64;
    if (v154 < v158 - 1) {
        v159 = (v154 << 4) + this->f0x18_64;
        memmove(v159 + 16, v159, ((v158 - v154) << 4) - 16) /* likely */;
    }
    v160 = (v154 << 4) + this->f0x18_64;
    if (v160 != 0) {
        *(uint128_u *)v160 = *(uint128_u *)local_18;
    }
    v161 = this->f0x20_64;
    *(uint32_u *)local_18 = 20;
    *(uint32_u *)&local_18[4] = 45;
    *(uint64_u *)&local_18[8] = 1;
    if (v161 < 1) {
        v162 = 0;
    } else {
        v163 = (void *)this->f0x18_64;
        v162 = 0;
        do {
            v164 = v161 >> 1;
            v165 = v164 + v162;
            if ((int32_t)(*(uint32_u *)(v163 + (v165 << 4) + 4) - 45) > -1) {
                v161 = v164;
            } else {
                v161 = v161 + (-1 - v164);
                v162 = v165 + 1;
            }
        } while (v161 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v166 = this->f0x20_64;
    if (v162 < v166 - 1) {
        v167 = (v162 << 4) + this->f0x18_64;
        memmove(v167 + 16, v167, ((v166 - v162) << 4) - 16) /* likely */;
    }
    v168 = (v162 << 4) + this->f0x18_64;
    if (v168 != 0) {
        *(uint128_u *)v168 = *(uint128_u *)local_18;
    }
    v169 = this->f0x20_64;
    *(uint32_u *)local_18 = 21;
    *(uint32_u *)&local_18[4] = 88;
    *(uint64_u *)&local_18[8] = 2;
    if (v169 < 1) {
        v170 = 0;
    } else {
        v171 = (void *)this->f0x18_64;
        v170 = 0;
        do {
            v172 = v169 >> 1;
            v173 = v172 + v170;
            if ((int32_t)(*(uint32_u *)(v171 + (v173 << 4) + 4) - 88) > -1) {
                v169 = v172;
            } else {
                v169 = v169 + (-1 - v172);
                v170 = v173 + 1;
            }
        } while (v169 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v174 = this->f0x20_64;
    if (v170 < v174 - 1) {
        v175 = (v170 << 4) + this->f0x18_64;
        memmove(v175 + 16, v175, ((v174 - v170) << 4) - 16) /* likely */;
    }
    v176 = (v170 << 4) + this->f0x18_64;
    if (v176 != 0) {
        *(uint128_u *)v176 = *(uint128_u *)local_18;
    }
    v177 = this->f0x20_64;
    *(uint32_u *)local_18 = 21;
    *(uint32_u *)&local_18[4] = 46;
    *(uint64_u *)&local_18[8] = 1;
    if (v177 < 1) {
        v178 = 0;
    } else {
        v179 = (void *)this->f0x18_64;
        v178 = 0;
        do {
            v180 = v177 >> 1;
            v181 = v180 + v178;
            if ((int32_t)(*(uint32_u *)(v179 + (v181 << 4) + 4) - 46) > -1) {
                v177 = v180;
            } else {
                v177 = v177 + (-1 - v180);
                v178 = v181 + 1;
            }
        } while (v177 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v182 = this->f0x20_64;
    if (v178 < v182 - 1) {
        v183 = (v178 << 4) + this->f0x18_64;
        memmove(v183 + 16, v183, ((v182 - v178) << 4) - 16) /* likely */;
    }
    v184 = (v178 << 4) + this->f0x18_64;
    if (v184 != 0) {
        *(uint128_u *)v184 = *(uint128_u *)local_18;
    }
    v185 = this->f0x20_64;
    *(uint32_u *)local_18 = 22;
    *(uint32_u *)&local_18[4] = 65;
    *(uint64_u *)&local_18[8] = 2;
    if (v185 < 1) {
        v186 = 0;
    } else {
        v187 = (void *)this->f0x18_64;
        v186 = 0;
        do {
            v188 = v185 >> 1;
            v189 = v188 + v186;
            if ((int32_t)(*(uint32_u *)(v187 + (v189 << 4) + 4) - 65) > -1) {
                v185 = v188;
            } else {
                v185 = v185 + (-1 - v188);
                v186 = v189 + 1;
            }
        } while (v185 > 0);
    }
    sub_1413b3670((void *)this + 24, this->f0x20_64 + 1);
    v190 = this->f0x20_64;
    if (v186 < v190 - 1) {
        v191 = (v186 << 4) + this->f0x18_64;
        memmove(v191 + 16, v191, ((v190 - v186) << 4) - 16) /* likely */;
    }
    v192 = (v186 << 4) + this->f0x18_64;
    if (v192 != 0) {
        *(uint128_u *)v192 = *(uint128_u *)local_18;
    }
    return this;
}
