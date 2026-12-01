/* sub_141964cb0 @ 0x141964cb0
 * 4159 bytes, 58 blocks, 983 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141964cb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141964cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964cb0_0) == 64, "");

struct s_141964cb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964cb0_1) == 12, "");

// 0x141964cb0 sub_141964cb0 (4159 bytes)
// likely: the result (heuristic)
int8_t sub_141964cb0(struct s_141964cb0_0 *a1, struct s_141964cb0_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v45, v46, v48, v49, v50, v51, v53, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v100, v101, v104, v106, v107,
        v109, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v126, v128, v129, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188;
    uint32_t v4, v6, v7, v8, v9, v11, v12, v41, v52, v68, v95, v96, v108, v124, v125;
    uint8_t v5, v14, v44, v70, v99, v130;
    void *v10, *v42, *v67, *v97, *v123;
    uint64_t v13, v43, v69, v98, v127;
    uint128_t v17, v30, v47, v54, v102, v103, v105, v110, v111;

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    v4 = a1->f0x28_32;
    v5 = 0;
    v6 = a3 / 3;
    v7 = v6 / v4;
    v8 = v6 % v4;
    v9 = a3 % 3;
    if (a3 == v6 * 3) {
        if (v7 != 0) {
            v10 = (void *)a1->f0x38_64;
            v11 = v6 - v4;
            v12 = a1->f0x30_32;
            v13 = v11 * v12 + (uint64_t)v10;
            v14 = *(uint8_t *)(v13 + 2);
            if (v14 < 128) {
                if ((uint16_t)(*(uint8_t *)(v13 + 3) & 0x7f) == a1->f0x16_16) goto L_b45;
                v15 = a1->f0x8_f32;
                v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v10 + (v6 + 1) * v12))) * v15;
                v17 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v10 + (v11 + 1) * v12));
                v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v10 + v12 * v6))) * v15 - v16;
                v19 = as_f32(a1->f0x10_32 ^ 0x80000000);
                v20 = as_f32((uint32_t)v17) * v15 - v16;
                v21 = as_f32(a1->f0xc_32 ^ 0x80000000);
                v22 = v20 * v18 + v21 * 0.0f + v19 * 0.0f;
                v23 = 1.0f / (v19 * v19 + v18 * v18);
                v24 = v18 * v22;
                v25 = v20;
                v26 = v19 * v22;
            } else {
                if ((uint16_t)(v14 & 0x7f) == a1->f0x16_16) goto L_b45;
                v27 = a1->f0x8_f32;
                v28 = a1->f0x10_f32;
                v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v10 + v12 * v6))) * v27;
                v30 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13);
                v31 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v10 + (v6 + 1) * v12))) * v27 - v29;
                v32 = as_f32((uint32_t)v30) * v27 - v29;
                v21 = as_f32(a1->f0xc_32 ^ 0x80000000);
                v22 = v32 * v31 + v21 * 0.0f + v28 * 0.0f;
                v23 = 1.0f / (v31 * v31 + v28 * v28);
                v24 = v31 * v22;
                v25 = v32;
                v26 = v28 * v22;
            }
            v33 = a2->f0x4_f32;
            v34 = a2->f0x0_f32;
            v35 = a2->f0x8_f32;
            v36 = v25 - v23 * v24;
            v37 = v21 - v23 * (v22 * 0.0f);
            v38 = as_f32(as_u32(v23 * v26) ^ 0x80000000);
            v39 = v37 * v34 + v36 * v33 + v38 * v35;
            if (v39 > 0.0f) {
                v40 = 1.0f / (v36 * v36 + v37 * v37 + v38 * v38);
                a2->f0x8_f32 = v35 - v38 * v39 * v40;
                a2->f0x4_f32 = v33 - v36 * v39 * v40;
                a2->f0x0_f32 = v34 - v37 * v39 * v40;
                v5 = 1;
            }
        L_b45:;
        }
        if (v7 >= a1->f0x24_32 - 1) {
            return v5;
        }
        v41 = a1->f0x30_32;
        v42 = (void *)a1->f0x38_64;
        v43 = v41 * v6 + (uint64_t)v42;
        v44 = *(uint8_t *)(v43 + 2);
        if (v44 < 128) {
            if ((uint16_t)(v44 & 0x7f) == a1->f0x16_16) {
                return v5;
            }
            v45 = a1->f0x8_f32;
            v46 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v43)) * v45;
            v47 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v42 + (a1->f0x28_32 + v6) * v41));
            v48 = as_f32((uint32_t)v47) * v45 - v46;
            v49 = a1->f0x10_f32;
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v42 + (v6 + 1) * v41))) * v45 - v46;
        } else {
            if ((uint16_t)(*(uint8_t *)(v43 + 3) & 0x7f) == a1->f0x16_16) {
                return v5;
            }
            v51 = a1->f0x8_f32;
            v52 = a1->f0x28_32 + v6;
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v42 + (v6 + 1) * v41))) * v51;
            v54 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v42 + (v52 + 1) * v41));
            v48 = as_f32((uint32_t)v54) * v51 - v53;
            v49 = as_f32(a1->f0x10_32 ^ 0x80000000);
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v42 + v52 * v41))) * v51 - v53;
        }
        v55 = a1->f0xc_f32;
        v56 = a2->f0x4_f32;
        v57 = a2->f0x8_f32;
        v58 = v48 * v50 + v55 * 0.0f + v49 * 0.0f;
        v59 = 1.0f / (v49 * v49 + v50 * v50);
        v60 = a2->f0x0_f32;
        v61 = v55 - v59 * (v58 * 0.0f);
        v62 = v48 - v59 * (v58 * v50);
        v63 = as_f32(as_u32(v59 * (v58 * v49)) ^ 0x80000000);
        v64 = v61 * v60 + v62 * v56 + v63 * v57;
        if (!(v64 > 0.0f)) {
            return v5;
        }
        v65 = 1.0f / (v62 * v62 + v61 * v61 + v63 * v63);
        a2->f0x0_f32 = v60 - v65 * (v61 * v64);
        a2->f0x4_f32 = v56 - v65 * (v62 * v64);
        v66 = v57 - v65 * (v63 * v64);
    } else {
        if (v9 != 1) {
            if (v9 != 2) {
                return v5;
            }
            if (v8 != 0) {
                v67 = (void *)a1->f0x38_64;
                v68 = a1->f0x30_32;
                v69 = (v6 - 1) * v68 + (uint64_t)v67;
                v70 = *(uint8_t *)(v69 + 3);
                if (*(uint8_t *)(v69 + 2) < 128) {
                    if ((uint16_t)(v70 & 0x7f) == a1->f0x16_16) goto L_b12;
                    v71 = a2->f0x4_f32;
                    v72 = a2->f0x8_f32;
                    v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v67 + v68 * v6))) * a1->f0x8_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v67 + (v4 + v6) * v68))) * a1->f0x8_f32;
                    v74 = as_f32(a1->f0xc_32 ^ 0x80000000);
                    v75 = v3 * v73 + v2 * v74 + v1 * 0.0f;
                    v76 = 1.0f / (v3 * v3 + v2 * v2 + v1 * v1);
                    v77 = a2->f0x0_f32;
                    v78 = v74 - v75 * v2 * v76;
                    v79 = v73 - v75 * v3 * v76;
                    v80 = as_f32(as_u32(v75 * v1 * v76) ^ 0x80000000);
                    v81 = v78 * v77 + v79 * v71 + v80 * v72;
                    if (!(v81 > 0.0f)) goto L_b12;
                    v82 = 1.0f / (v79 * v79 + v78 * v78 + v80 * v80);
                    a2->f0x0_f32 = v77 - v78 * v81 * v82;
                    v83 = v82;
                } else {
                    if ((uint16_t)(v70 & 0x7f) == a1->f0x16_16) goto L_b12;
                    v84 = a1->f0x8_f32;
                    v85 = a1->f0xc_f32;
                    v71 = a2->f0x4_f32;
                    v86 = a2->f0x0_f32;
                    v72 = a2->f0x8_f32;
                    v87 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v67 + v68 * v6))) * v84;
                    v88 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v69)) * v84 - v87;
                    v89 = as_f32(a1->f0x10_32 ^ 0x80000000);
                    v90 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v67 + (v4 + v6) * v68))) * v84 - v87;
                    v91 = v90 * v88 + v85 * 0.0f + v89 * 0.0f;
                    v92 = 1.0f / (v90 * v90 + v85 * v85);
                    v80 = v89 - v91 * 0.0f * v92;
                    v79 = v88 - v91 * v90 * v92;
                    v93 = as_f32(as_u32(v91 * v85 * v92) ^ 0x80000000);
                    v81 = v93 * v86 + v79 * v71 + v80 * v72;
                    if (!(v81 > 0.0f)) goto L_b12;
                    v94 = 1.0f / (v79 * v79 + v93 * v93 + v80 * v80);
                    a2->f0x0_f32 = v86 - v93 * v81 * v94;
                    v83 = v94;
                }
                a2->f0x8_f32 = v72 - v80 * v81 * v83;
                a2->f0x4_f32 = v71 - v79 * v81 * v83;
                v5 = 1;
            }
        L_b12:
            v95 = a1->f0x28_32;
            if (v8 >= v95 - 1) {
                return v5;
            }
            v96 = a1->f0x30_32;
            v97 = (void *)a1->f0x38_64;
            v98 = v96 * v6 + (uint64_t)v97;
            v99 = *(uint8_t *)(v98 + 2);
            if (v99 < 128) {
                if ((uint16_t)(v99 & 0x7f) == a1->f0x16_16) {
                    return v5;
                }
                v100 = a1->f0x8_f32;
                v101 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v98)) * v100;
                v102 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v97 + (v6 + 1) * v96));
                v103 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v97 + (v95 + v6) * v96));
                v104 = a1->f0xc_f32;
                v105 = insert128(v103, as_u32(as_f32((uint32_t)v103) * v100 - v101), 0, 32);
                v106 = as_f32((uint32_t)v102) * v100 - v101;
            } else {
                if ((uint16_t)(v99 & 0x7f) == a1->f0x16_16) {
                    return v5;
                }
                v107 = a1->f0x8_f32;
                v108 = v95 + v6;
                v109 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v97 + v108 * v96))) * v107;
                v110 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v97 + (v108 + 1) * v96));
                v111 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v98);
                v104 = as_f32(a1->f0xc_32 ^ 0x80000000);
                v105 = insert128(v111, as_u32(as_f32((uint32_t)v111) * v107 - v109), 0, 32);
                v106 = as_f32((uint32_t)v110) * v107 - v109;
            }
            v112 = a1->f0x10_f32;
            v113 = a2->f0x4_f32;
            v114 = a2->f0x8_f32;
            v115 = as_f32((uint32_t)v105) * v106 + v104 * 0.0f + v112 * 0.0f;
            v116 = 1.0f / (as_f32((uint32_t)v105) * as_f32((uint32_t)v105) + v104 * v104);
            v117 = v106 - v115 * as_f32((uint32_t)v105) * v116;
            v118 = v112 - v115 * 0.0f * v116;
            v119 = a2->f0x0_f32;
            v120 = as_f32((uint32_t)(insert128(v105, as_u32(v115 * v104 * v116), 0, 32) ^ 0x80000000));
            v121 = v120 * v119 + v117 * v113 + v118 * v114;
            if (!(v121 > 0.0f)) {
                return v5;
            }
            v122 = 1.0f / (v117 * v117 + v120 * v120 + v118 * v118);
            a2->f0x0_f32 = v119 - v120 * v121 * v122;
            a2->f0x4_f32 = v113 - v117 * v121 * v122;
            a2->f0x8_f32 = v114 - v118 * v121 * v122;
            return 1;
        }
        if (v7 >= a1->f0x24_32 - 1 || v8 >= v4 - 1) {
            return v5;
        }
        v123 = (void *)a1->f0x38_64;
        v124 = v4 + v6;
        v125 = a1->f0x30_32;
        v126 = a1->f0x8_f32;
        v127 = v125 * v6 + (uint64_t)v123;
        v128 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v127)) * v126;
        v129 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v123 + (v6 + 1) * v125))) * v126;
        v130 = *(uint8_t *)(v127 + 2);
        v131 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v123 + v125 * v124))) * v126;
        v132 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v123 + (v124 + 1) * v125))) * v126;
        if (v130 < 128) {
            v133 = a1->f0xc_f32;
            v134 = v131 - v129;
            v135 = as_f32(a1->f0x10_32 ^ 0x80000000);
            v136 = v135 * v135;
            v137 = v134 * v134 + v133 * v133 + v136;
            if ((uint16_t)(v130 & 0x7f) != a1->f0x16_16) {
                v138 = a2->f0x0_f32;
                v139 = v128 - v129;
                v140 = v139 * v134 + v133 * 0.0f + v136;
                v141 = 1.0f / v137;
                v142 = a2->f0x4_f32;
                v143 = v139 - v134 * v140 * v141;
                v144 = a2->f0x8_f32;
                v145 = as_f32(as_u32(v133 * v140 * v141) ^ 0x80000000);
                v146 = v135 - v135 * v140 * v141;
                v147 = v145 * v138 + v143 * v142 + v146 * v144;
                if (v147 > 0.0f) {
                    v148 = 1.0f / (v143 * v143 + v145 * v145 + v146 * v146);
                    a2->f0x0_f32 = v138 - v145 * v147 * v148;
                    a2->f0x4_f32 = v142 - v143 * v147 * v148;
                    a2->f0x8_f32 = v144 - v146 * v147 * v148;
                    v5 = 1;
                }
            }
            if ((uint16_t)(*(uint8_t *)(a1->f0x30_32 * v6 + a1->f0x38_64 + 3) & 0x7f) == a1->f0x16_16) {
                return v5;
            }
            v149 = a1->f0xc_f32;
            v150 = v132 - v129;
            v151 = a2->f0x4_f32;
            v152 = a2->f0x8_f32;
            v153 = 1.0f / v137;
            v154 = v150 * v134 + v149 * v133 + v135 * 0.0f;
            v155 = v150 - v134 * v154 * v153;
            v156 = a2->f0x0_f32;
            v157 = as_f32(as_u32(v135 * v154 * v153) ^ 0x80000000);
            v158 = v149 - v133 * v154 * v153;
            v159 = v158 * v156 + v155 * v151 + v157 * v152;
            if (!(v159 > 0.0f)) {
                return v5;
            }
            v160 = 1.0f / (v155 * v155 + v158 * v158 + v157 * v157);
            a2->f0x0_f32 = v156 - v158 * v159 * v160;
            a2->f0x4_f32 = v151 - v155 * v159 * v160;
            a2->f0x8_f32 = v152 - v157 * v159 * v160;
            return 1;
        }
        v161 = a1->f0xc_f32;
        v162 = v132 - v128;
        v163 = a1->f0x10_f32;
        v164 = v161 * v161;
        v165 = v162 * v162 + v164 + v163 * v163;
        if ((uint16_t)(v130 & 0x7f) != a1->f0x16_16) {
            v166 = v131 - v128;
            v167 = v166 * v162 + v164 + v163 * 0.0f;
            v168 = 1.0f / v165;
            v169 = a2->f0x8_f32;
            v170 = v161 - v168 * (v161 * v167);
            v171 = v166 - v168 * (v162 * v167);
            v172 = a2->f0x4_f32;
            v173 = a2->f0x0_f32;
            v174 = as_f32(as_u32(v168 * (v163 * v167)) ^ 0x80000000);
            v175 = v170 * v173 + v171 * v172 + v174 * v169;
            if (v175 > 0.0f) {
                v176 = 1.0f / (v171 * v171 + v170 * v170 + v174 * v174);
                a2->f0x0_f32 = v173 - v176 * (v170 * v175);
                a2->f0x4_f32 = v172 - v176 * (v171 * v175);
                a2->f0x8_f32 = v169 - v176 * (v174 * v175);
                v5 = 1;
            }
        }
        if ((uint16_t)(*(uint8_t *)(a1->f0x30_32 * v6 + a1->f0x38_64 + 3) & 0x7f) == a1->f0x16_16) {
            return v5;
        }
        v177 = a1->f0x10_f32;
        v178 = v129 - v128;
        v179 = a2->f0x4_f32;
        v180 = a2->f0x0_f32;
        v181 = 1.0f / v165;
        v182 = a2->f0x8_f32;
        v183 = v178 * v162 + v161 * 0.0f + v177 * v163;
        v184 = v178 - v181 * (v162 * v183);
        v185 = as_f32(as_u32(v181 * (v161 * v183)) ^ 0x80000000);
        v186 = v177 - v181 * (v163 * v183);
        v187 = v185 * v180 + v184 * v179 + v186 * v182;
        if (!(v187 > 0.0f)) {
            return v5;
        }
        v188 = 1.0f / (v184 * v184 + v185 * v185 + v186 * v186);
        a2->f0x0_f32 = v180 - v188 * (v185 * v187);
        a2->f0x4_f32 = v179 - v188 * (v184 * v187);
        v66 = v182 - v188 * (v186 * v187);
    }
    a2->f0x8_f32 = v66;
    return 1;
}
