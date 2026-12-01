/* sub_14096a5c0 @ 0x14096a5c0
 * 3041 bytes, 116 blocks, 738 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096a614 sub_14097dd90
 *   0x14096a6db sqrt (import)
 *   0x14096a735 sqrt (import)
 *   0x14096a79b sqrt (import)
 *   0x14096a7f6 sqrt (import)
 *   0x14096a87d sqrt (import)
 *   0x14096a9aa sqrt (import)
 *   0x14096a9e5 sqrt (import)
 *   0x14096aab3 sqrt (import)
 *   0x14096aaee sqrt (import)
 *   0x14096abbb sqrt (import)
 *   0x14096abf6 sqrt (import)
 *   0x14096acc4 sqrt (import)
 *   0x14096acff sqrt (import)
 *   0x14096ae21 sqrt (import)
 *   0x14096ae5c sqrt (import)
 * structure: 55 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14096a5c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14096a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14096a5c0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a5c0_0) == 12, "");

struct s_14096a5c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a5c0_32) == 12, "");

// 0x14096a5c0 sub_14096a5c0 (3041 bytes)
// likely: the result (heuristic)
int32_t sub_14096a5c0(struct s_14096a5c0_0 *a1)
{
    int32_t v1, v8, v9, v41, v51, v56, v57, v59, v131, v150;
    struct s_14096a5c0_32 *v2;
    uint64_t v3, v6, v11, v52, v53, v54, v60, v61, v156, v172, v173, v174;
    float v4, v7, v12, v13, v14, v15, v18, v20, v21, v22, v23, v26, v27, v28, v29, v30, v33, v34, v35,
        v36, v37, v40, v43, v44, v45, v46, v49, v55, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v96, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v130, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v149, v151,
        v153, v154, v155, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v170;
    bool v5, v19, v50;
    void *v10, *v42, *v58, *v63, *v80, *v97, *v114, *v132, *v133, *v152, *v157, *v171, *v175;
    uint128_t v16, v24, v31, v38, v39, v47, v48, v77, v78, v94, v95, v111, v112, v128, v129, v145, v147,
        v148;
    double v17, v25, v32, v75, v76, v92, v93, v109, v110, v126, v127, v146;
    uint32_t v62;
    int64_t v169;
    uint64_t local_e8;

    sub_14097dd90(a1);
    v1 = a1->f0x8_32;
    if (v1 < 3) {
        return 0;
    }
    v2 = (struct s_14096a5c0_32 *)a1->f0x0_64;
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_f32;
    local_e8 = v3;
    v5 = v1 - 1 < 4;
    if (v5) {
        v6 = 1;
        v7 = 0.0f;
        v8 = 1;
        v9 = 0xffffffff;
    } else {
        v10 = (void *)v2 + 32;
        v7 = 0.0f;
        v11 = 1;
        v9 = 0xffffffff;
        v6 = 1;
        do {
            v12 = *(float_u *)(v10 - 20) - as_f32((uint32_t)v3);
            v13 = *(float_u *)(v10 - 16) - as_f32((uint32_t)(v3 >> 32));
            v14 = *(float_u *)(v10 - 12) - v4;
            v15 = v13 * v13 + v12 * v12 + v14 * v14;
            v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
            if (0.0 > as_f64((uint64_t)v16)) {
                v17 = as_f64((uint64_t)sqrt(v16, v16, v15) /* likely */);
            } else {
                v17 = as_f64((uint64_t)v_fsqrt64x2(v16));
            }
            v18 = (float)v17;
            v19 = !(v18 > v7);
            if (!v19) {
                v7 = v18;
            }
            v20 = *(float_u *)(v10 - 8) - as_f32((uint32_t)v3);
            v21 = *(float_u *)(v10 - 4) - as_f32((uint32_t)(v3 >> 32));
            v22 = *(float_u *)v10 - v4;
            v23 = v21 * v21 + v20 * v20 + v22 * v22;
            v24 = v_fconvert32to64x2((uint64_t)as_u32(v23));
            if (0.0 > as_f64((uint64_t)v24)) {
                v25 = as_f64((uint64_t)sqrt(v24, v24, v23) /* likely */);
            } else {
                v25 = as_f64((uint64_t)v_fsqrt64x2(v24));
            }
            v26 = (float)v25;
            if (!(v26 > v7)) {
                v9 = v19 ? (uint32_t)v9 : (uint32_t)v11;
            } else {
                v7 = v26;
                v9 = v11 + 1;
            }
            v27 = *(float_u *)(v10 + 4) - as_f32((uint32_t)v3);
            v28 = *(float_u *)(v10 + 8) - as_f32((uint32_t)(v3 >> 32));
            v29 = *(float_u *)(v10 + 12) - v4;
            v30 = v28 * v28 + v27 * v27 + v29 * v29;
            v31 = v_fconvert32to64x2((uint64_t)as_u32(v30));
            if (0.0 > as_f64((uint64_t)v31)) {
                v32 = as_f64((uint64_t)sqrt(v31, v31, v30) /* likely */);
            } else {
                v32 = as_f64((uint64_t)v_fsqrt64x2(v31));
            }
            v33 = (float)v32;
            if (v33 > v7) {
                v7 = v33;
                v9 = v11 + 2;
            }
            v34 = *(float_u *)(v10 + 16) - as_f32((uint32_t)v3);
            v35 = *(float_u *)(v10 + 20) - as_f32((uint32_t)(v3 >> 32));
            v36 = *(float_u *)(v10 + 24) - v4;
            v37 = v35 * v35 + v34 * v34 + v36 * v36;
            v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
            if (0.0 > as_f64((uint64_t)v38)) {
                v39 = sqrt(v38, v38, v37) /* likely */;
            } else {
                v39 = v_fsqrt64x2(v38);
            }
            v40 = (float)as_f64((uint64_t)v39);
            if (v40 > v7) {
                v7 = v40;
                v9 = v11 + 3;
            }
            v6 = v6 + 4;
            v41 = (uint32_t)v11 + 4;
            v10 = v10 + 48;
            v11 = (uint32_t)v41;
        } while (v41 < v1 - 3);
        if (v41 >= v1) goto L_b32;
        v8 = v41;
    }
    v42 = (void *)v2 + ((v6 + ((v6 + 1) << 1)) << 2);
    do {
        v43 = *(float_u *)(v42 - 8) - as_f32((uint32_t)v3);
        v44 = *(float_u *)(v42 - 4) - as_f32((uint32_t)(v3 >> 32));
        v45 = *(float_u *)v42 - v4;
        v46 = v44 * v44 + v43 * v43 + v45 * v45;
        v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
        if (0.0 > as_f64((uint64_t)v47)) {
            v48 = sqrt(v47, v47, v46) /* likely */;
        } else {
            v48 = v_fsqrt64x2(v47);
        }
        v49 = (float)as_f64((uint64_t)v48);
        v50 = !(v49 > v7);
        if (!v50) {
            v7 = v49;
        }
        v9 = v50 ? v9 : v8;
        v51 = v8 + 1;
        v42 = v42 + 12;
        v8 = v51;
    } while (v8 < v1);
