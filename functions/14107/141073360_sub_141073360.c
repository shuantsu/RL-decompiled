/* sub_141073360 @ 0x141073360
 * 1971 bytes, 7 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141073360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141073360_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141073360_35 * */
    uint64_t f0x8_64; /* struct s_141073360_34 * */
    uint64_t f0x10_64; /* struct s_141073360_32 * */
    uint64_t f0x18_64; /* struct s_141073360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_2) == 32, "");

struct s_141073360_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_3) == 32, "");

struct s_141073360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_32) == 20, "");

struct s_141073360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_33) == 20, "");

struct s_141073360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_34) == 20, "");

struct s_141073360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_35) == 20, "");

struct s_141073360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_36) == 20, "");

struct s_141073360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_37) == 20, "");

struct s_141073360_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_38) == 20, "");

struct s_141073360_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_39) == 20, "");

struct s_141073360_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141073360_36 * */
    uint64_t f0x8_64; /* struct s_141073360_37 * */
    uint64_t f0x10_64; /* struct s_141073360_38 * */
    uint64_t f0x18_64; /* struct s_141073360_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_40) == 32, "");

struct s_141073360_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073360_41) == 32, "");

// 0x141073360 sub_141073360 (1971 bytes)
// likely: that there is no result (heuristic)
void sub_141073360(void *a1, void *a2, struct s_141073360_2 *a3, struct s_141073360_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v197;
    struct s_141073360_41 *v2;
    struct s_141073360_40 *v3;
    uint64_t v4, v14, v29, v32, v33, v34, v46, v49, v57, v58, v59, v60, v61, v64, v75, v76, v77, v107,
        v116;
    v256_t v5, v11, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v35, v36, v37, v38, v43,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v78, v79, v80, v81, v82, v83, v84, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v186, v188, v190, v191, v192, v193, v194, v195, v196, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217;
    struct s_141073360_32 *v6;
    struct s_141073360_33 *v7;
    struct s_141073360_34 *v8;
    struct s_141073360_35 *v9;
    uint128_t v10, v12, v13, v15, v30, v44, v45, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v108, v109, v110, v111, v112, v113, v114, v115;
    void *v24, *v31, *v63, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v117, *v118, *v119,
        *v120, *v184, *v185, *v187, *v189;
    struct s_141073360_36 *v39;
    struct s_141073360_37 *v40;
    struct s_141073360_38 *v41;
    struct s_141073360_39 *v42;
    uint8_t local_2f8[576];

    v1 = a7;
    v2 = (struct s_141073360_41 *)a6;
    v3 = (struct s_141073360_40 *)a5;
    v4 = (uint64_t)local_2f8 & 0xffffffffffffffe0;
    v5 = *(v256_t *)a1;
    v6 = (struct s_141073360_32 *)a3->f0x10_64;
    v7 = (struct s_141073360_33 *)a3->f0x18_64;
    v8 = (struct s_141073360_34 *)a3->f0x8_64;
    v9 = (struct s_141073360_35 *)a3->f0x0_64;
    v10 = *(uint128_u *)v6;
    v11 = *(v256_t *)&g_141f209a0;
    v12 = *(uint128_u *)v8;
    v13 = *(uint128_u *)v9;
    v14 = v4 + 192;
    *(v256_t *)v14 = *(v256_t *)a2;
    v15 = *(uint128_u *)v7;
    v16 = v_shuffle32x8(zext256_128(v13), zext256_128(v12), 0, 1, 8, 9, 4, 5, 12, 13);
    v17 = v_shuffle32x8(zext256_128(v13), zext256_128(v12), 2, 3, 10, 11, 6, 7, 14, 15);
    *(v256_t *)v4 = v5;
    v18 = v_shuffle32x8(zext256_128(v10), zext256_128(v15), 0, 1, 8, 9, 4, 5, 12, 13);
    v19 = v_shuffle32x8(zext256_128(v10), zext256_128(v15), 2, 3, 10, 11, 6, 7, 14, 15);
    v20 = v_shuffle32x8(v16, v18, 1, 3, 9, 11, 5, 7, 13, 15);
    v21 = v_shuffle32x8(v17, v19, 0, 2, 8, 10, 4, 6, 12, 14);
    v22 = xor256(zext256_128(((uint128_t)v7->f0x10_32 << 96) | (((uint128_t)v6->f0x10_32 << 64) | (((uint64_t)v8->f0x10_32 << 32) | v9->f0x10_32))), v11);
    v23 = xor256(v_shuffle32x8(v17, v19, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v24 = (void *)a4->f0x10_64;
    v25 = zext256_128(*(uint128_u *)a4->f0x0_64);
    v26 = zext256_128(*(uint128_u *)a4->f0x8_64);
    v27 = v_shuffle32x8(v25, v26, 0, 1, 8, 9, 4, 5, 12, 13);
    v28 = v_shuffle32x8(v25, v26, 2, 3, 10, 11, 6, 7, 14, 15);
    v29 = v4 + 96;
    *(v256_t *)v29 = v_shuffle32x8(v16, v18, 0, 2, 8, 10, 4, 6, 12, 14);
    v30 = *(uint128_u *)v24;
    v31 = (void *)a4->f0x18_64;
    v32 = v4 + 288;
    *(v256_t *)v32 = v20;
    v33 = v4 + 320;
    *(v256_t *)v33 = v21;
    v34 = v4 + 160;
    *(v256_t *)v34 = v23;
    v35 = zext256_128(*(uint128_u *)v31);
    v36 = v_shuffle32x8(zext256_128(v30), v35, 0, 1, 8, 9, 4, 5, 12, 13);
    v37 = v_shuffle32x8(zext256_128(v30), v35, 2, 3, 10, 11, 6, 7, 14, 15);
    v38 = v_shuffle32x8(v28, v37, 1, 3, 9, 11, 5, 7, 13, 15);
    v39 = (struct s_141073360_36 *)v3->f0x0_64;
    v40 = (struct s_141073360_37 *)v3->f0x8_64;
    v41 = (struct s_141073360_38 *)v3->f0x10_64;
    v42 = (struct s_141073360_39 *)v3->f0x18_64;
    v43 = v_shuffle32x8(v27, v36, 1, 3, 9, 11, 5, 7, 13, 15);
    v44 = *(uint128_u *)v40;
    v45 = *(uint128_u *)v41;
    v46 = v4 + 352;
    *(v256_t *)v46 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v27, v36, 0, 2, 8, 10, 4, 6, 12, 14), v22, v_fmul32x8(v_shuffle32x8(v28, v37, 0, 2, 8, 10, 4, 6, 12, 14), v21)), v_fmuladd32x8(v38, v20, v_fmul32x8(v23, v43)));
    v47 = zext256_128(*(uint128_u *)v39);
    v48 = v_shuffle32x8(v47, zext256_128(v44), 0, 1, 8, 9, 4, 5, 12, 13);
    v49 = v4 + 384;
    *(v256_t *)v49 = v_fmuladd32x8(v43, v22, v_fmul32x8(v38, v21));
    v50 = zext256_128(*(uint128_u *)v42);
    v51 = v_shuffle32x8(zext256_128(v45), v50, 0, 1, 8, 9, 4, 5, 12, 13);
    v52 = v_shuffle32x8(zext256_128(v45), v50, 2, 3, 10, 11, 6, 7, 14, 15);
    v53 = v_shuffle32x8(v47, zext256_128(v44), 2, 3, 10, 11, 6, 7, 14, 15);
    v54 = v_shuffle32x8(v48, v51, 1, 3, 9, 11, 5, 7, 13, 15);
    v55 = xor256(v_shuffle32x8(v53, v52, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v56 = v_shuffle32x8(v53, v52, 0, 2, 8, 10, 4, 6, 12, 14);
    v57 = v4 + 480;
    *(v256_t *)v57 = v55;
    v58 = v4 + 256;
    *(v256_t *)v58 = v22;
    v59 = v4 + 128;
    *(v256_t *)v59 = v_shuffle32x8(v48, v51, 0, 2, 8, 10, 4, 6, 12, 14);
    v60 = v4 + 512;
    *(v256_t *)v60 = v54;
    v61 = v4 + 416;
    *(v256_t *)v61 = v56;
    v62 = xor256(zext256_128(((uint128_t)v42->f0x10_32 << 96) | (((uint128_t)v41->f0x10_32 << 64) | (((uint64_t)v40->f0x10_32 << 32) | v39->f0x10_32))), v11);
    v63 = (void *)v2->f0x0_64;
    v64 = v4 + 448;
    *(v256_t *)v64 = v62;
    v65 = zext256_128(*(uint128_u *)v63);
    v66 = zext256_128(*(uint128_u *)v2->f0x8_64);
    v67 = v_shuffle32x8(v65, v66, 0, 1, 8, 9, 4, 5, 12, 13);
    v68 = v_shuffle32x8(v65, v66, 2, 3, 10, 11, 6, 7, 14, 15);
    v69 = zext256_128(*(uint128_u *)v2->f0x10_64);
    v70 = zext256_128(*(uint128_u *)v2->f0x18_64);
    v71 = v_shuffle32x8(v69, v70, 2, 3, 10, 11, 6, 7, 14, 15);
    v72 = v_shuffle32x8(v69, v70, 0, 1, 8, 9, 4, 5, 12, 13);
    v73 = v_shuffle32x8(v68, v71, 1, 3, 9, 11, 5, 7, 13, 15);
    v74 = v_shuffle32x8(v67, v72, 1, 3, 9, 11, 5, 7, 13, 15);
    v75 = v4 + 64;
    *(v256_t *)v75 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v67, v72, 0, 2, 8, 10, 4, 6, 12, 14), v62, v_fmul32x8(v_shuffle32x8(v68, v71, 0, 2, 8, 10, 4, 6, 12, 14), v56)), v_fmuladd32x8(v73, v54, v_fmul32x8(v74, v55)));
    v76 = v4 + 544;
    *(v256_t *)v76 = v_fmuladd32x8(v74, v62, v_fmul32x8(v73, v56));
    if (v1 == 0) {
        v77 = v4 + 32;
        v78 = *(v256_t *)v77;
        v79 = *(v256_t *)v4;
        v80 = *(v256_t *)v77;
        v81 = *(v256_t *)v77;
        v82 = *(v256_t *)v4;
        v83 = *(v256_t *)v77;
        v84 = *(v256_t *)v4;
        v85 = trunc128_256(v79);
        v86 = extract128_256(v79, 128);
        v87 = trunc128_256(v82);
        v88 = extract128_256(v82, 128);
        v89 = trunc128_256(v84);
        v90 = extract128_256(v84, 128);
        v91 = trunc128_256(v81);
        v92 = extract128_256(v81, 128);
        v93 = trunc128_256(v83);
        v94 = extract128_256(v83, 128);
        v95 = trunc128_256(v78);
        v96 = extract128_256(v78, 128);
        v97 = trunc128_256(v80);
        v98 = extract128_256(v80, 128);
    } else {
        v99 = *(ptr_u *)(v4 + 24);
        v100 = *(ptr_u *)(v4 + 16);
        v101 = *(ptr_u *)(v4 + 8);
        v102 = *(ptr_u *)v4;
        v103 = *(ptr_u *)(v4 + 216);
        v104 = *(ptr_u *)(v4 + 208);
        v105 = *(ptr_u *)(v4 + 200);
        v106 = *(ptr_u *)v14;
        v107 = 0;
        v108 = trunc128_256(v20);
        v109 = extract128_256(v20, 128);
        v110 = trunc128_256(v21);
        v111 = extract128_256(v21, 128);
        v112 = trunc128_256(v22);
        v113 = extract128_256(v22, 128);
        v114 = trunc128_256(v23);
        v115 = extract128_256(v23, 128);
        for (;;) {
            v116 = v107 << 2;
            v117 = v102 + v116;
            v118 = v99 + v116;
            v119 = v101 + v116;
            v120 = v100 + v116;
            v121 = zext256_128(*(uint128_u *)v120);
            v122 = zext256_128(*(uint128_u *)v118);
            v123 = v_shuffle32x8(v121, v122, 0, 1, 8, 9, 4, 5, 12, 13);
            v124 = v_shuffle32x8(v121, v122, 2, 3, 10, 11, 6, 7, 14, 15);
            v125 = zext256_128(*(uint128_u *)v117);
            v126 = zext256_128(*(uint128_u *)v119);
            v127 = v_shuffle32x8(v125, v126, 0, 1, 8, 9, 4, 5, 12, 13);
            v128 = v_shuffle32x8(v127, v123, 1, 3, 9, 11, 5, 7, 13, 15);
            v129 = v_shuffle32x8(v125, v126, 2, 3, 10, 11, 6, 7, 14, 15);
            v130 = v_shuffle32x8(v127, v123, 0, 2, 8, 10, 4, 6, 12, 14);
            v131 = v_shuffle32x8(v129, v124, 0, 2, 8, 10, 4, 6, 12, 14);
            v132 = v_shuffle32x8(v129, v124, 1, 3, 9, 11, 5, 7, 13, 15);
            v133 = *(v256_t *)v29;
            v134 = v_fmuladd32x8(v133, v130, *(v256_t *)v46);
            v135 = concat256_128(v109, v108);
            v136 = concat256_128(v111, v110);
            v137 = zext256_128(*(uint128_u *)(v117 + 16));
            v138 = zext256_128(*(uint128_u *)(v119 + 16));
            v139 = v_shuffle32x8(v137, v138, 0, 1, 8, 9, 4, 5, 12, 13);
            v140 = concat256_128(v113, v112);
            v141 = concat256_128(v115, v114);
            v142 = v_fmuladd32x8(v141, v134, v_fmuladd32x8(v133, v128, v_fmuladd32x8(v135, v130, *(v256_t *)v49)));
            v143 = v_fmuladd32x8(v141, v142, v_fmuladd32x8(v140, v134, v_fmuladd32x8(v133, v131, v_fmuladd32x8(v135, v128, v_fmul32x8(v130, v136)))));
            v144 = zext256_128(*(uint128_u *)(v120 + 16));
            v145 = zext256_128(*(uint128_u *)(v118 + 16));
            v146 = v_shuffle32x8(v144, v145, 0, 1, 8, 9, 4, 5, 12, 13);
            v147 = v_fmuladd32x8(v143, *(v256_t *)v34, v_fmuladd32x8(v140, v142, v_fmuladd32x8(v133, v132, v_fmuladd32x8(v135, v131, v_fmul32x8(v128, v136)))));
            v148 = *(v256_t *)v34;
            v149 = v_shuffle32x8(v137, v138, 2, 3, 10, 11, 6, 7, 14, 15);
            v150 = v_shuffle32x8(v139, v146, 0, 2, 8, 10, 4, 6, 12, 14);
            v151 = v_fmuladd32x8(v150, *(v256_t *)v29, v_fmuladd32x8(v135, v132, v_fmul32x8(v131, v136)));
            v152 = v_shuffle32x8(v144, v145, 2, 3, 10, 11, 6, 7, 14, 15);
            v153 = v_shuffle32x8(v139, v146, 1, 3, 9, 11, 5, 7, 13, 15);
            v154 = *(v256_t *)v58;
            v155 = v_fmuladd32x8(v153, *(v256_t *)v29, v_fmuladd32x8(v135, v150, v_fmul32x8(v132, v136)));
            v156 = v_shuffle32x8(v149, v152, 0, 2, 8, 10, 4, 6, 12, 14);
            v157 = v_shuffle32x8(v149, v152, 1, 3, 9, 11, 5, 7, 13, 15);
            v158 = *(v256_t *)v32;
            v159 = v_fmuladd32x8(v156, *(v256_t *)v29, v_fmuladd32x8(v158, v153, v_fmul32x8(v150, v136)));
            v160 = v_fmul32x8(v157, *(v256_t *)v33);
            v161 = v_fmuladd32x8(v157, *(v256_t *)v29, v_fmuladd32x8(v158, v156, v_fmul32x8(v153, v136)));
            *(v256_t *)v14 = v156;
            v162 = *(v256_t *)v76;
            v163 = v_fmuladd32x8(v148, v147, v_fmuladd32x8(v154, v143, v151));
            v164 = v_fmuladd32x8(v148, v163, v_fmuladd32x8(v154, v147, v155));
            v165 = v_fmuladd32x8(v148, v164, v_fmuladd32x8(v154, v163, v159));
            v166 = v_fmuladd32x8(v148, v165, v_fmuladd32x8(v154, v164, v161));
            v167 = *(v256_t *)v59;
            *(v256_t *)v46 = v_fmuladd32x8(v148, v166, v_fmuladd32x8(v154, v165, v_fmuladd32x8(v158, v157, v_fmul32x8(v156, *(v256_t *)v33))));
            v168 = *(v256_t *)v75;
            *(v256_t *)v4 = v157;
            v169 = *(v256_t *)v60;
            v170 = v_fmuladd32x8(v167, v134, v168);
            *(v256_t *)v75 = v170;
            *(v256_t *)v49 = v_fmuladd32x8(v154, v166, v160);
            v171 = *(v256_t *)v57;
            v172 = v_fmuladd32x8(v171, v170, v_fmuladd32x8(v167, v142, v_fmuladd32x8(v169, v134, v162)));
            v173 = *(v256_t *)v61;
            v174 = v_fmuladd32x8(v171, v172, v_fmuladd32x8(v170, *(v256_t *)v64, v_fmuladd32x8(v167, v143, v_fmuladd32x8(v169, v142, v_fmul32x8(v134, *(v256_t *)v61)))));
            v175 = v_fmuladd32x8(v171, v174, v_fmuladd32x8(v172, *(v256_t *)v64, v_fmuladd32x8(v167, v147, v_fmuladd32x8(v169, v143, v_fmul32x8(v142, *(v256_t *)v61)))));
            v176 = v_shuffle32x8(v174, v175, 0, 1, 8, 9, 4, 5, 12, 13);
            v177 = *(v256_t *)v64;
            v178 = v_fmuladd32x8(v171, v175, v_fmuladd32x8(v177, v174, v_fmuladd32x8(v163, *(v256_t *)v59, v_fmuladd32x8(v169, v147, v_fmul32x8(v173, v143)))));
            v179 = v_shuffle32x8(v174, v175, 2, 3, 10, 11, 6, 7, 14, 15);
            v180 = *(v256_t *)v57;
            v181 = v_shuffle32x8(v170, v172, 0, 1, 8, 9, 4, 5, 12, 13);
            v182 = v_shuffle32x8(v170, v172, 2, 3, 10, 11, 6, 7, 14, 15);
            v183 = v_fmuladd32x8(v177, v175, v_fmuladd32x8(v164, *(v256_t *)v59, v_fmuladd32x8(v169, v163, v_fmul32x8(v173, v147))));
            v184 = v106 + v116;
            *(uint128_u *)v184 = trunc128_256(v_shuffle32x8(v181, v176, 0, 2, 8, 10, 4, 6, 12, 14));
            v185 = v105 + v116;
            *(uint128_u *)v185 = trunc128_256(v_shuffle32x8(v181, v176, 1, 3, 9, 11, 5, 7, 13, 15));
            v186 = v_fmuladd32x8(v180, v178, v183);
            v187 = v104 + v116;
            *(uint128_u *)v187 = trunc128_256(v_shuffle32x8(v182, v179, 0, 2, 8, 10, 4, 6, 12, 14));
            v188 = *(v256_t *)v60;
            v189 = v103 + v116;
            *(uint128_u *)v189 = trunc128_256(v_shuffle32x8(v182, v179, 1, 3, 9, 11, 5, 7, 13, 15));
            v190 = v_shuffle32x8(v178, v186, 0, 1, 8, 9, 4, 5, 12, 13);
            v191 = v_shuffle32x8(v178, v186, 2, 3, 10, 11, 6, 7, 14, 15);
            v192 = v_fmuladd32x8(v180, v186, v_fmuladd32x8(v177, v178, v_fmuladd32x8(v165, *(v256_t *)v59, v_fmuladd32x8(v188, v164, v_fmul32x8(v173, v163)))));
            v193 = v_fmuladd32x8(v180, v192, v_fmuladd32x8(v177, v186, v_fmuladd32x8(v166, *(v256_t *)v59, v_fmuladd32x8(v188, v165, v_fmul32x8(v173, v164)))));
            v194 = *(v256_t *)v34;
            *(v256_t *)v75 = v_fmuladd32x8(v180, v193, v_fmuladd32x8(v177, v192, v_fmuladd32x8(v188, v166, v_fmul32x8(v173, v165))));
            *(v256_t *)v76 = v_fmuladd32x8(v177, v193, v_fmul32x8(v173, v166));
            v195 = v_shuffle32x8(v192, v193, 0, 1, 8, 9, 4, 5, 12, 13);
            *(uint128_u *)(v184 + 16) = trunc128_256(v_shuffle32x8(v190, v195, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v185 + 16) = trunc128_256(v_shuffle32x8(v190, v195, 1, 3, 9, 11, 5, 7, 13, 15));
            v196 = v_shuffle32x8(v192, v193, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v187 + 16) = trunc128_256(v_shuffle32x8(v191, v196, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v189 + 16) = trunc128_256(v_shuffle32x8(v191, v196, 1, 3, 9, 11, 5, 7, 13, 15));
            v197 = (uint32_t)v107 + 8;
            if (v197 >= v1) break;
            v198 = *(v256_t *)v33;
            v199 = *(v256_t *)v58;
            v200 = *(v256_t *)v32;
            v107 = v197;
            v108 = trunc128_256(v200);
            v109 = extract128_256(v200, 128);
            v110 = trunc128_256(v198);
            v111 = extract128_256(v198, 128);
            v112 = trunc128_256(v199);
            v113 = extract128_256(v199, 128);
            v114 = trunc128_256(v194);
            v115 = extract128_256(v194, 128);
        }
        v201 = *(v256_t *)v14;
        v85 = trunc128_256(v201);
        v86 = extract128_256(v201, 128);
        v87 = trunc128_256(v165);
        v88 = extract128_256(v165, 128);
        v89 = trunc128_256(v166);
        v90 = extract128_256(v166, 128);
        v91 = trunc128_256(v192);
        v92 = extract128_256(v192, 128);
        v93 = trunc128_256(v193);
        v94 = extract128_256(v193, 128);
        v95 = trunc128_256(v165);
        v96 = extract128_256(v165, 128);
        v97 = trunc128_256(v166);
        v98 = extract128_256(v166, 128);
    }
    v202 = *(v256_t *)v4;
    v203 = concat256_128(v86, v85);
    v204 = v_shuffle32x8(v203, v202, 0, 1, 8, 9, 4, 5, 12, 13);
    v205 = v_shuffle32x8(v203, v202, 2, 3, 10, 11, 6, 7, 14, 15);
    v206 = concat256_128(v88, v87);
    v207 = concat256_128(v90, v89);
    v208 = v_shuffle32x8(v206, v207, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v_shuffle32x8(v208, v204, 0, 2, 8, 10, 4, 6, 12, 14));
    v209 = v_shuffle32x8(v206, v207, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v208, v204, 1, 3, 9, 11, 5, 7, 13, 15));
    v210 = concat256_128(v92, v91);
    v211 = concat256_128(v94, v93);
    v212 = v_shuffle32x8(v210, v211, 0, 1, 8, 9, 4, 5, 12, 13);
    v213 = v_shuffle32x8(v210, v211, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v209, v205, 0, 2, 8, 10, 4, 6, 12, 14));
    v214 = concat256_128(v96, v95);
    v215 = concat256_128(v98, v97);
    v216 = v_shuffle32x8(v214, v215, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v209, v205, 1, 3, 9, 11, 5, 7, 13, 15));
    v217 = v_shuffle32x8(v214, v215, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)v2->f0x0_64 = trunc128_256(v_shuffle32x8(v212, v217, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)v2->f0x8_64 = trunc128_256(v_shuffle32x8(v212, v217, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v2->f0x10_64 = trunc128_256(v_shuffle32x8(v213, v216, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)v2->f0x18_64 = trunc128_256(v_shuffle32x8(v213, v216, 1, 3, 9, 11, 5, 7, 13, 15));
    return;
}
