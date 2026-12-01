/* sub_141072550 @ 0x141072550
 * 1649 bytes, 7 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141072550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141072550_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_3) == 64, "");

struct s_141072550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141072550_33 * */
    uint64_t f0x8_64; /* struct s_141072550_35 * */
    uint64_t f0x10_64; /* struct s_141072550_39 * */
    uint64_t f0x18_64; /* struct s_141072550_32 * */
    uint64_t f0x20_64; /* struct s_141072550_34 * */
    uint64_t f0x28_64; /* struct s_141072550_36 * */
    uint64_t f0x30_64; /* struct s_141072550_37 * */
    uint64_t f0x38_64; /* struct s_141072550_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_2) == 64, "");

struct s_141072550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_32) == 20, "");

struct s_141072550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_33) == 20, "");

struct s_141072550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_34) == 20, "");

struct s_141072550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_35) == 20, "");

struct s_141072550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_36) == 20, "");

struct s_141072550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_37) == 20, "");

struct s_141072550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_38) == 20, "");

struct s_141072550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072550_39) == 20, "");

// 0x141072550 sub_141072550 (1649 bytes)
// likely: that there is no result (heuristic)
void sub_141072550(void *a1, void *a2, struct s_141072550_2 *a3, struct s_141072550_3 *a4, uint32_t a5)
{
    uint32_t v1, v170;
    uint64_t v2, v11, v12, v17, v19, v33, v36, v37, v38, v41, v54, v78, v90, v140, v141, v147, v159;
    v256_t v3, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v144, v145, v146, v149, v151, v152, v153, v154, v155, v156, v157, v158, v164, v165, v166,
        v167, v168, v169, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185;
    struct s_141072550_32 *v4;
    struct s_141072550_33 *v5;
    struct s_141072550_34 *v6;
    struct s_141072550_35 *v7;
    struct s_141072550_36 *v8;
    struct s_141072550_37 *v9;
    struct s_141072550_38 *v10;
    uint128_t v13, v14, v15, v16, v34, v39, v59, v60, v61, v62, v63, v64, v65, v66, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89;
    struct s_141072550_39 *v18;
    void *v31, *v35, *v40, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v79, *v91,
        *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v142, *v143, *v148, *v150, *v160, *v161, *v162, *v163;
    uint8_t local_248[384];

    v1 = a5;
    v2 = (uint64_t)local_248 & 0xffffffffffffffe0;
    v3 = *(v256_t *)(a1 + 32);
    v4 = (struct s_141072550_32 *)a3->f0x18_64;
    v5 = (struct s_141072550_33 *)a3->f0x0_64;
    v6 = (struct s_141072550_34 *)a3->f0x20_64;
    v7 = (struct s_141072550_35 *)a3->f0x8_64;
    v8 = (struct s_141072550_36 *)a3->f0x28_64;
    v9 = (struct s_141072550_37 *)a3->f0x30_64;
    v10 = (struct s_141072550_38 *)a3->f0x38_64;
    v11 = v2 + 128;
    *(v256_t *)v11 = *(v256_t *)a1;
    v12 = v2 + 64;
    *(v256_t *)v12 = *(v256_t *)a2;
    v13 = *(uint128_u *)v5;
    v14 = *(uint128_u *)v6;
    v15 = *(uint128_u *)v7;
    v16 = *(uint128_u *)v8;
    v17 = v2 + 160;
    *(v256_t *)v17 = v3;
    v18 = (struct s_141072550_39 *)a3->f0x10_64;
    v19 = v2 + 96;
    *(v256_t *)v19 = *(v256_t *)(a2 + 32);
    v20 = concat256_128(v14, v13);
    v21 = concat256_128(v16, v15);
    v22 = v_shuffle32x8(v20, v21, 0, 1, 8, 9, 4, 5, 12, 13);
    v23 = v_shuffle32x8(v20, v21, 2, 3, 10, 11, 6, 7, 14, 15);
    v24 = concat256_128(*(uint128_u *)v9, *(uint128_u *)v18);
    v25 = concat256_128(*(uint128_u *)v10, *(uint128_u *)v4);
    v26 = v_shuffle32x8(v24, v25, 2, 3, 10, 11, 6, 7, 14, 15);
    v27 = v_shuffle32x8(v23, v26, 0, 2, 8, 10, 4, 6, 12, 14);
    v28 = v_shuffle32x8(v24, v25, 0, 1, 8, 9, 4, 5, 12, 13);
    v29 = v_shuffle32x8(v22, v28, 1, 3, 9, 11, 5, 7, 13, 15);
    v30 = xor256(v_shuffle32x8(v23, v26, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v31 = (void *)a4->f0x20_64;
    v32 = xor256(concat256_128(((uint128_t)v10->f0x10_32 << 96) | (((uint128_t)v9->f0x10_32 << 64) | (((uint64_t)v8->f0x10_32 << 32) | v6->f0x10_32)), ((uint128_t)v4->f0x10_32 << 96) | (((uint128_t)v18->f0x10_32 << 64) | (((uint64_t)v7->f0x10_32 << 32) | v5->f0x10_32))), *(v256_t *)&g_141f209a0);
    v33 = v2 + 224;
    *(v256_t *)v33 = v_shuffle32x8(v22, v28, 0, 2, 8, 10, 4, 6, 12, 14);
    v34 = *(uint128_u *)v31;
    v35 = (void *)a4->f0x0_64;
    v36 = v2 + 192;
    *(v256_t *)v36 = v29;
    v37 = v2 + 320;
    *(v256_t *)v37 = v27;
    v38 = v2 + 288;
    *(v256_t *)v38 = v30;
    v39 = *(uint128_u *)v35;
    v40 = (void *)a4->f0x28_64;
    v41 = v2 + 256;
    *(v256_t *)v41 = v32;
    v42 = concat256_128(v34, v39);
    v43 = concat256_128(*(uint128_u *)v40, *(uint128_u *)a4->f0x8_64);
    v44 = v_shuffle32x8(v42, v43, 0, 1, 8, 9, 4, 5, 12, 13);
    v45 = v_shuffle32x8(v42, v43, 2, 3, 10, 11, 6, 7, 14, 15);
    v46 = concat256_128(*(uint128_u *)a4->f0x30_64, *(uint128_u *)a4->f0x10_64);
    v47 = concat256_128(*(uint128_u *)a4->f0x38_64, *(uint128_u *)a4->f0x18_64);
    v48 = v_shuffle32x8(v46, v47, 2, 3, 10, 11, 6, 7, 14, 15);
    v49 = v_shuffle32x8(v46, v47, 0, 1, 8, 9, 4, 5, 12, 13);
    v50 = v_shuffle32x8(v44, v49, 1, 3, 9, 11, 5, 7, 13, 15);
    v51 = v_shuffle32x8(v45, v48, 1, 3, 9, 11, 5, 7, 13, 15);
    v52 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v45, v48, 0, 2, 8, 10, 4, 6, 12, 14), v27, v_fmul32x8(v_shuffle32x8(v44, v49, 0, 2, 8, 10, 4, 6, 12, 14), v32)), v_fmuladd32x8(v51, v29, v_fmul32x8(v50, v30)));
    v53 = v_fmuladd32x8(v51, v27, v_fmul32x8(v50, v32));
    *(uint32_u *)v2 = 0;
    if (v1 == 0) {
        v54 = v2 + 32;
        v55 = *(v256_t *)v54;
        v56 = *(v256_t *)v54;
        v57 = *(v256_t *)v54;
        v58 = *(v256_t *)v54;
        v59 = trunc128_256(v57);
        v60 = extract128_256(v57, 128);
        v61 = trunc128_256(v58);
        v62 = extract128_256(v58, 128);
        v63 = trunc128_256(v55);
        v64 = extract128_256(v55, 128);
        v65 = trunc128_256(v56);
        v66 = extract128_256(v56, 128);
    } else {
        v67 = *(ptr_u *)(v2 + 184);
        v68 = *(ptr_u *)(v2 + 176);
        v69 = *(ptr_u *)(v2 + 168);
        v70 = *(ptr_u *)(v2 + 152);
        v71 = *(ptr_u *)(v2 + 144);
        v72 = *(ptr_u *)(v2 + 136);
        v73 = *(ptr_u *)(v2 + 120);
        v74 = *(ptr_u *)(v2 + 112);
        v75 = *(ptr_u *)(v2 + 104);
        v76 = *(ptr_u *)v19;
        v77 = *(ptr_u *)v11;
        v78 = 0;
        v79 = *(ptr_u *)v17;
        v80 = trunc128_256(v53);
        v81 = extract128_256(v53, 128);
        v82 = trunc128_256(v29);
        v83 = extract128_256(v29, 128);
        v84 = trunc128_256(v27);
        v85 = extract128_256(v27, 128);
        v86 = trunc128_256(v52);
        v87 = extract128_256(v52, 128);
        v88 = trunc128_256(v32);
        v89 = extract128_256(v32, 128);
        for (;;) {
            v90 = v78 << 2;
            v91 = v77 + v90;
            v92 = v79 + v90;
            v93 = v72 + v90;
            v94 = v69 + v90;
            v95 = v71 + v90;
            v96 = v68 + v90;
            v97 = v70 + v90;
            v98 = v67 + v90;
            v99 = concat256_128(*(uint128_u *)v96, *(uint128_u *)v95);
            v100 = concat256_128(*(uint128_u *)v98, *(uint128_u *)v97);
            v101 = v_shuffle32x8(v99, v100, 2, 3, 10, 11, 6, 7, 14, 15);
            v102 = v_shuffle32x8(v99, v100, 0, 1, 8, 9, 4, 5, 12, 13);
            v103 = concat256_128(*(uint128_u *)v92, *(uint128_u *)v91);
            v104 = concat256_128(*(uint128_u *)v94, *(uint128_u *)v93);
            v105 = v_shuffle32x8(v103, v104, 0, 1, 8, 9, 4, 5, 12, 13);
            v106 = v_shuffle32x8(v105, v102, 0, 2, 8, 10, 4, 6, 12, 14);
            v107 = concat256_128(v83, v82);
            v108 = concat256_128(v85, v84);
            v109 = v_shuffle32x8(v105, v102, 1, 3, 9, 11, 5, 7, 13, 15);
            v110 = *(v256_t *)v38;
            v111 = v_shuffle32x8(v103, v104, 2, 3, 10, 11, 6, 7, 14, 15);
            v112 = v_shuffle32x8(v111, v101, 1, 3, 9, 11, 5, 7, 13, 15);
            v113 = v_shuffle32x8(v111, v101, 0, 2, 8, 10, 4, 6, 12, 14);
            v114 = *(v256_t *)v33;
            v115 = v_fmuladd32x8(v114, v106, concat256_128(v87, v86));
            v116 = v_fmuladd32x8(v110, v115, v_fmuladd32x8(v114, v109, v_fmuladd32x8(v107, v106, concat256_128(v81, v80))));
            v117 = concat256_128(v89, v88);
            v118 = v_fmuladd32x8(v110, v116, v_fmuladd32x8(v117, v115, v_fmuladd32x8(v114, v113, v_fmuladd32x8(v107, v109, v_fmul32x8(v106, v108)))));
            v119 = v_fmuladd32x8(v110, v118, v_fmuladd32x8(v117, v116, v_fmuladd32x8(v114, v112, v_fmuladd32x8(v107, v113, v_fmul32x8(v109, v108)))));
            v120 = concat256_128(*(uint128_u *)(v96 + 16), *(uint128_u *)(v95 + 16));
            v121 = concat256_128(*(uint128_u *)(v98 + 16), *(uint128_u *)(v97 + 16));
            v122 = v_shuffle32x8(v120, v121, 2, 3, 10, 11, 6, 7, 14, 15);
            v123 = concat256_128(*(uint128_u *)(v92 + 16), *(uint128_u *)(v91 + 16));
            v124 = concat256_128(*(uint128_u *)(v94 + 16), *(uint128_u *)(v93 + 16));
            v125 = v_shuffle32x8(v123, v124, 0, 1, 8, 9, 4, 5, 12, 13);
            v126 = v_shuffle32x8(v120, v121, 0, 1, 8, 9, 4, 5, 12, 13);
            v127 = v_shuffle32x8(v123, v124, 2, 3, 10, 11, 6, 7, 14, 15);
            v128 = v_shuffle32x8(v125, v126, 0, 2, 8, 10, 4, 6, 12, 14);
            v129 = v_shuffle32x8(v125, v126, 1, 3, 9, 11, 5, 7, 13, 15);
            v130 = *(v256_t *)v36;
            v131 = *(v256_t *)v33;
            v132 = v_shuffle32x8(v127, v122, 0, 2, 8, 10, 4, 6, 12, 14);
            v133 = v_shuffle32x8(v127, v122, 1, 3, 9, 11, 5, 7, 13, 15);
            v134 = *(v256_t *)v41;
            v135 = *(v256_t *)v38;
            v136 = v_fmuladd32x8(v135, v119, v_fmuladd32x8(v134, v118, v_fmuladd32x8(v131, v128, v_fmuladd32x8(v130, v112, v_fmul32x8(v113, v108)))));
            v137 = v_fmuladd32x8(v135, v136, v_fmuladd32x8(v134, v119, v_fmuladd32x8(v131, v129, v_fmuladd32x8(v130, v128, v_fmul32x8(v112, v108)))));
            v138 = v_fmuladd32x8(v135, v137, v_fmuladd32x8(v134, v136, v_fmuladd32x8(v131, v132, v_fmuladd32x8(v130, v129, v_fmul32x8(v128, v108)))));
            v139 = v_fmuladd32x8(v135, v138, v_fmuladd32x8(v134, v137, v_fmuladd32x8(v131, v133, v_fmuladd32x8(v130, v132, v_fmul32x8(v129, v108)))));
            v140 = v2 + 32;
            *(v256_t *)v140 = v_fmuladd32x8(v135, v139, v_fmuladd32x8(v134, v138, v_fmuladd32x8(v130, v133, v_fmul32x8(v132, *(v256_t *)v37))));
            v141 = v2 + 352;
            *(v256_t *)v141 = v_fmuladd32x8(v134, v139, v_fmul32x8(v133, *(v256_t *)v37));
            v142 = *(ptr_u *)(v2 + 72);
            v143 = *(ptr_u *)v12;
            v144 = v_shuffle32x8(v115, v116, 0, 1, 8, 9, 4, 5, 12, 13);
            v145 = v_shuffle32x8(v118, v119, 0, 1, 8, 9, 4, 5, 12, 13);
            v146 = v_shuffle32x8(v144, v145, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(*(uint64_u *)v12 + v90) = trunc128_256(v146);
            v147 = v2 + 80;
            v148 = *(ptr_u *)v147;
            v149 = v_shuffle32x8(v144, v145, 1, 3, 9, 11, 5, 7, 13, 15);
            v150 = v142 + v90;
            *(uint128_u *)v150 = trunc128_256(v149);
            v151 = v_shuffle32x8(v118, v119, 2, 3, 10, 11, 6, 7, 14, 15);
            v152 = *(v256_t *)v141;
            v153 = v_shuffle32x8(v115, v116, 2, 3, 10, 11, 6, 7, 14, 15);
            v154 = *(v256_t *)v140;
            v155 = v_shuffle32x8(v153, v151, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v148 + v90) = trunc128_256(v155);
            v156 = v_shuffle32x8(v153, v151, 1, 3, 9, 11, 5, 7, 13, 15);
            v157 = v_shuffle32x8(v138, v139, 0, 1, 8, 9, 4, 5, 12, 13);
            v158 = v_shuffle32x8(v138, v139, 2, 3, 10, 11, 6, 7, 14, 15);
            v159 = *(uint64_u *)(v2 + 88) + v90;
            *(uint128_u *)v159 = trunc128_256(v156);
            v160 = v76 + v90;
            *(uint128_u *)v160 = extract128_256(v146, 128);
            v161 = v75 + v90;
            *(uint128_u *)v161 = extract128_256(v149, 128);
            v162 = v74 + v90;
            *(uint128_u *)v162 = extract128_256(v155, 128);
            v163 = v73 + v90;
            *(uint128_u *)v163 = extract128_256(v156, 128);
            v164 = v_shuffle32x8(v136, v137, 0, 1, 8, 9, 4, 5, 12, 13);
            v165 = v_shuffle32x8(v164, v157, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v143 + v90 + 16) = trunc128_256(v165);
            v77 = *(ptr_u *)v11;
            v166 = v_shuffle32x8(v164, v157, 1, 3, 9, 11, 5, 7, 13, 15);
            *(uint128_u *)(v150 + 16) = trunc128_256(v166);
            v167 = v_shuffle32x8(v136, v137, 2, 3, 10, 11, 6, 7, 14, 15);
            v168 = v_shuffle32x8(v167, v158, 0, 2, 8, 10, 4, 6, 12, 14);
            v169 = v_shuffle32x8(v167, v158, 1, 3, 9, 11, 5, 7, 13, 15);
            *(uint128_u *)(*(uint64_u *)v147 + v90 + 16) = trunc128_256(v168);
            v79 = *(ptr_u *)v17;
            *(uint128_u *)(v159 + 16) = trunc128_256(v169);
            *(uint128_u *)(v160 + 16) = extract128_256(v165, 128);
            *(uint128_u *)(v161 + 16) = extract128_256(v166, 128);
            *(uint128_u *)(v162 + 16) = extract128_256(v168, 128);
            *(uint128_u *)(v163 + 16) = extract128_256(v169, 128);
            v170 = *(uint32_u *)v2 + 8;
            *(uint32_u *)v2 = v170;
            if (v170 >= v1) break;
            v171 = *(v256_t *)v37;
            v172 = *(v256_t *)v41;
            v173 = *(v256_t *)v36;
            v78 = v170;
            v80 = trunc128_256(v152);
            v81 = extract128_256(v152, 128);
            v82 = trunc128_256(v173);
            v83 = extract128_256(v173, 128);
            v84 = trunc128_256(v171);
            v85 = extract128_256(v171, 128);
            v86 = trunc128_256(v154);
            v87 = extract128_256(v154, 128);
            v88 = trunc128_256(v172);
            v89 = extract128_256(v172, 128);
        }
        v59 = trunc128_256(v138);
        v60 = extract128_256(v138, 128);
        v61 = trunc128_256(v139);
        v62 = extract128_256(v139, 128);
        v63 = trunc128_256(v132);
        v64 = extract128_256(v132, 128);
        v65 = trunc128_256(v133);
        v66 = extract128_256(v133, 128);
    }
    v174 = concat256_128(v60, v59);
    v175 = concat256_128(v62, v61);
    v176 = v_shuffle32x8(v174, v175, 0, 1, 8, 9, 4, 5, 12, 13);
    v177 = concat256_128(v64, v63);
    v178 = concat256_128(v66, v65);
    v179 = v_shuffle32x8(v177, v178, 0, 1, 8, 9, 4, 5, 12, 13);
    v180 = v_shuffle32x8(v176, v179, 1, 3, 9, 11, 5, 7, 13, 15);
    v181 = v_shuffle32x8(v176, v179, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v181);
    v182 = v_shuffle32x8(v177, v178, 2, 3, 10, 11, 6, 7, 14, 15);
    v183 = v_shuffle32x8(v174, v175, 2, 3, 10, 11, 6, 7, 14, 15);
    v184 = v_shuffle32x8(v183, v182, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v180);
    v185 = v_shuffle32x8(v183, v182, 1, 3, 9, 11, 5, 7, 13, 15);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v184);
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v185);
    *(uint128_u *)a4->f0x20_64 = extract128_256(v181, 128);
    *(uint128_u *)a4->f0x28_64 = extract128_256(v180, 128);
    *(uint128_u *)a4->f0x30_64 = extract128_256(v184, 128);
    *(uint128_u *)a4->f0x38_64 = extract128_256(v185, 128);
    return;
}
