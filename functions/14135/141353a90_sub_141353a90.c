/* sub_141353a90 @ 0x141353a90
 * 2256 bytes, 49 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * globals:
 *   0x141f250c0 g_141f250c0 read 32
 * interface:
 *   signature: void sub_141353a90(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141353a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141353a90_33 * */
    uint64_t f0x18_64; /* struct s_141353a90_32 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353a90_0) == 64, "");

struct s_141353a90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353a90_32) == 8, "");

struct s_141353a90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353a90_33) == 8, "");

// 0x141353a90 sub_141353a90 (2256 bytes)
// likely: that there is no result (heuristic)
void sub_141353a90(struct s_141353a90_0 *a1)
{
    uint64_t v1, v3, v16, v17, v21, v27, v33, v56, v57, v84, v89, v107, v108, v123, v126, v128, v147,
        v148, v157, v158, v180, v181;
    struct s_141353a90_32 *v2;
    uint32_t v4;
    void *v5, *v6, *v32, *v40, *v43, *v50, *v59, *v62, *v63, *v64, *v67, *v68, *v69, *v71, *v72, *v73,
        *v77, *v97, *v112, *v115, *v117, *v127, *v133, *v140, *v143, *v153, *v160, *v168, *v173;
    struct s_141353a90_33 *v7;
    v256_t v8, v9, v10, v13, v14, v23, v24, v25, v26, v34, v35, v36, v37, v38, v39, v41, v42, v44, v45,
        v46, v47, v48, v49, v51, v52, v53, v80, v81, v82, v83, v90, v91, v92, v93, v94, v95, v96, v98,
        v99, v100, v101, v102, v103, v104, v122, v124, v125, v129, v130, v131, v132, v134, v135, v136,
        v137, v138, v139, v141, v142, v144, v145, v146, v149, v155, v156, v159, v161, v162, v163, v164,
        v165, v166, v167, v169, v170, v171, v172, v174, v175, v176, v177, v178, v179, v182;
    float v11, v12, v15, v19, v22, v54, v55, v58, v60, v61, v65, v66, v70, v74, v75, v76, v78, v79, v105,
        v106, v109, v110, v111, v113, v114, v116, v118, v119, v120, v121, v150, v151, v152, v154, v183,
        v184, v185;
    uint128_t v18, v20, v28, v29, v30, v31, v85, v86, v87, v88;
    uint8_t local_118[128];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    v2 = (struct s_141353a90_32 *)a1->f0x18_64;
    v3 = a1->f0x24_64;
    v4 = a1->f0x3c_32;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = (struct s_141353a90_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        v8 = zext256_32(v2->f0x0_32);
        v9 = zext256_32(v2->f0x4_32);
        v10 = zext256_32(v7->f0x0_32);
        v11 = v2->f0x0_f32;
        v12 = v2->f0x4_f32;
        v13 = zext256_32(v7->f0x4_32);
        v14 = v_fadd32x8(v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f250c0));
        v15 = v11 * 8.0f;
        v16 = v1 + 64;
        *(v256_t *)v16 = v_fadd32x8(v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f250c0));
        v17 = v1 + 96;
        *(v256_t *)v17 = v14;
        v18 = ((uint128_t)as_u32(v15) << 96) | (((uint128_t)as_u32(v15) << 64) | (((uint64_t)as_u32(v15) << 32) | as_u32(v15)));
        *(v256_t *)v1 = concat256_128(v18, v18);
        v19 = v12 * 8.0f;
        v20 = ((uint128_t)as_u32(v19) << 96) | (((uint128_t)as_u32(v19) << 64) | (((uint64_t)as_u32(v19) << 32) | as_u32(v19)));
        v21 = v1 + 32;
        *(v256_t *)v21 = concat256_128(v20, v20);
        if (v4 != 0) {
            if (v3 < 16) {
                v22 = 0.0f;
            } else {
                v23 = *(v256_t *)v1;
                v24 = *(v256_t *)v21;
                v25 = *(v256_t *)v16;
                v26 = *(v256_t *)v17;
                v27 = v3 >> 4;
                v28 = trunc128_256(v26);
                v29 = extract128_256(v26, 128);
                v30 = trunc128_256(v25);
                v31 = extract128_256(v25, 128);
                v32 = v6 + 64;
                v22 = 0.0f;
                v33 = v27;
                do {
                    v34 = concat256_128(v29, v28);
                    v35 = v_fmul32x8(v34, *(v256_t *)v5);
                    v36 = concat256_128(v31, v30);
                    v37 = v_fmul32x8(v36, *(v256_t *)v5);
                    v38 = v_shuffle32x8(v37, v35, 0, 8, 1, 9, 4, 12, 5, 13);
                    v39 = v_shuffle32x8(v37, v35, 2, 10, 3, 11, 6, 14, 7, 15);
                    v40 = v32 - 32;
                    v41 = v_fadd32x8(v_shuffle128x2(v38, v39, 1, 3), *(v256_t *)v40);
                    v42 = v_fadd32x8(v23, v36);
                    v43 = v5 + 32;
                    v44 = v_fmul32x8(v42, *(v256_t *)v43);
                    v45 = v_fadd32x8(v24, v34);
                    v46 = v_fmul32x8(v45, *(v256_t *)v43);
                    v47 = v_shuffle32x8(v44, v46, 0, 8, 1, 9, 4, 12, 5, 13);
                    v48 = v_shuffle32x8(v44, v46, 2, 10, 3, 11, 6, 14, 7, 15);
                    v49 = v_fadd32x8(v_shuffle128x2(v47, v48, 0, 2), *(v256_t *)v32);
                    v50 = v32 + 32;
                    v51 = v_fadd32x8(v_shuffle128x2(v47, v48, 1, 3), *(v256_t *)v50);
                    *(v256_t *)v6 = v_fadd32x8(v_shuffle128x2(v38, v39, 0, 2), *(v256_t *)v6);
                    *(v256_t *)v40 = v41;
                    *(v256_t *)v32 = v49;
                    *(v256_t *)v50 = v51;
                    v22 = v22 + 16.0f;
                    v5 = v5 + 64;
                    v6 = v6 + 128;
                    v52 = v_fadd32x8(v23, v42);
                    v53 = v_fadd32x8(v24, v45);
                    v28 = trunc128_256(v53);
                    v29 = extract128_256(v53, 128);
                    v30 = trunc128_256(v52);
                    v31 = extract128_256(v52, 128);
                    v32 = v32 + 128;
                    v33 = v33 - 1;
                } while (v33 != 0);
                v3 = v3 + v27 * 0xfffffffffffffff0;
            }
            if (v3 >= 4) {
                v54 = v7->f0x0_f32;
                v55 = v7->f0x4_f32;
                v56 = ((v3 - 4) >> 2) + 1;
                v57 = v56;
                do {
                    v58 = v22 + 1.0f;
                    v59 = v6 + 4;
                    v60 = (v12 * v22 + v55) * *(float_u *)v5 + *(float_u *)v59;
                    *(float_u *)v6 = (v11 * v22 + v54) * *(float_u *)v5 + *(float_u *)v6;
                    *(float_u *)v59 = v60;
                    v61 = v58 + 1.0f;
                    v62 = v5 + 4;
                    v63 = v6 + 8;
                    v64 = v6 + 12;
                    v65 = (v12 * v58 + v55) * *(float_u *)v62 + *(float_u *)v64;
                    *(float_u *)v63 = (v11 * v58 + v54) * *(float_u *)v62 + *(float_u *)v63;
                    *(float_u *)v64 = v65;
                    v66 = v61 + 1.0f;
                    v67 = v5 + 8;
                    v68 = v6 + 16;
                    v69 = v6 + 20;
                    v70 = (v12 * v61 + v55) * *(float_u *)v67 + *(float_u *)v69;
                    *(float_u *)v68 = (v11 * v61 + v54) * *(float_u *)v67 + *(float_u *)v68;
                    *(float_u *)v69 = v70;
                    v22 = v66 + 1.0f;
                    v71 = v5 + 12;
                    v5 = v5 + 16;
                    v72 = v6 + 24;
                    v73 = v6 + 28;
                    v74 = (v12 * v66 + v55) * *(float_u *)v71 + *(float_u *)v73;
                    *(float_u *)v72 = (v11 * v66 + v54) * *(float_u *)v71 + *(float_u *)v72;
                    *(float_u *)v73 = v74;
                    v6 = v6 + 32;
                    v57 = v57 - 1;
                } while (v57 != 0);
                v3 = v3 + v56 * 0xfffffffffffffffc;
            }
            v75 = v7->f0x0_f32;
            v76 = v7->f0x4_f32;
            while (v3 != 0) {
                v77 = v6 + 4;
                v78 = (v12 * v22 + v76) * *(float_u *)v5 + *(float_u *)v77;
                *(float_u *)v6 = (v11 * v22 + v75) * *(float_u *)v5 + *(float_u *)v6;
                *(float_u *)v77 = v78;
                v22 = v22 + 1.0f;
                v5 = v5 + 4;
                v6 = v6 + 8;
                v3 = v3 - 1;
            }
        } else {
            if (v3 < 16) {
                v79 = 0.0f;
            } else {
                v80 = *(v256_t *)v1;
                v81 = *(v256_t *)v21;
                v82 = *(v256_t *)v16;
                v83 = *(v256_t *)v17;
                v84 = v3 >> 4;
                v85 = trunc128_256(v83);
                v86 = extract128_256(v83, 128);
                v87 = trunc128_256(v82);
                v88 = extract128_256(v82, 128);
                v79 = 0.0f;
                v89 = v84;
                do {
                    v90 = concat256_128(v86, v85);
                    v91 = v_fmul32x8(v90, *(v256_t *)v5);
                    v92 = concat256_128(v88, v87);
                    v93 = v_fmul32x8(v92, *(v256_t *)v5);
                    v94 = v_shuffle32x8(v93, v91, 0, 8, 1, 9, 4, 12, 5, 13);
                    v95 = v_shuffle32x8(v93, v91, 2, 10, 3, 11, 6, 14, 7, 15);
                    *(v256_t *)v6 = v_shuffle128x2(v94, v95, 0, 2);
                    *(v256_t *)(v6 + 32) = v_shuffle128x2(v94, v95, 1, 3);
                    v96 = v_fadd32x8(v80, v92);
                    v97 = v5 + 32;
                    v98 = v_fmul32x8(v96, *(v256_t *)v97);
                    v99 = v_fadd32x8(v81, v90);
                    v100 = v_fmul32x8(v99, *(v256_t *)v97);
                    v101 = v_shuffle32x8(v98, v100, 0, 8, 1, 9, 4, 12, 5, 13);
                    v102 = v_shuffle32x8(v98, v100, 2, 10, 3, 11, 6, 14, 7, 15);
                    *(v256_t *)(v6 + 64) = v_shuffle128x2(v101, v102, 0, 2);
                    *(v256_t *)(v6 + 96) = v_shuffle128x2(v101, v102, 1, 3);
                    v6 = v6 + 128;
                    v79 = v79 + 16.0f;
                    v5 = v5 + 64;
                    v103 = v_fadd32x8(v80, v96);
                    v104 = v_fadd32x8(v81, v99);
                    v85 = trunc128_256(v104);
                    v86 = extract128_256(v104, 128);
                    v87 = trunc128_256(v103);
                    v88 = extract128_256(v103, 128);
                    v89 = v89 - 1;
                } while (v89 != 0);
                v3 = v3 + v84 * 0xfffffffffffffff0;
            }
            if (v3 >= 4) {
                v105 = v7->f0x0_f32;
                v106 = v7->f0x4_f32;
                v107 = ((v3 - 4) >> 2) + 1;
                v108 = v107;
                do {
                    v109 = v79 + 1.0f;
                    v110 = (v12 * v79 + v106) * *(float_u *)v5;
                    *(float_u *)v6 = (v11 * v79 + v105) * *(float_u *)v5;
                    *(float_u *)(v6 + 4) = v110;
                    v111 = v109 + 1.0f;
                    v112 = v5 + 4;
                    v113 = (v12 * v109 + v106) * *(float_u *)v112;
                    *(float_u *)(v6 + 8) = (v11 * v109 + v105) * *(float_u *)v112;
                    *(float_u *)(v6 + 12) = v113;
                    v114 = v111 + 1.0f;
                    v115 = v5 + 8;
                    v116 = (v12 * v111 + v106) * *(float_u *)v115;
                    *(float_u *)(v6 + 16) = (v11 * v111 + v105) * *(float_u *)v115;
                    *(float_u *)(v6 + 20) = v116;
                    v79 = v114 + 1.0f;
                    v117 = v5 + 12;
                    v118 = (v12 * v114 + v106) * *(float_u *)v117;
                    v5 = v5 + 16;
                    *(float_u *)(v6 + 24) = (v11 * v114 + v105) * *(float_u *)v117;
                    *(float_u *)(v6 + 28) = v118;
                    v6 = v6 + 32;
                    v108 = v108 - 1;
                } while (v108 != 0);
                v3 = v3 + v107 * 0xfffffffffffffffc;
            }
            v119 = v7->f0x0_f32;
            v120 = v7->f0x4_f32;
            while (v3 != 0) {
                v121 = (v12 * v79 + v120) * *(float_u *)v5;
                *(float_u *)v6 = (v11 * v79 + v119) * *(float_u *)v5;
                *(float_u *)(v6 + 4) = v121;
                v79 = v79 + 1.0f;
                v5 = v5 + 4;
                v6 = v6 + 8;
                v3 = v3 - 1;
            }
        }
    } else {
        v122 = zext256_32(v7->f0x0_32);
        v123 = v1 + 96;
        *(v256_t *)v123 = v_shuffle32x8(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0);
        v124 = zext256_32(v7->f0x4_32);
        *(v256_t *)v1 = v_shuffle32x8(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0);
        if (v4 != 0) {
            if (v3 >= 16) {
                v125 = *(v256_t *)v1;
                v126 = v3 >> 4;
                v127 = v6 + 64;
                v128 = v126;
                do {
                    v129 = v_fmul32x8(v125, *(v256_t *)v5);
                    v130 = zext256_32(v7->f0x0_32);
                    v131 = v_shuffle32x8(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0);
                    v132 = v_fmul32x8(v131, *(v256_t *)v5);
                    v133 = v5 + 32;
                    v134 = v_fmul32x8(v131, *(v256_t *)v133);
                    v135 = v_shuffle32x8(v132, v129, 0, 8, 1, 9, 4, 12, 5, 13);
                    v136 = v_shuffle32x8(v132, v129, 2, 10, 3, 11, 6, 14, 7, 15);
                    v137 = v_fmul32x8(v125, *(v256_t *)v133);
                    v138 = v_shuffle32x8(v134, v137, 2, 10, 3, 11, 6, 14, 7, 15);
                    v139 = v_shuffle32x8(v134, v137, 0, 8, 1, 9, 4, 12, 5, 13);
                    v140 = v127 - 32;
                    v141 = v_fadd32x8(v_shuffle128x2(v135, v136, 1, 3), *(v256_t *)v140);
                    v142 = v_fadd32x8(v_shuffle128x2(v139, v138, 0, 2), *(v256_t *)v127);
                    v143 = v127 + 32;
                    v144 = v_fadd32x8(v_shuffle128x2(v139, v138, 1, 3), *(v256_t *)v143);
                    *(v256_t *)v6 = v_fadd32x8(v_shuffle128x2(v135, v136, 0, 2), *(v256_t *)v6);
                    *(v256_t *)v140 = v141;
                    *(v256_t *)v127 = v142;
                    v6 = v6 + 128;
                    v5 = v5 + 64;
                    *(v256_t *)v143 = v144;
                    v127 = v127 + 128;
                    v128 = v128 - 1;
                } while (v128 != 0);
                v3 = v3 + v126 * 0xfffffffffffffff0;
            }
            if (v3 >= 4) {
                v145 = zext256_32(v7->f0x0_32);
                v146 = zext256_32(v7->f0x4_32);
                v147 = v3 >> 2;
                v148 = v147;
                do {
                    v149 = *(v256_t *)v5;
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle128x2(v_shuffle32x8(v149, v149, 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(v149, v149, 2, 10, 3, 11, 6, 14, 7, 15), 0, 2), v_shuffle32x8(v_shuffle32x8(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0), 0, 9, 2, 11, 4, 13, 6, 15)), *(v256_t *)v6);
                    v6 = v6 + 32;
                    v5 = v5 + 16;
                    v148 = v148 - 1;
                } while (v148 != 0);
                v3 = v3 + v147 * 0xfffffffffffffffc;
            }
            v150 = v7->f0x0_f32;
            v151 = v7->f0x4_f32;
            while (v3 != 0) {
                v152 = *(float_u *)v5;
                v153 = v6 + 4;
                v154 = v152 * v150 + *(float_u *)v6;
                *(float_u *)v153 = v152 * v151 + *(float_u *)v153;
                *(float_u *)v6 = v154;
                v5 = v5 + 4;
                v6 = v6 + 8;
                v3 = v3 - 1;
            }
        } else {
            if (v3 >= 32) {
                v155 = *(v256_t *)v123;
                v156 = *(v256_t *)v1;
                v157 = v3 >> 5;
                v158 = v157;
                do {
                    v159 = v_fmul32x8(v156, *(v256_t *)v5);
                    v160 = v5 + 32;
                    v161 = v_fmul32x8(v155, *(v256_t *)v160);
                    v162 = v_fmul32x8(v155, *(v256_t *)v5);
                    v163 = v_shuffle32x8(v162, v159, 0, 8, 1, 9, 4, 12, 5, 13);
                    v164 = v_shuffle32x8(v162, v159, 2, 10, 3, 11, 6, 14, 7, 15);
                    v165 = v_fmul32x8(v156, *(v256_t *)v160);
                    *(v256_t *)v6 = v_shuffle128x2(v163, v164, 0, 2);
                    v166 = v_shuffle32x8(v161, v165, 0, 8, 1, 9, 4, 12, 5, 13);
                    v167 = v_shuffle32x8(v161, v165, 2, 10, 3, 11, 6, 14, 7, 15);
                    v168 = v5 + 64;
                    v169 = v_fmul32x8(v155, *(v256_t *)v168);
                    v170 = v_fmul32x8(v156, *(v256_t *)v168);
                    *(v256_t *)(v6 + 32) = v_shuffle128x2(v163, v164, 1, 3);
                    *(v256_t *)(v6 + 64) = v_shuffle128x2(v166, v167, 0, 2);
                    v171 = v_shuffle32x8(v169, v170, 0, 8, 1, 9, 4, 12, 5, 13);
                    v172 = v_shuffle32x8(v169, v170, 2, 10, 3, 11, 6, 14, 7, 15);
                    v173 = v5 + 96;
                    v174 = v_fmul32x8(v156, *(v256_t *)v173);
                    v175 = v_fmul32x8(v155, *(v256_t *)v173);
                    *(v256_t *)(v6 + 96) = v_shuffle128x2(v166, v167, 1, 3);
                    *(v256_t *)(v6 + 128) = v_shuffle128x2(v171, v172, 0, 2);
                    *(v256_t *)(v6 + 160) = v_shuffle128x2(v171, v172, 1, 3);
                    v176 = v_shuffle32x8(v175, v174, 0, 8, 1, 9, 4, 12, 5, 13);
                    v177 = v_shuffle32x8(v175, v174, 2, 10, 3, 11, 6, 14, 7, 15);
                    *(v256_t *)(v6 + 192) = v_shuffle128x2(v176, v177, 0, 2);
                    *(v256_t *)(v6 + 224) = v_shuffle128x2(v176, v177, 1, 3);
                    v6 = v6 + 256;
                    v5 = v5 + 128;
                    v158 = v158 - 1;
                } while (v158 != 0);
                v3 = v3 + v157 * 0xffffffffffffffe0;
            }
            if (v3 >= 4) {
                v178 = zext256_32(v7->f0x0_32);
                v179 = zext256_32(v7->f0x4_32);
                v180 = v3 >> 2;
                v181 = v180;
                do {
                    v182 = *(v256_t *)v5;
                    *(v256_t *)v6 = v_fmul32x8(v_shuffle128x2(v_shuffle32x8(v182, v182, 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(v182, v182, 2, 10, 3, 11, 6, 14, 7, 15), 0, 2), v_shuffle32x8(v_shuffle32x8(v178, v178, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v179, v179, 0, 0, 0, 0, 0, 0, 0, 0), 0, 9, 2, 11, 4, 13, 6, 15));
                    v6 = v6 + 32;
                    v5 = v5 + 16;
                    v181 = v181 - 1;
                } while (v181 != 0);
                v3 = v3 + v180 * 0xfffffffffffffffc;
            }
            v183 = v7->f0x0_f32;
            v184 = v7->f0x4_f32;
            while (v3 != 0) {
                v185 = *(float_u *)v5;
                *(float_u *)v6 = v185 * v183;
                *(float_u *)(v6 + 4) = v185 * v184;
                v5 = v5 + 4;
                v6 = v6 + 8;
                v3 = v3 - 1;
            }
        }
    }
    return;
}