L_b32:
    if (v9 == -1) {
        return 0;
    }
    if (0.01f > v7) {
        return 0;
    }
    v52 = v9;
    v53 = v52 * 12;
    if (v5) {
        v54 = 1;
        v55 = 0.0f;
        v56 = 1;
        v57 = 0xffffffff;
    } else {
        v54 = 1;
        v58 = (void *)v2 + 20;
        v55 = 0.0f;
        v59 = 1;
        v60 = 3;
        v61 = 3;
        v62 = 0xffffffff;
        do {
            if (v54 != v52) {
                v63 = (void *)v2 + v53;
                v64 = as_f32((uint32_t)v3) - *(float_u *)(v58 - 8);
                v65 = *(float_u *)v63 - as_f32((uint32_t)v3);
                v66 = *(float_u *)(v63 + 8) - v4;
                v67 = *(float_u *)(v63 + 4) - as_f32((uint32_t)(v3 >> 32));
                v68 = v4 - *(float_u *)v58;
                v69 = as_f32((uint32_t)(v3 >> 32)) - *(float_u *)(v58 - 4);
                v70 = v64 * v67;
                v71 = v64 * v66 - v68 * v65;
                v72 = v68 * v67 - v69 * v66;
                v73 = v69 * v65 - v70;
                v74 = v72 * v72 + v71 * v71 + v73 * v73;
                v75 = (double)v74;
                if (0.0 > v75) {
                    v76 = as_f64((uint64_t)sqrt(v75, v75, v70, v74) /* likely */);
                } else {
                    v76 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v75)));
                }
                v77 = v_fconvert32to64x2((uint64_t)as_u32(v67 * v67 + v65 * v65 + v66 * v66));
                if (0.0 > as_f64((uint64_t)v77)) {
                    v78 = sqrt(v77) /* likely */;
                } else {
                    v78 = v_fsqrt64x2(v77);
                }
                v79 = (float)v76 / (float)as_f64((uint64_t)v78);
                if (v79 > v55) {
                    v55 = v79;
                    v62 = v59;
                }
            }
            if (v60 - 1 != v52) {
                v80 = (void *)v2 + v53;
                v81 = as_f32((uint32_t)v3) - *(float_u *)(v58 + 4);
                v82 = *(float_u *)v80 - as_f32((uint32_t)v3);
                v83 = *(float_u *)(v80 + 8) - v4;
                v84 = *(float_u *)(v80 + 4) - as_f32((uint32_t)(v3 >> 32));
                v85 = v4 - *(float_u *)(v58 + 12);
                v86 = as_f32((uint32_t)(v3 >> 32)) - *(float_u *)(v58 + 8);
                v87 = v81 * v84;
                v88 = v81 * v83 - v85 * v82;
                v89 = v85 * v84 - v86 * v83;
                v90 = v86 * v82 - v87;
                v91 = v89 * v89 + v88 * v88 + v90 * v90;
                v92 = (double)v91;
                if (0.0 > v92) {
                    v93 = as_f64((uint64_t)sqrt(v92, v92, v87, v91) /* likely */);
                } else {
                    v93 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v92)));
                }
                v94 = v_fconvert32to64x2((uint64_t)as_u32(v84 * v84 + v82 * v82 + v83 * v83));
                if (0.0 > as_f64((uint64_t)v94)) {
                    v95 = sqrt(v94) /* likely */;
                } else {
                    v95 = v_fsqrt64x2(v94);
                }
                v96 = (float)v93 / (float)as_f64((uint64_t)v95);
                if (v96 > v55) {
                    v55 = v96;
                    v62 = v61 - 1;
                }
            }
            if (v60 != v52) {
                v97 = (void *)v2 + v53;
                v98 = as_f32((uint32_t)v3) - *(float_u *)(v58 + 16);
                v99 = *(float_u *)v97 - as_f32((uint32_t)v3);
                v100 = *(float_u *)(v97 + 8) - v4;
                v101 = *(float_u *)(v97 + 4) - as_f32((uint32_t)(v3 >> 32));
                v102 = v4 - *(float_u *)(v58 + 24);
                v103 = as_f32((uint32_t)(v3 >> 32)) - *(float_u *)(v58 + 20);
                v104 = v98 * v101;
                v105 = v98 * v100 - v102 * v99;
                v106 = v102 * v101 - v103 * v100;
                v107 = v103 * v99 - v104;
                v108 = v106 * v106 + v105 * v105 + v107 * v107;
                v109 = (double)v108;
                if (0.0 > v109) {
                    v110 = as_f64((uint64_t)sqrt(v109, v109, v104, v108) /* likely */);
                } else {
                    v110 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v109)));
                }
                v111 = v_fconvert32to64x2((uint64_t)as_u32(v101 * v101 + v99 * v99 + v100 * v100));
                if (0.0 > as_f64((uint64_t)v111)) {
                    v112 = sqrt(v111) /* likely */;
                } else {
                    v112 = v_fsqrt64x2(v111);
                }
                v113 = (float)v110 / (float)as_f64((uint64_t)v112);
                if (v113 > v55) {
                    v55 = v113;
                    v62 = v61;
                }
            }
            if (v60 + 1 == v52) goto continue_b72;
            v114 = (void *)v2 + v53;
            v115 = as_f32((uint32_t)v3) - *(float_u *)(v58 + 28);
            v116 = *(float_u *)v114 - as_f32((uint32_t)v3);
            v117 = *(float_u *)(v114 + 8) - v4;
            v118 = *(float_u *)(v114 + 4) - as_f32((uint32_t)(v3 >> 32));
            v119 = v4 - *(float_u *)(v58 + 36);
            v120 = as_f32((uint32_t)(v3 >> 32)) - *(float_u *)(v58 + 32);
            v121 = v115 * v118;
            v122 = v115 * v117 - v119 * v116;
            v123 = v119 * v118 - v120 * v117;
            v124 = v120 * v116 - v121;
            v125 = v123 * v123 + v122 * v122 + v124 * v124;
            v126 = (double)v125;
            if (0.0 > v126) {
                v127 = as_f64((uint64_t)sqrt(v126, v126, v121, v125) /* likely */);
            } else {
                v127 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v126)));
            }
            v128 = v_fconvert32to64x2((uint64_t)as_u32(v118 * v118 + v116 * v116 + v117 * v117));
            if (0.0 > as_f64((uint64_t)v128)) {
                v129 = sqrt(v128) /* likely */;
            } else {
                v129 = v_fsqrt64x2(v128);
            }
            v130 = (float)v127 / (float)as_f64((uint64_t)v129);
            if (v130 > v55) {
                v55 = v130;
                v62 = v61 + 1;
            }
        continue_b72:
            v54 = v54 + 4;
            v131 = v59 + 4;
            v58 = v58 + 48;
            v59 = v131;
            v60 = v60 + 4;
            v61 = (uint32_t)v61 + 4;
        } while (v59 < v1 - 3);
        if (v131 >= v1) {
            v57 = v62;
            goto L_b87;
        }
        v56 = v131;
        v57 = v62;
    }
    v132 = (void *)v2 + ((v54 + ((v54 + 1) << 1)) << 2);
    do {
        if (v54 == v52) goto continue_b86;
        v133 = (void *)v2 + v53;
        v134 = v4 - *(float_u *)v132;
        v135 = *(float_u *)v133 - as_f32((uint32_t)v3);
        v136 = *(float_u *)(v133 + 8) - v4;
        v137 = *(float_u *)(v133 + 4) - as_f32((uint32_t)(v3 >> 32));
        v138 = as_f32((uint32_t)(v3 >> 32)) - *(float_u *)(v132 - 4);
        v139 = as_f32((uint32_t)v3) - *(float_u *)(v132 - 8);
        v140 = v136 * v139 - v135 * v134;
        v141 = v137 * v134 - v136 * v138;
        v142 = v135 * v138 - v137 * v139;
        v143 = v142 * v142;
        v144 = v141 * v141 + v140 * v140 + v143;
        v145 = v_fconvert32to64x2((uint64_t)as_u32(v144));
        if (0.0 > as_f64((uint64_t)v145)) {
            v146 = as_f64((uint64_t)sqrt((uint32_t)v1, v143, v145, v144) /* likely */);
        } else {
            v146 = as_f64((uint64_t)v_fsqrt64x2(v145));
        }
        v147 = v_fconvert32to64x2((uint64_t)as_u32(v137 * v137 + v135 * v135 + v136 * v136));
        if (0.0 > as_f64((uint64_t)v147)) {
            v148 = sqrt(v147) /* likely */;
        } else {
            v148 = v_fsqrt64x2(v147);
        }
        v149 = (float)v146 / (float)as_f64((uint64_t)v148);
        if (v149 > v55) {
            v55 = v149;
            v57 = v56;
        }
    continue_b86:
        v150 = v56 + 1;
        v54 = v54 + 1;
        v132 = v132 + 12;
        v56 = v150;
    } while (v56 < v1);
