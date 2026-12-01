/* sub_141751f70 @ 0x141751f70
 * 2415 bytes, 76 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb45c
 * calls:
 *   0x141752011 sub_141753d10
 *   0x1417520c8 (indirect)
 *   0x14175210c (indirect)
 *   0x1417521eb (indirect)
 *   0x14175223c (indirect)
 *   0x14175231b (indirect)
 *   0x14175236c (indirect)
 *   0x1417523d6 sub_1417539e0
 *   0x14175278c (indirect)
 *   0x1417527f1 (indirect)
 *   0x141752882 (indirect)
 * structure: 38 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141751f70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x370_64, f0x388_64, f0x3a0_64, f0x3a8_64, f0x3b0_64 */

// 0x141751f70 sub_141751f70 (2415 bytes)
// likely: that there is no result (heuristic)
void sub_141751f70(struct class_1420711e8 *this)
{
    uint32_t v1, v4, v7, v9, v10, v13, v14, v24, v25, v26, v29, v30, v40, v41, v42, v45, v46, v54, v59,
        v61, v62, v73, v74, v76, v111, v113, v117, v118;
    void *v2, *v5, *v6, *v8, *v16, *v17, *v18, *v19, *v20, *v21, *v23, *v32, *v33, *v34, *v35, *v36, *v37,
        *v39, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v60, *v63, *v64, *v65, *v66, *v67, *v69, *v70,
        *v75, *v77, *v78, *v79, *v80, *v82, *v83, *v112, *v120, *v121, *v122, *v123, *v124, *v126, *v127,
        *v129;
    uint64_t v3, v11, v12, v15, v22, v27, v28, v31, v38, v43, v44, v47, v57, v114, v115, v116, v119, v125;
    int64_t v56, v128;
    uint128_t v58;
    float v68, v71, v72, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110;
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;

    local_138 = 0xfffffffffffffffe;
    v1 = (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) / 3;
    *(uint128_u *)local_120 = 0;
    local_110 = 0;
    sub_141753d10(local_120, v1 * 3);
    v2 = (void *)this->f0x50_64;
    v3 = *(uint64_u *)&local_120[8];
    if (v1 != 0) {
        v4 = 0;
        do {
            v5 = (void *)this->f0x370_64;
            v6 = v2 + 8;
            v7 = *(uint32_u *)(v5 + ((uint64_t)*(uint32_u *)v6 << 2));
            v8 = v2 + 4;
            v9 = *(uint32_u *)(v5 + ((uint64_t)*(uint32_u *)v8 << 2));
            v10 = *(uint32_u *)(v5 + ((uint64_t)*(uint32_u *)v2 << 2));
            if (v10 >= v9) {
                *(uint32_u *)local_130 = v9;
                *(uint32_u *)&local_130[4] = v10;
            } else {
                *(uint32_u *)local_130 = v10;
                *(uint32_u *)&local_130[4] = v9;
            }
            *(uint32_u *)&local_130[8] = v7;
            *(uint32_u *)&local_130[12] = v4;
            v11 = local_110;
            if (v11 <= v3) {
                v12 = *(uint64_u *)local_120;
                v13 = ((int64_t)(v3 - v12) >> 4 << 1) + 2;
                if (v12 != 0) {
                    v14 = (int64_t)(v11 - v12) >> 4;
                } else {
                    v14 = 0;
                }
                if (v14 < v13) {
                    v15 = (uint64_t)v13 << 4;
                    v16 = *(ptr_u *)&g_1425578d0;
                    v17 = (void *)VCALL(v16, 2)(v16, v15, 289, v13) /* likely */;
                    v18 = *(ptr_u *)&local_120[8];
                    v19 = *(ptr_u *)local_120;
                    if (v19 != v18) {
                        v20 = v17;
                        do {
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            v19 = v19 + 16;
                            v20 = v20 + 16;
                        } while (v19 != v18);
                        v19 = *(ptr_u *)local_120;
                        v18 = *(ptr_u *)&local_120[8];
                    }
                    if (v19 != NULL) {
                        v21 = *(ptr_u *)&g_1425578d0;
                        VCALL(v21, 5)(v21, v19, v18) /* likely */;
                        v18 = *(ptr_u *)&local_120[8];
                        v19 = *(ptr_u *)local_120;
                    }
                    local_110 = v15 + (uint64_t)v17;
                    v3 = ((uint64_t)(uint32_t)(((uint64_t)v18 - (uint64_t)v19) >> 4) << 4) + (uint64_t)v17;
                    *(uint64_u *)&local_120[8] = v3;
                    *(ptr_u *)local_120 = v17;
                }
            }
            *(uint128_u *)v3 = *(uint128_u *)local_130;
            v22 = *(uint64_u *)&local_120[8] + 16;
            *(uint64_u *)&local_120[8] = v22;
            v23 = (void *)this->f0x370_64;
            v24 = *(uint32_u *)(v23 + ((uint64_t)*(uint32_u *)v2 << 2));
            v25 = *(uint32_u *)(v23 + ((uint64_t)*(uint32_u *)v6 << 2));
            v26 = *(uint32_u *)(v23 + ((uint64_t)*(uint32_u *)v8 << 2));
            if (v26 >= v25) {
                *(uint32_u *)local_130 = v25;
                *(uint32_u *)&local_130[4] = v26;
            } else {
                *(uint32_u *)local_130 = v26;
                *(uint32_u *)&local_130[4] = v25;
            }
            *(uint32_u *)&local_130[8] = v24;
            *(uint32_u *)&local_130[12] = v4;
            v27 = local_110;
            if (v27 <= v22) {
                v28 = *(uint64_u *)local_120;
                v29 = ((int64_t)(v22 - v28) >> 4 << 1) + 2;
                if (v28 != 0) {
                    v30 = (int64_t)(v27 - v28) >> 4;
                } else {
                    v30 = 0;
                }
                if (v30 < v29) {
                    v31 = (uint64_t)v29 << 4;
                    v32 = *(ptr_u *)&g_1425578d0;
                    v33 = (void *)VCALL(v32, 2)(v32, v31, 289, v29) /* likely */;
                    v34 = *(ptr_u *)&local_120[8];
                    v35 = *(ptr_u *)local_120;
                    if (v35 != v34) {
                        v36 = v33;
                        do {
                            *(uint128_u *)v36 = *(uint128_u *)v35;
                            v35 = v35 + 16;
                            v36 = v36 + 16;
                        } while (v35 != v34);
                        v35 = *(ptr_u *)local_120;
                        v34 = *(ptr_u *)&local_120[8];
                    }
                    if (v35 != NULL) {
                        v37 = *(ptr_u *)&g_1425578d0;
                        VCALL(v37, 5)(v37, v35, v34) /* likely */;
                        v34 = *(ptr_u *)&local_120[8];
                        v35 = *(ptr_u *)local_120;
                    }
                    local_110 = v31 + (uint64_t)v33;
                    v22 = ((uint64_t)(uint32_t)(((uint64_t)v34 - (uint64_t)v35) >> 4) << 4) + (uint64_t)v33;
                    *(uint64_u *)&local_120[8] = v22;
                    *(ptr_u *)local_120 = v33;
                }
            }
            *(uint128_u *)v22 = *(uint128_u *)local_130;
            v38 = *(uint64_u *)&local_120[8] + 16;
            *(uint64_u *)&local_120[8] = v38;
            v39 = (void *)this->f0x370_64;
            v40 = *(uint32_u *)(v39 + ((uint64_t)*(uint32_u *)v8 << 2));
            v41 = *(uint32_u *)(v39 + ((uint64_t)*(uint32_u *)v2 << 2));
            v42 = *(uint32_u *)(v39 + ((uint64_t)*(uint32_u *)v6 << 2));
            if (v42 >= v41) {
                *(uint32_u *)local_130 = v41;
                *(uint32_u *)&local_130[4] = v42;
            } else {
                *(uint32_u *)local_130 = v42;
                *(uint32_u *)&local_130[4] = v41;
            }
            *(uint32_u *)&local_130[8] = v40;
            *(uint32_u *)&local_130[12] = v4;
            v43 = local_110;
            if (v43 > v38) goto continue_b46;
            v44 = *(uint64_u *)local_120;
            v45 = ((int64_t)(v38 - v44) >> 4 << 1) + 2;
            if (v44 != 0) {
                v46 = (int64_t)(v43 - v44) >> 4;
            } else {
                v46 = 0;
            }
            if (v46 >= v45) goto continue_b46;
            v47 = (uint64_t)v45 << 4;
            v48 = *(ptr_u *)&g_1425578d0;
            v49 = (void *)VCALL(v48, 2)(v48, v47, 289, v45) /* likely */;
            v50 = *(ptr_u *)&local_120[8];
            v51 = *(ptr_u *)local_120;
            if (v51 != v50) {
                v52 = v49;
                do {
                    *(uint128_u *)v52 = *(uint128_u *)v51;
                    v51 = v51 + 16;
                    v52 = v52 + 16;
                } while (v51 != v50);
                v51 = *(ptr_u *)local_120;
                v50 = *(ptr_u *)&local_120[8];
            }
            if (v51 != NULL) {
                v53 = *(ptr_u *)&g_1425578d0;
                VCALL(v53, 5)(v53, v51, v50) /* likely */;
                v50 = *(ptr_u *)&local_120[8];
                v51 = *(ptr_u *)local_120;
            }
            local_110 = v47 + (uint64_t)v49;
            v38 = ((uint64_t)(uint32_t)(((uint64_t)v50 - (uint64_t)v51) >> 4) << 4) + (uint64_t)v49;
            *(uint64_u *)&local_120[8] = v38;
            *(ptr_u *)local_120 = v49;
        continue_b46:
            *(uint128_u *)v38 = *(uint128_u *)local_130;
            v3 = *(uint64_u *)&local_120[8] + 16;
            *(uint64_u *)&local_120[8] = v3;
            v54 = v4 + 1;
            v2 = v2 + 12;
            v4 = v54;
        } while (v4 < v1);
    }
    sub_1417539e0(local_120, 0, (uint32_t)(((int64_t)(v3 - *(uint64_u *)local_120) >> 4) - 1));
    *(uint64_u *)local_f8 = 0xffffffffffffffff;
    v55 = *(ptr_u *)local_120;
    v56 = *(uint64_u *)&local_120[8] - (uint64_t)v55;
    v57 = v56 >> 4;
    if ((uint32_t)((uint64_t)v56 >> 4) != 0) {
        v58 = local_d8;
        v59 = 0;
        do {
            v60 = v55 + ((uint64_t)v59 << 4);
            v61 = *(uint32_u *)v60;
            *(uint32_u *)local_108 = v61;
            v62 = *(uint32_u *)(v60 + 4);
            *(uint32_u *)&local_108[4] = v62;
            v63 = (void *)this->f0x388_64;
            v64 = v63 + (uint64_t)v62 * 12;
            v65 = v64 + 8;
            v66 = v63 + (uint64_t)v61 * 12;
            v67 = v66 + 8;
            v68 = *(float_u *)v65 - *(float_u *)v67;
            v69 = v64 + 4;
            v70 = v66 + 4;
            v71 = *(float_u *)v69 - *(float_u *)v70;
            v72 = *(float_u *)v64 - *(float_u *)v66;
            *(float_u *)local_e8 = f32_sqrt(v72 * v72 + v71 * v71 + v68 * v68);
            v73 = *(uint32_u *)(v60 + 8);
            *(uint32_u *)&local_108[8] = v73;
            *(uint32_u *)&local_108[12] = 0xffffffff;
            *(uint64_u *)&local_e8[4] = 0;
            *(uint32_u *)&local_f8[8] = 0;
            v74 = v59 + 1;
            if (v74 >= (uint32_t)v57) {
                v59 = v74;
            } else {
                v75 = v55 + ((uint64_t)v74 << 4);
                if (v61 == *(uint32_u *)v75 && v62 == *(uint32_u *)(v75 + 4)) {
                    *(uint32_u *)&local_108[8] = v73;
                    v76 = *(uint32_u *)(v75 + 8);
                    *(uint32_u *)&local_108[12] = v76;
                    v77 = v63 + (uint64_t)v76 * 12;
                    v78 = v77 + 8;
                    v79 = v63 + (uint64_t)v73 * 12;
                    v80 = v79 + 8;
                    v81 = *(float_u *)v78 - *(float_u *)v80;
                    v82 = v77 + 4;
                    v83 = v79 + 4;
                    v84 = *(float_u *)v82 - *(float_u *)v83;
                    v85 = *(float_u *)v77 - *(float_u *)v79;
                    *(float_u *)&local_e8[4] = f32_sqrt(v85 * v85 + v84 * v84 + v81 * v81);
                    v86 = *(float_u *)v66;
                    v87 = *(float_u *)v70;
                    v88 = *(float_u *)v67;
                    v89 = *(float_u *)v65 - v88;
                    v90 = *(float_u *)v69 - v87;
                    v91 = *(float_u *)v64 - v86;
                    v92 = *(float_u *)v80 - v88;
                    v93 = *(float_u *)v83 - v87;
                    v94 = *(float_u *)v79 - v86;
                    v95 = *(float_u *)v78 - v88;
                    v96 = *(float_u *)v82 - v87;
                    v97 = *(float_u *)v77 - v86;
                    v98 = v92 * v90 - v93 * v89;
                    v99 = v94 * v89 - v91 * v92;
                    v100 = v91 * v93 - v94 * v90;
                    v101 = f32_sqrt(v99 * v99 + v98 * v98 + v100 * v100);
                    if (f32_lessgreater(v101, 0.0f)) {
                        v102 = 1.0f / v101;
                        v99 = v99 * v102;
                        v98 = v98 * v102;
                        v100 = v100 * v102;
                    }
                    v103 = v95 * v90 - v96 * v89;
                    v104 = v97 * v89 - v91 * v95;
                    v105 = v91 * v96 - v97 * v90;
                    v106 = f32_sqrt(v104 * v104 + v103 * v103 + v105 * v105);
                    if (!f32_lessgreater(v106, 0.0f)) {
                        v107 = v104;
                    } else {
                        v108 = 1.0f / v106;
                        v107 = v104 * v108;
                        v103 = v103 * v108;
                        v105 = v105 * v108;
                    }
                    v109 = v107 * v99 + v103 * v98 + v105 * v100;
                    v110 = v109 * v109;
                    *(float_u *)&local_e8[8] = 1.5707964f - ((((v110 * 0.030381944f * v110 + 0.04464286f) * v110 + 0.075f) * v110 + 0.16666667f) * v110 + 1.0f) * v109;
                }
                v111 = *(uint32_u *)v60;
                v59 = v74;
                for (;;) {
                    v112 = v55 + ((uint64_t)v59 << 4);
                    if (*(uint32_u *)v112 != v111 || *(uint32_u *)(v112 + 4) != v62) break;
                    v113 = v59 + 1;
                    if (v113 >= (uint32_t)v57) {
                        v59 = v113;
                        break;
                    }
                    v59 = v113;
                }
            }
            v114 = this->f0x3b0_64;
            v115 = this->f0x3a8_64;
            if (v114 > v115) goto continue_b72;
            v116 = this->f0x3a0_64;
            if (v116 != 0) {
                v117 = (int64_t)(v114 - v116) >> 6;
            } else {
                v117 = 0;
            }
            v118 = ((int64_t)(v115 - v116) >> 6 << 1) + 2;
            if (v117 >= v118) goto continue_b72;
            v119 = (uint64_t)v118 << 6;
            v120 = *(ptr_u *)&g_1425578d0;
            v121 = (void *)VCALL(v120, 2)(v120, v119, 289, v55) /* likely */;
            v122 = (void *)this->f0x3a8_64;
            v123 = (void *)this->f0x3a0_64;
            v124 = v121;
            while (v123 != v122) {
                *(uint128_u *)v124 = *(uint128_u *)v123;
                *(uint128_u *)(v124 + 16) = *(uint128_u *)(v123 + 16);
                *(uint128_u *)(v124 + 32) = *(uint128_u *)(v123 + 32);
                *(uint128_u *)(v124 + 48) = *(uint128_u *)(v123 + 48);
                v123 = v123 + 64;
                v124 = v124 + 64;
            }
            v125 = this->f0x3a0_64;
            if (v125 != 0) {
                v126 = *(ptr_u *)&g_1425578d0;
                VCALL(v126, 5)(v126, v125, v122) /* likely */;
            }
            this->f0x3b0_64 = v119 + (uint64_t)v121;
            this->f0x3a8_64 = ((uint64_t)(uint32_t)((this->f0x3a8_64 - this->f0x3a0_64) >> 6) << 6) + (uint64_t)v121;
            this->f0x3a0_64 = (uint64_t)v121;
        continue_b72:
            v127 = (void *)this->f0x3a8_64;
            *(uint128_u *)v127 = *(uint128_u *)local_108;
            *(uint128_u *)(v127 + 16) = *(uint128_u *)local_f8;
            *(uint128_u *)(v127 + 32) = *(uint128_u *)local_e8;
            *(uint128_u *)(v127 + 48) = v58;
            this->f0x3a8_64 = this->f0x3a8_64 + 64;
            v55 = *(ptr_u *)local_120;
            v128 = *(uint64_u *)&local_120[8] - (uint64_t)v55;
            v57 = v128 >> 4;
        } while (v59 < (uint32_t)((uint64_t)v128 >> 4));
    }
    if (v55 != NULL) {
        v129 = *(ptr_u *)&g_1425578d0;
        VCALL(v129, 5)(v129, v55, v57) /* likely */;
    }
    return;
}
