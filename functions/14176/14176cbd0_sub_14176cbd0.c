/* sub_14176cbd0 @ 0x14176cbd0
 * 2913 bytes, 71 blocks, 708 instructions; found by UnwindHint (High confidence); state ok
 * structure: 42 ifs, 0 switches, 18 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14176cbd0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14176cbd0 sub_14176cbd0 (2913 bytes)
// likely: the result (heuristic)
int8_t sub_14176cbd0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1, v11, v13, v32, v34, v36, v38, v44, v47, v48, v52, v54, v55, v57, v58, v60, v63, v83,
        v84, v102, v108, v109, v111, v129;
    int64_t v2, v8, v10, v14, v17, v30, v31, v35, v56, v61, v65, v105, v106, v133, v154;
    bool v3, v28;
    double v4, v5, v9, v12, v16, v19, v20, v21, v22, v24, v29, v33, v39, v40, v41, v42, v45, v67, v70,
        v72, v74, v75, v76, v77, v85, v87, v89, v90, v92, v94, v96, v98, v103, v104, v112, v114, v116,
        v118, v120, v122, v124, v126, v130, v132, v136, v138, v140, v142, v144, v146, v147, v149, v151,
        v153, v157, v159, v161, v163, v165, v167, v168, v170, v172, v174;
    void *v6, *v7, *v15, *v18, *v23, *v37, *v43, *v62, *v64, *v66, *v69, *v71, *v82, *v86, *v88, *v91,
        *v93, *v95, *v97, *v100, *v101, *v110, *v113, *v115, *v117, *v119, *v121, *v123, *v125, *v127,
        *v131, *v134, *v135, *v137, *v139, *v141, *v143, *v145, *v148, *v150, *v152, *v155, *v156, *v158,
        *v160, *v162, *v164, *v166, *v169, *v171, *v173;
    int32_t v25, v27, v51, v53, v59, v78, v128;
    uint32_t v26, v49, v50, v68, v79, v80, v81, v99, v107;
    uint8_t v46;
    uint128_t v73;

    v1 = (uint32_t)a1;
    v2 = a1;
    v3 = a1 < 1;
    if (v3) {
        v4 = 0.0;
        v5 = 0.0;
    } else {
        v6 = a3;
        v7 = a2;
        v8 = 1;
        v9 = 0.0;
        v10 = v2 - 1;
        v11 = 0;
        v12 = 0.0;
        v13 = v1;
        do {
            if (!v3) {
                v14 = v2;
                v15 = v6;
                while (v14 != 0) {
                    *(uint64_u *)v15 = 0;
                    v14 = v14 - 1;
                    v15 = v15 + 8;
                }
            }
            *(uint64_u *)(a3 - (uint64_t)a2 + (uint64_t)v7) = 0x3ff0000000000000;
            v16 = *(double_u *)v7;
            v5 = v9 + v16 * v16;
            if (v8 >= v2) goto continue_b11;
            if (v10 < 4) {
                v17 = v8;
            } else {
                v18 = a2 + ((v8 + v11) << 3);
                v17 = v8;
                do {
                    v19 = *(double_u *)v18;
                    v20 = *(double_u *)(v18 + 8);
                    v17 = v17 + 4;
                    v21 = *(double_u *)(v18 + 16);
                    v22 = *(double_u *)(v18 + 24);
                    v12 = v12 + v19 * v19 + v20 * v20 + v21 * v21 + v22 * v22;
                    v18 = v18 + 32;
                } while (v17 < v2 - 3);
            }
            if (v17 >= v2) goto continue_b11;
            v23 = a2 + ((v11 + v17) << 3);
            do {
                v24 = *(double_u *)v23;
                v17 = v17 + 1;
                v12 = v12 + v24 * v24;
                v23 = v23 + 8;
            } while (v17 < v2);
        continue_b11:
            v6 = v6 + (v2 << 3);
            v7 = v7 + ((int64_t)(a1 + 1) << 3);
            v8 = v8 + 1;
            v9 = v5;
            v10 = v10 - 1;
            v11 = v11 + v2;
            v13 = v13 - 1;
        } while (v13 != 0);
        v4 = v12;
    }
    v25 = a1 - 1;
    v26 = 0;
    v27 = 0;
    for (;;) {
        v28 = v25 < 1;
        if (v28) {
            v29 = 0.0;
        } else {
            v30 = 1;
            v31 = v2 - 1;
            v32 = 0;
            v33 = 0.0;
            v34 = (uint32_t)v25;
            do {
                if (v30 >= v2) goto continue_b23;
                if (v31 < 4) {
                    v35 = v30;
                } else {
                    v36 = ((uint64_t)(v2 - v30 - 4) >> 2) + 1;
                    v37 = a2 + ((v30 + v32) << 3);
                    v38 = v36;
                    do {
                        v39 = *(double_u *)v37;
                        v40 = *(double_u *)(v37 + 8);
                        v41 = *(double_u *)(v37 + 16);
                        v42 = *(double_u *)(v37 + 24);
                        v33 = v33 + v39 * v39 + v40 * v40 + v41 * v41 + v42 * v42;
                        v37 = v37 + 32;
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    v35 = v30 + (v36 << 2);
                }
                if (v35 >= v2) goto continue_b23;
                v43 = a2 + ((v32 + v35) << 3);
                v44 = v2 - v35;
                do {
                    v45 = *(double_u *)v43;
                    v33 = v33 + v45 * v45;
                    v43 = v43 + 8;
                    v44 = v44 - 1;
                } while (v44 != 0);
            continue_b23:
                v30 = v30 + 1;
                v31 = v31 - 1;
                v32 = v32 + v2;
                v34 = v34 - 1;
            } while (v34 != 0);
            v29 = v33;
            v26 = v27;
        }
        if (!(v29 >= v4 * 9.999999949504854e-13 + v5 * 4.999999974752427e-13)) {
            v46 = 1;
            break;
        }
        if (v28) goto continue_b67;
        v47 = 1;
        v48 = 0;
        v49 = 0;
        v50 = 1;
        for (;;) {
            if ((int32_t)v47 >= a1) goto continue_b65;
            v51 = v48 + v1;
            v52 = (int32_t)v47;
            v53 = v47 - 1;
            v54 = v2 << 3;
            v55 = (int32_t)(v47 + v1);
            v56 = v52 + 1;
            v57 = (int32_t)v48;
            v58 = (uint32_t)v47;
            v59 = v47;
            v60 = v51;
            v61 = v56;
            v62 = a2 + (v55 << 3);
            v63 = (v53 - v55) << 3;
            v64 = a3 + ((int64_t)v51 << 3);
            v65 = v2 - v52 - 1;
            do {
                v66 = a2 + ((int64_t)(int32_t)(v48 + v58) << 3);
                v67 = *(double_u *)v66;
                if (!(as_f64((uint64_t)((uint128_t)as_u64(v67) & 0x7fffffffffffffff)) >= 9.999999682655225e-21)) goto continue_b63;
                v68 = a1 + 1;
                v69 = a2 + ((int64_t)(int32_t)(v53 * v68) << 3);
                v70 = *(double_u *)v69;
                v71 = a2 + ((int64_t)(int32_t)(v68 * (uint32_t)v58) << 3);
                v72 = (*(double_u *)v71 - v70) / (v67 + v67);
                v73 = v_fsqrt64x2((uint128_t)as_u64(v72 * v72 + 1.0));
                if (!(v72 >= 0.0)) {
                    v74 = 1.0 / (v72 - as_f64((uint64_t)v73));
                } else {
                    v74 = 1.0 / (as_f64((uint64_t)v73) + v72);
                }
                v75 = 1.0 / f64_sqrt(v74 * v74 + 1.0);
                v76 = v75 * v74;
                v77 = v74 * v67;
                *(double_u *)v69 = v70 - v77;
                *(double_u *)v71 = v77 + *(double_u *)v71;
                *(uint64_u *)v66 = 0;
                if (v53 < 4) {
                    v78 = 0;
                } else {
                    v79 = a1 << 1;
                    v80 = a1 * 3;
                    v81 = ((v50 - 5) >> 2) + 1;
                    v82 = v62;
                    v83 = v81;
                    do {
                        v84 = v63 + (uint64_t)v82;
                        v85 = *(double_u *)v84;
                        v86 = v82 + ((v52 - v55) << 3);
                        v87 = *(double_u *)v86;
                        *(double_u *)v84 = v85 * v75 - v87 * v76;
                        *(double_u *)v86 = v87 * v75 + v85 * v76;
                        v88 = v82 + (((int32_t)((uint32_t)(v47 - 1) + a1) - v55) << 3);
                        v89 = *(double_u *)v88;
                        v90 = *(double_u *)v82;
                        *(double_u *)v88 = v89 * v75 - v90 * v76;
                        *(double_u *)v82 = v90 * v75 + v89 * v76;
                        v91 = v82 + (((int32_t)(v53 + v79) - v55) << 3);
                        v92 = *(double_u *)v91;
                        v93 = v82 + (((int32_t)(v79 + v58) - v55) << 3);
                        v94 = *(double_u *)v93;
                        *(double_u *)v91 = v92 * v75 - v94 * v76;
                        *(double_u *)v93 = v94 * v75 + v92 * v76;
                        v95 = v82 + (((int32_t)(v53 + v80) - v55) << 3);
                        v96 = *(double_u *)v95;
                        v97 = v82 + (((int32_t)(v80 + v58) - v55) << 3);
                        v98 = *(double_u *)v97;
                        *(double_u *)v95 = v96 * v75 - v98 * v76;
                        *(double_u *)v97 = v98 * v75 + v96 * v76;
                        v82 = v82 + ((int64_t)(a1 << 2) << 3);
                        v83 = v83 - 1;
                    } while (v83 != 0);
                    v78 = v81 << 2;
                    v58 = (uint32_t)v59;
                    v47 = v50;
                    v56 = v61;
                }
                if (v78 < v53) {
                    v99 = v78 * a1;
                    v100 = a2 + ((int64_t)(int32_t)(v99 + v53) << 3);
                    v101 = a2 + ((int64_t)(int32_t)(v99 + v58) << 3);
                    v102 = (uint32_t)v47 - v78 - 1;
                    do {
                        v103 = *(double_u *)v100;
                        v104 = *(double_u *)v101;
                        *(double_u *)v100 = v103 * v75 - v104 * v76;
                        *(double_u *)v101 = v104 * v75 + v103 * v76;
                        v100 = v100 + v54;
                        v101 = v101 + v54;
                        v102 = v102 - 1;
                    } while (v102 != 0);
                }
                v105 = v56 - 1;
                v106 = (int64_t)v53 + 1;
                if (v106 < v105) {
                    if (v105 - v106 < 4) {
                        v107 = v47;
                    } else {
                        v108 = ((uint64_t)(v61 + (-6 - (int64_t)v53)) >> 2) + 1;
                        v109 = v108 << 2;
                        v110 = a2 + ((v57 + v106) << 3);
                        v111 = v51 + (uint32_t)v58;
                        do {
                            v112 = *(double_u *)v110;
                            v113 = a2 + ((int64_t)(int32_t)v111 << 3);
                            v114 = *(double_u *)v113;
                            *(double_u *)v110 = v112 * v75 - v114 * v76;
                            *(double_u *)v113 = v114 * v75 + v112 * v76;
                            v115 = v110 + 8;
                            v116 = *(double_u *)v115;
                            v117 = a2 + ((int64_t)(int32_t)(v111 + v1) << 3);
                            v118 = *(double_u *)v117;
                            *(double_u *)v115 = v116 * v75 - v118 * v76;
                            *(double_u *)v117 = v118 * v75 + v116 * v76;
                            v119 = v110 + 16;
                            v120 = *(double_u *)v119;
                            v121 = a2 + ((int64_t)(int32_t)(v111 + (uint32_t)(a1 << 1)) << 3);
                            v122 = *(double_u *)v121;
                            *(double_u *)v119 = v120 * v75 - v122 * v76;
                            *(double_u *)v121 = v122 * v75 + v120 * v76;
                            v123 = v110 + 24;
                            v124 = *(double_u *)v123;
                            v125 = a2 + ((int64_t)(int32_t)(v111 + (uint32_t)(a1 * 3)) << 3);
                            v126 = *(double_u *)v125;
                            *(double_u *)v123 = v124 * v75 - v126 * v76;
                            *(double_u *)v125 = v126 * v75 + v124 * v76;
                            v110 = v110 + 32;
                            v111 = (uint32_t)v111 + (a1 << 2);
                            v108 = v108 - 1;
                        } while (v108 != 0);
                        v106 = v106 + v109;
                        v107 = v50 + v109;
                        v58 = (uint32_t)v59;
                        v56 = v61;
                        v47 = v50;
                    }
                    if (v106 < v105) {
                        v127 = a2 + ((v106 + v57) << 3);
                        v128 = v107 * a1 + (uint32_t)v58;
                        v129 = v105 - v106;
                        do {
                            v130 = *(double_u *)v127;
                            v131 = a2 + ((int64_t)v128 << 3);
                            v132 = *(double_u *)v131;
                            *(double_u *)v127 = v130 * v75 - v132 * v76;
                            *(double_u *)v131 = v132 * v75 + v130 * v76;
                            v127 = v127 + 8;
                            v128 = v128 + a1;
                            v129 = v129 - 1;
                        } while (v129 != 0);
                    }
                }
                if (v56 < v2) {
                    if (v65 < 4) {
                        v133 = v56;
                    } else {
                        v134 = a2 + ((v56 + v60) << 3);
                        v133 = v56;
                        v135 = a2 + ((v57 + 3 + v56) << 3);
                        do {
                            v136 = *(double_u *)v134;
                            v137 = a2 + ((v57 + v133) << 3);
                            v138 = *(double_u *)v137;
                            v133 = v133 + 4;
                            *(double_u *)v137 = v138 * v75 - v136 * v76;
                            v139 = v134 + 8;
                            v140 = *(double_u *)v139;
                            *(double_u *)v134 = v136 * v75 + v138 * v76;
                            v141 = v137 + 8;
                            v142 = *(double_u *)v141;
                            *(double_u *)v141 = v142 * v75 - v140 * v76;
                            *(double_u *)v139 = v140 * v75 + v142 * v76;
                            v143 = v134 + 16;
                            v144 = *(double_u *)v143;
                            v145 = v135 - 8;
                            v146 = *(double_u *)v145;
                            *(double_u *)v145 = v146 * v75 - v144 * v76;
                            *(double_u *)v143 = v144 * v75 + v146 * v76;
                            v147 = *(double_u *)v135;
                            v148 = v134 + 24;
                            v149 = *(double_u *)v148;
                            *(double_u *)v135 = v147 * v75 - v149 * v76;
                            *(double_u *)v148 = v149 * v75 + v147 * v76;
                            v134 = v134 + 32;
                            v135 = v135 + 32;
                        } while (v133 < v2 - 3);
                    }
                    v150 = a2 + ((v133 + v60) << 3);
                    while (v133 < v2) {
                        v151 = *(double_u *)v150;
                        v152 = a2 + ((v57 + v133) << 3);
                        v153 = *(double_u *)v152;
                        v133 = v133 + 1;
                        *(double_u *)v152 = v153 * v75 - v151 * v76;
                        *(double_u *)v150 = v151 * v75 + v153 * v76;
                        v150 = v150 + 8;
                    }
                }
                if (a1 < 4) {
                    v154 = 0;
                } else {
                    v155 = v64;
                    v154 = 0;
                    v156 = a3 + ((v57 + 3) << 3);
                    do {
                        v157 = *(double_u *)v155;
                        v158 = a3 + ((v154 + v57) << 3);
                        v159 = *(double_u *)v158;
                        v154 = v154 + 4;
                        *(double_u *)v158 = v159 * v75 - v157 * v76;
                        v160 = v155 + 8;
                        v161 = *(double_u *)v160;
                        *(double_u *)v155 = v157 * v75 + v159 * v76;
                        v162 = v158 + 8;
                        v163 = *(double_u *)v162;
                        *(double_u *)v162 = v163 * v75 - v161 * v76;
                        *(double_u *)v160 = v161 * v75 + v163 * v76;
                        v164 = v155 + 16;
                        v165 = *(double_u *)v164;
                        v166 = v156 - 8;
                        v167 = *(double_u *)v166;
                        *(double_u *)v166 = v167 * v75 - v165 * v76;
                        *(double_u *)v164 = v165 * v75 + v167 * v76;
                        v168 = *(double_u *)v156;
                        v169 = v155 + 24;
                        v170 = *(double_u *)v169;
                        *(double_u *)v156 = v168 * v75 - v170 * v76;
                        *(double_u *)v169 = v170 * v75 + v168 * v76;
                        v155 = v155 + 32;
                        v156 = v156 + 32;
                    } while (v154 < v2 - 3);
                }
                v171 = a3 + ((v60 + v154) << 3);
                while (v154 < v2) {
                    v172 = *(double_u *)v171;
                    v173 = a3 + ((v154 + v57) << 3);
                    v174 = *(double_u *)v173;
                    v154 = v154 + 1;
                    *(double_u *)v173 = v174 * v75 - v172 * v76;
                    *(double_u *)v171 = v172 * v75 + v174 * v76;
                    v171 = v171 + 8;
                }
                v48 = v49;
            continue_b63:
                v59 = (uint32_t)v58 + 1;
                v56 = v56 + 1;
                v58 = (uint32_t)v59;
                v60 = v60 + v2;
                v61 = v56;
                v55 = v55 + 1;
                v62 = v62 + 8;
                v63 = v63 - 8;
                v52 = v52 + 1;
                v64 = v64 + v54;
                v65 = v65 - 1;
            } while (v59 < a1);
        continue_b65:
            v50 = (uint32_t)v47 + 1;
            v49 = (uint32_t)v48 + a1;
            if ((int32_t)v47 < v25) {
                v47 = v50;
                v48 = v49;
            } else {
                break;
            }
        }
        v26 = v27;
    continue_b67:
        v27 = v26 + 1;
        if (v27 >= 100) {
            v46 = 0;
            break;
        }
        v26 = v27;
    }
    return v46;
}