L_b87:
    if (v57 == -1 || 0.01f > v55) {
        return 0;
    }
    v151 = v2->f0x4_f32;
    v152 = (void *)v2 + v53;
    v153 = *(float_u *)(v152 + 8) - v4;
    v154 = *(float_u *)v152 - v2->f0x0_f32;
    v155 = *(float_u *)(v152 + 4) - v151;
    v156 = v57;
    v157 = (void *)v2 + v156 * 12;
    v158 = *(float_u *)(v157 + 4) - v151;
    v159 = *(float_u *)(v157 + 8) - v4;
    v160 = *(float_u *)v157 - v2->f0x0_f32;
    v161 = v160 * v153 - v159 * v154;
    v162 = v159 * v155 - v158 * v153;
    v163 = v158 * v154 - v160 * v155;
    v164 = v161 * v161 + v162 * v162 + v163 * v163;
    if (!(v164 > 1e-8f)) {
        return 0;
    }
    v165 = 1.0f / f32_sqrt(v164);
    v166 = v165 * v162;
    v167 = v165 * v161;
    v168 = v165 * v163;
    if (v1 < 2) {
        return 0;
    }
    if (v1 < 5) {
        v169 = 1;
        v170 = 0.0f;
    } else {
        v169 = 1;
        v171 = (void *)v2 + 20;
        v170 = 0.0f;
        v172 = 3;
        do {
            if ((uint64_t)v169 != v52 && (uint64_t)v169 != v156) {
                v170 = f32_max_x86(as_f32(as_u32((*(float_u *)(v171 - 8) - v2->f0x0_f32) * v166 + (*(float_u *)(v171 - 4) - v151) * v167 + (*(float_u *)v171 - v4) * v168) & 0x7fffffff), v170);
            }
            v173 = v172 - 1;
            if (v173 != v52 && v173 != v156) {
                v170 = f32_max_x86(as_f32(as_u32((*(float_u *)(v171 + 4) - v2->f0x0_f32) * v166 + (*(float_u *)(v171 + 8) - v151) * v167 + (*(float_u *)(v171 + 12) - v4) * v168) & 0x7fffffff), v170);
            }
            if (v172 != v52 && v172 != v156) {
                v170 = f32_max_x86(as_f32(as_u32((*(float_u *)(v171 + 16) - v2->f0x0_f32) * v166 + (*(float_u *)(v171 + 20) - v151) * v167 + (*(float_u *)(v171 + 24) - v4) * v168) & 0x7fffffff), v170);
            }
            v174 = v172 + 1;
            if (v174 != v52 && v174 != v156) {
                v170 = f32_max_x86(as_f32(as_u32((*(float_u *)(v171 + 28) - v2->f0x0_f32) * v166 + (*(float_u *)(v171 + 32) - v151) * v167 + (*(float_u *)(v171 + 36) - v4) * v168) & 0x7fffffff), v170);
            }
            v169 = v169 + 4;
            v171 = v171 + 48;
            v172 = v172 + 4;
        } while (v169 < (int64_t)v1 - 3);
        if (v169 >= v1) {
            if (0.01f > v170) {
                return 0;
            }
            return 1;
        }
    }
    v175 = (void *)v2 + ((v169 + ((v169 + 1) << 1)) << 2);
    for (;;) {
        if ((uint64_t)v169 != v52 && (uint64_t)v169 != v156) {
            v170 = f32_max_x86(as_f32(as_u32((*(float_u *)(v175 - 8) - v2->f0x0_f32) * v166 + (*(float_u *)(v175 - 4) - v151) * v167 + (*(float_u *)v175 - v4) * v168) & 0x7fffffff), v170);
        }
        v169 = v169 + 1;
        if (v169 >= v1) {
            if (0.01f > v170) {
                return 0;
            }
            return 1;
        }
        v175 = v175 + 12;
    }
}
