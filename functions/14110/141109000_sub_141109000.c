/* sub_141109000 @ 0x141109000
 * 1871 bytes, 28 blocks, 482 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141109000(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141109000 sub_141109000 (1871 bytes)
// likely: that there is no result (heuristic)
void sub_141109000(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v67, v68, v69, v71, v72, v73, v74, v75, v95, v151, v166;
    void *v2, *v4, *v8, *v19, *v21, *v31, *v33, *v43, *v45, *v55, *v56, *v77, *v78, *v79, *v81, *v83,
        *v85, *v98, *v101, *v114, *v116, *v118, *v120, *v132, *v134, *v136, *v138, *v150, *v152, *v153,
        *v156;
    uint32_t v3, v70, v76;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    float v80, v82, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v99, v100, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v117, v119, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v133, v135, v137, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v167, v168;

    v1 = *(uint64_u *)a2;
    v2 = *(ptr_u *)a3;
    v3 = (a1 >> 1) + 1;
    v4 = *(ptr_u *)a4;
    v5 = (uint64_t)a1 >> 1 << 3;
    v6 = v1 + v5;
    if (v1 >= v6) {
        v7 = 0;
    } else {
        if (((v5 + 15) & 0xfffffffffffffff0) < 64) {
            v7 = 0;
        } else {
            v8 = (void *)(v6 - 48);
            v7 = (uint32_t)((((uint64_t)v8 - v1 - 1) >> 6 << 3) + 8);
            do {
                v9 = *(uint128_u *)v2;
                v10 = *(uint128_u *)v1;
                v11 = v_fadd32x4(v9, v10);
                v12 = v_fsub32x4(v10, v9);
                v13 = v_shuffle32x4(v11, v11, 0, 0, 6, 6);
                v14 = v_shuffle32x4(v11, v11, 1, 1, 7, 7);
                v15 = v_fadd32x4(v_fmul32x4(v14, v14), v_fmul32x4(v13, v13));
                v16 = v_shuffle32x4(v12, v12, 0, 0, 6, 6);
                v17 = v_shuffle32x4(v12, v12, 1, 1, 7, 7);
                v18 = v_fmul32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fsqrt32x4(v_fdiv32x4(v_fadd32x4(v_fmul32x4(v17, v17), v_fmul32x4(v16, v16)), v15)), u128(0x3f0000003f000000, 0x3f0000003f000000))) & v_fcmp_olt32x4(u128(0x6ce3ee006ce3ee, 0x6ce3ee006ce3ee), v15), v11);
                *(uint128_u *)v4 = v18;
                *(uint128_u *)v1 = v_fsub32x4(v10, v18);
                *(uint128_u *)v2 = v_fsub32x4(v9, v18);
                v19 = v2 + 16;
                v20 = *(uint128_u *)v19;
                v21 = (void *)(v1 + 16);
                v22 = *(uint128_u *)v21;
                v23 = v_fadd32x4(v20, v22);
                v24 = v_fsub32x4(v22, v20);
                v25 = v_shuffle32x4(v23, v23, 0, 0, 6, 6);
                v26 = v_shuffle32x4(v23, v23, 1, 1, 7, 7);
                v27 = v_fadd32x4(v_fmul32x4(v26, v26), v_fmul32x4(v25, v25));
                v28 = v_shuffle32x4(v24, v24, 0, 0, 6, 6);
                v29 = v_shuffle32x4(v24, v24, 1, 1, 7, 7);
                v30 = v_fmul32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fsqrt32x4(v_fdiv32x4(v_fadd32x4(v_fmul32x4(v29, v29), v_fmul32x4(v28, v28)), v27)), u128(0x3f0000003f000000, 0x3f0000003f000000))) & v_fcmp_olt32x4(u128(0x6ce3ee006ce3ee, 0x6ce3ee006ce3ee), v27), v23);
                *(uint128_u *)(v4 + 16) = v30;
                *(uint128_u *)v21 = v_fsub32x4(v22, v30);
                *(uint128_u *)v19 = v_fsub32x4(v20, v30);
                v31 = v2 + 32;
                v32 = *(uint128_u *)v31;
                v33 = (void *)(v1 + 32);
                v34 = *(uint128_u *)v33;
                v35 = v_fadd32x4(v32, v34);
                v36 = v_fsub32x4(v34, v32);
                v37 = v_shuffle32x4(v35, v35, 0, 0, 6, 6);
                v38 = v_shuffle32x4(v35, v35, 1, 1, 7, 7);
                v39 = v_fadd32x4(v_fmul32x4(v38, v38), v_fmul32x4(v37, v37));
                v40 = v_shuffle32x4(v36, v36, 0, 0, 6, 6);
                v41 = v_shuffle32x4(v36, v36, 1, 1, 7, 7);
                v42 = v_fmul32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fsqrt32x4(v_fdiv32x4(v_fadd32x4(v_fmul32x4(v41, v41), v_fmul32x4(v40, v40)), v39)), u128(0x3f0000003f000000, 0x3f0000003f000000))) & v_fcmp_olt32x4(u128(0x6ce3ee006ce3ee, 0x6ce3ee006ce3ee), v39), v35);
                *(uint128_u *)(v4 + 32) = v42;
                *(uint128_u *)v33 = v_fsub32x4(v34, v42);
                *(uint128_u *)v31 = v_fsub32x4(v32, v42);
                v43 = v2 + 48;
                v44 = *(uint128_u *)v43;
                v45 = (void *)(v1 + 48);
                v46 = *(uint128_u *)v45;
                v47 = v_fadd32x4(v44, v46);
                v48 = v_fsub32x4(v46, v44);
                v49 = v_shuffle32x4(v47, v47, 0, 0, 6, 6);
                v50 = v_shuffle32x4(v47, v47, 1, 1, 7, 7);
                v51 = v_fadd32x4(v_fmul32x4(v50, v50), v_fmul32x4(v49, v49));
                v52 = v_shuffle32x4(v48, v48, 0, 0, 6, 6);
                v53 = v_shuffle32x4(v48, v48, 1, 1, 7, 7);
                v54 = v_fmul32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fsqrt32x4(v_fdiv32x4(v_fadd32x4(v_fmul32x4(v53, v53), v_fmul32x4(v52, v52)), v51)), u128(0x3f0000003f000000, 0x3f0000003f000000))) & v_fcmp_olt32x4(u128(0x6ce3ee006ce3ee, 0x6ce3ee006ce3ee), v51), v47);
                *(uint128_u *)(v4 + 48) = v54;
                v4 = v4 + 64;
                *(uint128_u *)v45 = v_fsub32x4(v46, v54);
                v1 = v1 + 64;
                *(uint128_u *)v43 = v_fsub32x4(v44, v54);
                v2 = v2 + 64;
            } while (v1 < (uint64_t)v8);
            if (v1 >= v6) goto L_b7;
        }
        v55 = (void *)v1;
        v56 = v2;
        do {
            v57 = *(uint128_u *)v55;
            v58 = *(uint128_u *)v56;
            v59 = v_fsub32x4(v57, v58);
            v60 = v_fadd32x4(v57, v58);
            v61 = v_shuffle32x4(v60, v60, 0, 0, 6, 6);
            v62 = v_shuffle32x4(v60, v60, 1, 1, 7, 7);
            v63 = v_fadd32x4(v_fmul32x4(v62, v62), v_fmul32x4(v61, v61));
            v64 = v_shuffle32x4(v59, v59, 0, 0, 6, 6);
            v65 = v_shuffle32x4(v59, v59, 1, 1, 7, 7);
            v66 = v_fmul32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fsqrt32x4(v_fdiv32x4(v_fadd32x4(v_fmul32x4(v65, v65), v_fmul32x4(v64, v64)), v63)), u128(0x3f0000003f000000, 0x3f0000003f000000))) & v_fcmp_olt32x4(u128(0x6ce3ee006ce3ee, 0x6ce3ee006ce3ee), v63), v60);
            *(uint128_u *)(v4 - (uint64_t)v2 + (uint64_t)v56) = v66;
            *(uint128_u *)v55 = v_fsub32x4(v57, v66);
            v55 = v55 + 16;
            *(uint128_u *)v56 = v_fsub32x4(v58, v66);
            v56 = v56 + 16;
        } while ((uint64_t)v55 < v6);
        v7 = (uint32_t)(v7 + ((v6 - v1 - 1) >> 4 << 1)) + 2;
    }
L_b7:
    v67 = *(uint64_u *)a2;
    v68 = *(uint64_u *)a3;
    v69 = *(uint64_u *)a4;
    if ((uint32_t)v7 >= v3) {
        return;
    }
    v70 = v3 - (uint32_t)v7;
    v71 = v69 - v67;
    v72 = v68 - v67;
    v73 = (uint32_t)v7;
    if (v70 >= 4) {
        v74 = ((v70 - 4) >> 2) + 1;
        v75 = v74 << 2;
        v76 = v7 + v75;
        v77 = (void *)(v67 + 12 + (v7 << 3));
        do {
            v78 = v77 + v72;
            v79 = v78 - 12;
            v80 = *(float_u *)v79;
            v81 = v78 - 8;
            v82 = *(float_u *)v81;
            v83 = v77 - 12;
            v84 = *(float_u *)v83;
            v85 = v77 - 8;
            v86 = *(float_u *)v85;
            v87 = v80 + v84;
            v88 = v82 + v86;
            v89 = v86 - v82;
            v90 = v84 - v80;
            v91 = v88 * v88 + v87 * v87;
            if (!(v91 > 1e-38f)) {
                v92 = 0.0f;
            } else {
                v92 = 0.5f - f32_sqrt((v89 * v89 + v90 * v90) / v91) * 0.5f;
            }
            v93 = v92 * v88;
            v94 = v92 * v87;
            v95 = v71 + (uint64_t)v77;
            *(float_u *)(v95 - 8) = v93;
            *(float_u *)(v95 - 12) = v94;
            v96 = *(float_u *)v85 - v93;
            *(float_u *)v83 = *(float_u *)v83 - v94;
            *(float_u *)v85 = v96;
            v97 = *(float_u *)v81 - v93;
            *(float_u *)v79 = *(float_u *)v79 - v94;
            *(float_u *)v81 = v97;
            v98 = v78 - 4;
            v99 = *(float_u *)v98;
            v100 = *(float_u *)v78;
            v101 = v77 - 4;
            v102 = *(float_u *)v101;
            v103 = *(float_u *)v77;
            v104 = v99 + v102;
            v105 = v100 + v103;
            v106 = v103 - v100;
            v107 = v102 - v99;
            v108 = v105 * v105 + v104 * v104;
            if (!(v108 > 1e-38f)) {
                v109 = 0.0f;
            } else {
                v109 = 0.5f - f32_sqrt((v106 * v106 + v107 * v107) / v108) * 0.5f;
            }
            v110 = v109 * v105;
            v111 = v109 * v104;
            *(float_u *)v95 = v110;
            *(float_u *)(v95 - 4) = v111;
            v112 = *(float_u *)v77 - v110;
            *(float_u *)v101 = *(float_u *)v101 - v111;
            *(float_u *)v77 = v112;
            v113 = *(float_u *)v78 - v110;
            *(float_u *)v98 = *(float_u *)v98 - v111;
            *(float_u *)v78 = v113;
            v114 = v78 + 4;
            v115 = *(float_u *)v114;
            v116 = v78 + 8;
            v117 = *(float_u *)v116;
            v118 = v77 + 4;
            v119 = *(float_u *)v118;
            v120 = v77 + 8;
            v121 = *(float_u *)v120;
            v122 = v115 + v119;
            v123 = v117 + v121;
            v124 = v121 - v117;
            v125 = v119 - v115;
            v126 = v123 * v123 + v122 * v122;
            if (!(v126 > 1e-38f)) {
                v127 = 0.0f;
            } else {
                v127 = 0.5f - f32_sqrt((v124 * v124 + v125 * v125) / v126) * 0.5f;
            }
            v128 = v127 * v123;
            v129 = v127 * v122;
            *(float_u *)(v95 + 8) = v128;
            *(float_u *)(v95 + 4) = v129;
            v130 = *(float_u *)v120 - v128;
            *(float_u *)v118 = *(float_u *)v118 - v129;
            *(float_u *)v120 = v130;
            v131 = *(float_u *)v116 - v128;
            *(float_u *)v114 = *(float_u *)v114 - v129;
            *(float_u *)v116 = v131;
            v132 = v78 + 12;
            v133 = *(float_u *)v132;
            v134 = v78 + 16;
            v135 = *(float_u *)v134;
            v136 = v77 + 12;
            v137 = *(float_u *)v136;
            v138 = v77 + 16;
            v139 = *(float_u *)v138;
            v140 = v133 + v137;
            v141 = v135 + v139;
            v142 = v139 - v135;
            v143 = v137 - v133;
            v144 = v141 * v141 + v140 * v140;
            if (!(v144 > 1e-38f)) {
                v145 = 0.0f;
            } else {
                v145 = 0.5f - f32_sqrt((v142 * v142 + v143 * v143) / v144) * 0.5f;
            }
            v146 = v145 * v141;
            v147 = v145 * v140;
            *(float_u *)(v95 + 16) = v146;
            *(float_u *)(v95 + 12) = v147;
            v148 = *(float_u *)v138 - v146;
            *(float_u *)v136 = *(float_u *)v136 - v147;
            *(float_u *)v138 = v148;
            v149 = *(float_u *)v134 - v146;
            *(float_u *)v132 = *(float_u *)v132 - v147;
            *(float_u *)v134 = v149;
            v77 = v77 + 32;
            v74 = v74 - 1;
        } while (v74 != 0);
        if (v76 >= v3) {
            return;
        }
        v7 = v76;
        v73 = v73 + v75;
    }
    v150 = (void *)(v67 + 4 + (v73 << 3));
    v151 = v3 - (uint32_t)v7;
    for (;;) {
        v152 = v150 + v72;
        v153 = v152 - 4;
        v154 = *(float_u *)v153;
        v155 = *(float_u *)v150;
        v156 = v150 - 4;
        v157 = *(float_u *)v156;
        v158 = v155 + *(float_u *)v152;
        v159 = v155 - *(float_u *)v152;
        v160 = v154 + v157;
        v161 = v157 - v154;
        v162 = v158 * v158 + v160 * v160;
        if (!(v162 > 1e-38f)) {
            v163 = 0.0f;
        } else {
            v163 = 0.5f - f32_sqrt((v159 * v159 + v161 * v161) / v162) * 0.5f;
        }
        v164 = v163 * v158;
        v165 = v163 * v160;
        v166 = v71 + (uint64_t)v150;
        *(float_u *)v166 = v164;
        *(float_u *)(v166 - 4) = v165;
        v167 = *(float_u *)v150 - v164;
        *(float_u *)v156 = *(float_u *)v156 - v165;
        *(float_u *)v150 = v167;
        v168 = *(float_u *)v152 - v164;
        *(float_u *)v153 = *(float_u *)v153 - v165;
        *(float_u *)v152 = v168;
        if (v151 == 1) {
            return;
        }
        v150 = v150 + 8;
        v151 = v151 - 1;
    }
}
