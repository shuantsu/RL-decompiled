/* sub_141072bd0 @ 0x141072bd0
 * 1914 bytes, 7 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141072bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141072bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_0) == 24, "");

struct s_141072bd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141072bd0_34 * */
    uint64_t f0x8_64; /* struct s_141072bd0_32 * */
    uint64_t f0x10_64; /* struct s_141072bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_2) == 24, "");

struct s_141072bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_1) == 24, "");

struct s_141072bd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_3) == 24, "");

struct s_141072bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_32) == 20, "");

struct s_141072bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_33) == 20, "");

struct s_141072bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_34) == 20, "");

struct s_141072bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_35) == 20, "");

struct s_141072bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_36) == 20, "");

struct s_141072bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_37) == 20, "");

struct s_141072bd0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141072bd0_35 * */
    uint64_t f0x8_64; /* struct s_141072bd0_36 * */
    uint64_t f0x10_64; /* struct s_141072bd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_38) == 24, "");

struct s_141072bd0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072bd0_39) == 24, "");

// 0x141072bd0 sub_141072bd0 (1914 bytes)
// likely: that there is no result (heuristic)
void sub_141072bd0(struct s_141072bd0_0 *a1, struct s_141072bd0_1 *a2, struct s_141072bd0_2 *a3, struct s_141072bd0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v190;
    struct s_141072bd0_39 *v2;
    struct s_141072bd0_38 *v3;
    uint64_t v4, v11, v12, v14, v26, v28, v33, v45, v47, v54, v55, v56, v57, v58, v59, v60, v63, v73,
        v74, v75, v103, v112;
    uint128_t v5, v9, v10, v22, v24, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v104, v105, v106, v107, v108, v109, v110, v111;
    struct s_141072bd0_32 *v6;
    struct s_141072bd0_33 *v7;
    v256_t v8, v15, v16, v17, v18, v19, v20, v21, v23, v27, v30, v31, v32, v34, v35, v36, v40, v41, v42,
        v43, v44, v46, v48, v49, v50, v51, v52, v53, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v76, v77, v78, v79, v80, v81, v82, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v179, v180, v182, v184, v185, v186, v187, v188, v189, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205;
    struct s_141072bd0_34 *v13;
    void *v25, *v29, *v61, *v97, *v98, *v99, *v100, *v101, *v102, *v113, *v114, *v115, *v178, *v181, *v183;
    struct s_141072bd0_35 *v37;
    struct s_141072bd0_36 *v38;
    struct s_141072bd0_37 *v39;
    uint8_t local_308[608];

    v1 = a7;
    v2 = (struct s_141072bd0_39 *)a6;
    v3 = (struct s_141072bd0_38 *)a5;
    v4 = (uint64_t)local_308 & 0xffffffffffffffe0;
    v5 = *(uint128_u *)a1;
    v6 = (struct s_141072bd0_32 *)a3->f0x8_64;
    v7 = (struct s_141072bd0_33 *)a3->f0x10_64;
    v8 = *(v256_t *)&g_141f209a0;
    v9 = *(uint128_u *)v6;
    v10 = *(uint128_u *)v7;
    v11 = v4 + 16;
    *(uint64_u *)v11 = a1->f0x10_64;
    v12 = v4 + 240;
    *(uint64_u *)v12 = a2->f0x10_64;
    *(uint128_u *)v4 = v5;
    v13 = (struct s_141072bd0_34 *)a3->f0x0_64;
    v14 = v4 + 224;
    *(uint128_u *)v14 = *(uint128_u *)a2;
    v15 = v_shuffle32x8(zext256_128(v10), 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v16 = zext256_128(*(uint128_u *)v13);
    v17 = v_shuffle32x8(v16, zext256_128(v9), 0, 1, 8, 9, 4, 5, 12, 13);
    v18 = v_shuffle32x8(v16, zext256_128(v9), 2, 3, 10, 11, 6, 7, 14, 15);
    v19 = v_shuffle32x8(v18, v15, 0, 2, 8, 10, 4, 6, 12, 14);
    v20 = v_shuffle32x8(zext256_128(v10), 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v21 = v_shuffle32x8(v17, v20, 1, 3, 9, 11, 5, 7, 13, 15);
    v22 = ((uint128_t)v7->f0x10_32 << 64) | (((uint64_t)v6->f0x10_32 << 32) | v13->f0x10_32);
    v23 = xor256(v_shuffle32x8(v18, v15, 1, 3, 9, 11, 5, 7, 13, 15), v8);
    v24 = *(uint128_u *)a4->f0x0_64;
    v25 = (void *)a4->f0x8_64;
    v26 = v4 + 128;
    *(v256_t *)v26 = v_shuffle32x8(v17, v20, 0, 2, 8, 10, 4, 6, 12, 14);
    v27 = xor256(zext256_96(v22), v8);
    v28 = v4 + 320;
    *(v256_t *)v28 = v23;
    v29 = (void *)a4->f0x10_64;
    v30 = zext256_128(*(uint128_u *)v25);
    v31 = v_shuffle32x8(zext256_128(v24), v30, 0, 1, 8, 9, 4, 5, 12, 13);
    v32 = v_shuffle32x8(zext256_128(v24), v30, 2, 3, 10, 11, 6, 7, 14, 15);
    v33 = v4 + 576;
    *(v256_t *)v33 = 0;
    v34 = zext256_128(*(uint128_u *)v29);
    v35 = v_shuffle32x8(v34, 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v36 = v_shuffle32x8(v32, v35, 1, 3, 9, 11, 5, 7, 13, 15);
    v37 = (struct s_141072bd0_35 *)v3->f0x0_64;
    v38 = (struct s_141072bd0_36 *)v3->f0x8_64;
    v39 = (struct s_141072bd0_37 *)v3->f0x10_64;
    v40 = v_shuffle32x8(v34, 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v41 = v_shuffle32x8(v31, v40, 1, 3, 9, 11, 5, 7, 13, 15);
    v42 = zext256_128(*(uint128_u *)v37);
    v43 = zext256_128(*(uint128_u *)v38);
    v44 = v_shuffle32x8(v42, v43, 0, 1, 8, 9, 4, 5, 12, 13);
    v45 = v4 + 384;
    *(v256_t *)v45 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v31, v40, 0, 2, 8, 10, 4, 6, 12, 14), v27, v_fmul32x8(v_shuffle32x8(v32, v35, 0, 2, 8, 10, 4, 6, 12, 14), v19)), v_fmuladd32x8(v36, v21, v_fmul32x8(v23, v41)));
    v46 = v_shuffle32x8(v42, v43, 2, 3, 10, 11, 6, 7, 14, 15);
    v47 = v4 + 416;
    *(v256_t *)v47 = v_fmuladd32x8(v41, v27, v_fmul32x8(v36, v19));
    v48 = zext256_128(*(uint128_u *)v39);
    v49 = v_shuffle32x8(v48, 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v50 = v_shuffle32x8(v48, 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v51 = v_shuffle32x8(v44, v49, 1, 3, 9, 11, 5, 7, 13, 15);
    v52 = xor256(v_shuffle32x8(v46, v50, 1, 3, 9, 11, 5, 7, 13, 15), v8);
    v53 = v_shuffle32x8(v46, v50, 0, 2, 8, 10, 4, 6, 12, 14);
    v54 = v4 + 160;
    *(v256_t *)v54 = v52;
    v55 = v4 + 192;
    *(v256_t *)v55 = v21;
    v56 = v4 + 352;
    *(v256_t *)v56 = v19;
    v57 = v4 + 288;
    *(v256_t *)v57 = v27;
    v58 = v4 + 512;
    *(v256_t *)v58 = v_shuffle32x8(v44, v49, 0, 2, 8, 10, 4, 6, 12, 14);
    v59 = v4 + 544;
    *(v256_t *)v59 = v51;
    v60 = v4 + 448;
    *(v256_t *)v60 = v53;
    v61 = (void *)v2->f0x0_64;
    v62 = xor256(zext256_96(((uint128_t)v39->f0x10_32 << 64) | (((uint64_t)v38->f0x10_32 << 32) | v37->f0x10_32)), v8);
    v63 = v4 + 480;
    *(v256_t *)v63 = v62;
    v64 = zext256_128(*(uint128_u *)v61);
    v65 = zext256_128(*(uint128_u *)v2->f0x8_64);
    v66 = v_shuffle32x8(v64, v65, 0, 1, 8, 9, 4, 5, 12, 13);
    v67 = v_shuffle32x8(v64, v65, 2, 3, 10, 11, 6, 7, 14, 15);
    v68 = zext256_128(*(uint128_u *)v2->f0x10_64);
    v69 = v_shuffle32x8(v68, 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v70 = v_shuffle32x8(v67, v69, 1, 3, 9, 11, 5, 7, 13, 15);
    v71 = v_shuffle32x8(v68, 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v72 = v_shuffle32x8(v66, v71, 1, 3, 9, 11, 5, 7, 13, 15);
    v73 = v4 + 64;
    *(v256_t *)v73 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v66, v71, 0, 2, 8, 10, 4, 6, 12, 14), v62, v_fmul32x8(v_shuffle32x8(v67, v69, 0, 2, 8, 10, 4, 6, 12, 14), v53)), v_fmuladd32x8(v70, v51, v_fmul32x8(v52, v72)));
    v74 = v4 + 96;
    *(v256_t *)v74 = v_fmuladd32x8(v72, v62, v_fmul32x8(v70, v53));
    if (v1 == 0) {
        v75 = v4 + 32;
        v76 = *(v256_t *)v75;
        v77 = *(v256_t *)v4;
        v78 = *(v256_t *)v75;
        v79 = *(v256_t *)v75;
        v80 = *(v256_t *)v4;
        v81 = *(v256_t *)v75;
        v82 = *(v256_t *)v4;
        v83 = trunc128_256(v77);
        v84 = extract128_256(v77, 128);
        v85 = trunc128_256(v80);
        v86 = extract128_256(v80, 128);
        v87 = trunc128_256(v82);
        v88 = extract128_256(v82, 128);
        v89 = trunc128_256(v79);
        v90 = extract128_256(v79, 128);
        v91 = trunc128_256(v81);
        v92 = extract128_256(v81, 128);
        v93 = trunc128_256(v76);
        v94 = extract128_256(v76, 128);
        v95 = trunc128_256(v78);
        v96 = extract128_256(v78, 128);
    } else {
        v97 = *(ptr_u *)v11;
        v98 = *(ptr_u *)(v4 + 8);
        v99 = *(ptr_u *)v4;
        v100 = *(ptr_u *)v12;
        v101 = *(ptr_u *)(v4 + 232);
        v102 = *(ptr_u *)v14;
        v103 = 0;
        v104 = 0;
        v105 = 0;
        v106 = trunc128_256(v21);
        v107 = extract128_256(v21, 128);
        v108 = trunc128_256(v19);
        v109 = extract128_256(v19, 128);
        v110 = trunc128_256(v27);
        v111 = extract128_256(v27, 128);
        for (;;) {
            v112 = v103 << 2;
            v113 = v98 + v112;
            v114 = v97 + v112;
            v115 = v99 + v112;
            v116 = zext256_128(*(uint128_u *)v114);
            v117 = concat256_128(v105, v104);
            v118 = v_shuffle32x8(v116, v117, 0, 1, 8, 9, 4, 5, 12, 13);
            v119 = zext256_128(*(uint128_u *)v115);
            v120 = zext256_128(*(uint128_u *)v113);
            v121 = v_shuffle32x8(v119, v120, 0, 1, 8, 9, 4, 5, 12, 13);
            v122 = v_shuffle32x8(v121, v118, 0, 2, 8, 10, 4, 6, 12, 14);
            v123 = v_shuffle32x8(v119, v120, 2, 3, 10, 11, 6, 7, 14, 15);
            v124 = v_shuffle32x8(v116, v117, 2, 3, 10, 11, 6, 7, 14, 15);
            v125 = v_shuffle32x8(v121, v118, 1, 3, 9, 11, 5, 7, 13, 15);
            v126 = *(v256_t *)v26;
            v127 = v_shuffle32x8(v123, v124, 0, 2, 8, 10, 4, 6, 12, 14);
            v128 = v_shuffle32x8(v123, v124, 1, 3, 9, 11, 5, 7, 13, 15);
            v129 = *(v256_t *)v28;
            v130 = concat256_128(v107, v106);
            v131 = v_fmuladd32x8(v126, v122, *(v256_t *)v45);
            v132 = concat256_128(v109, v108);
            v133 = zext256_128(*(uint128_u *)(v114 + 16));
            v134 = v_shuffle32x8(v133, v117, 0, 1, 8, 9, 4, 5, 12, 13);
            v135 = v_fmuladd32x8(v129, v131, v_fmuladd32x8(v126, v125, v_fmuladd32x8(v130, v122, *(v256_t *)v47)));
            v136 = concat256_128(v111, v110);
            v137 = v_fmuladd32x8(v129, v135, v_fmuladd32x8(v136, v131, v_fmuladd32x8(v126, v127, v_fmuladd32x8(v130, v125, v_fmul32x8(v122, v132)))));
            v138 = v_fmuladd32x8(v129, v137, v_fmuladd32x8(v136, v135, v_fmuladd32x8(v126, v128, v_fmuladd32x8(v127, *(v256_t *)v55, v_fmul32x8(v125, v132)))));
            v139 = zext256_128(*(uint128_u *)(v115 + 16));
            v140 = zext256_128(*(uint128_u *)(v113 + 16));
            v141 = v_shuffle32x8(v139, v140, 0, 1, 8, 9, 4, 5, 12, 13);
            v142 = v_shuffle32x8(v141, v134, 0, 2, 8, 10, 4, 6, 12, 14);
            v143 = v_shuffle32x8(v139, v140, 2, 3, 10, 11, 6, 7, 14, 15);
            v144 = v_shuffle32x8(v133, v117, 2, 3, 10, 11, 6, 7, 14, 15);
            v145 = v_shuffle32x8(v141, v134, 1, 3, 9, 11, 5, 7, 13, 15);
            v146 = *(v256_t *)v57;
            v147 = v_shuffle32x8(v143, v144, 0, 2, 8, 10, 4, 6, 12, 14);
            v148 = *(v256_t *)v28;
            v149 = v_shuffle32x8(v143, v144, 1, 3, 9, 11, 5, 7, 13, 15);
            v150 = *(v256_t *)v55;
            v151 = v_fmuladd32x8(v142, *(v256_t *)v26, v_fmuladd32x8(v150, v128, v_fmul32x8(v127, v132)));
            v152 = v_fmuladd32x8(v147, *(v256_t *)v26, v_fmuladd32x8(v150, v145, v_fmul32x8(v142, v132)));
            v153 = v_fmuladd32x8(v149, *(v256_t *)v26, v_fmuladd32x8(v150, v147, v_fmul32x8(v145, v132)));
            v154 = v_fmuladd32x8(v145, *(v256_t *)v26, v_fmuladd32x8(v150, v142, v_fmul32x8(v128, v132)));
            v155 = v_fmul32x8(v149, *(v256_t *)v56);
            v156 = *(v256_t *)v58;
            *(v256_t *)v14 = v147;
            v157 = v_fmuladd32x8(v148, v138, v_fmuladd32x8(v146, v137, v151));
            v158 = v_fmuladd32x8(v148, v157, v_fmuladd32x8(v146, v138, v154));
            v159 = v_fmuladd32x8(v148, v158, v_fmuladd32x8(v146, v157, v152));
            v160 = v_fmuladd32x8(v146, v159, v_fmuladd32x8(v150, v149, v_fmul32x8(v147, *(v256_t *)v56)));
            v161 = v_fmuladd32x8(v148, v159, v_fmuladd32x8(v146, v158, v153));
            v162 = *(v256_t *)v73;
            *(v256_t *)v47 = v_fmuladd32x8(v146, v161, v155);
            v163 = *(v256_t *)v74;
            *(v256_t *)v4 = v149;
            v164 = *(v256_t *)v59;
            v165 = v_fmuladd32x8(v156, v131, v162);
            *(v256_t *)v45 = v_fmuladd32x8(v148, v161, v160);
            *(v256_t *)v73 = v165;
            v166 = v_fmuladd32x8(v165, *(v256_t *)v54, v_fmuladd32x8(v156, v135, v_fmuladd32x8(v164, v131, v163)));
            v167 = *(v256_t *)v54;
            v168 = *(v256_t *)v60;
            v169 = v_fmuladd32x8(v167, v166, v_fmuladd32x8(v165, *(v256_t *)v63, v_fmuladd32x8(v156, v137, v_fmuladd32x8(v164, v135, v_fmul32x8(v131, *(v256_t *)v60)))));
            *(v256_t *)v74 = v166;
            v170 = *(v256_t *)v63;
            v171 = v_fmuladd32x8(v167, v169, v_fmuladd32x8(v170, v166, v_fmuladd32x8(v156, v138, v_fmuladd32x8(v164, v137, v_fmul32x8(v168, v135)))));
            v172 = *(v256_t *)v73;
            v173 = v_fmuladd32x8(v167, v171, v_fmuladd32x8(v170, v169, v_fmuladd32x8(v156, v157, v_fmuladd32x8(v164, v138, v_fmul32x8(v168, v137)))));
            v174 = *(v256_t *)v58;
            v175 = v_shuffle32x8(v172, v166, 0, 1, 8, 9, 4, 5, 12, 13);
            v176 = v_shuffle32x8(v169, v171, 0, 1, 8, 9, 4, 5, 12, 13);
            v177 = v_fmuladd32x8(v167, v173, v_fmuladd32x8(v170, v171, v_fmuladd32x8(v174, v158, v_fmuladd32x8(v164, v157, v_fmul32x8(v168, v138)))));
            v178 = v102 + v112;
            *(uint128_u *)v178 = trunc128_256(v_shuffle32x8(v175, v176, 0, 2, 8, 10, 4, 6, 12, 14));
            v179 = v_shuffle32x8(v172, *(v256_t *)v74, 2, 3, 10, 11, 6, 7, 14, 15);
            v180 = *(v256_t *)v59;
            v181 = v101 + v112;
            *(uint128_u *)v181 = trunc128_256(v_shuffle32x8(v175, v176, 1, 3, 9, 11, 5, 7, 13, 15));
            v182 = *(v256_t *)v54;
            v183 = v100 + v112;
            *(uint128_u *)v183 = trunc128_256(v_shuffle32x8(v179, v_shuffle32x8(v169, v171, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
            v184 = *(v256_t *)v33;
            v185 = *(v256_t *)v55;
            v186 = v_shuffle32x8(v173, v177, 0, 1, 8, 9, 4, 5, 12, 13);
            v187 = v_fmuladd32x8(v182, v177, v_fmuladd32x8(v170, v173, v_fmuladd32x8(v174, v159, v_fmuladd32x8(v180, v158, v_fmul32x8(v168, v157)))));
            v188 = v_fmuladd32x8(v182, v187, v_fmuladd32x8(v170, v177, v_fmuladd32x8(v174, v161, v_fmuladd32x8(v180, v159, v_fmul32x8(v168, v158)))));
            *(v256_t *)v73 = v_fmuladd32x8(v182, v188, v_fmuladd32x8(v170, v187, v_fmuladd32x8(v180, v161, v_fmul32x8(v168, v159))));
            v189 = v_shuffle32x8(v187, v188, 0, 1, 8, 9, 4, 5, 12, 13);
            *(uint128_u *)(v178 + 16) = trunc128_256(v_shuffle32x8(v186, v189, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v181 + 16) = trunc128_256(v_shuffle32x8(v186, v189, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v183 + 16) = trunc128_256(v_shuffle32x8(v_shuffle32x8(v173, v177, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v187, v188, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
            v190 = (uint32_t)v103 + 8;
            *(v256_t *)v74 = v_fmuladd32x8(v170, v188, v_fmul32x8(v168, v161));
            if (v190 >= v1) break;
            v191 = *(v256_t *)v56;
            v192 = *(v256_t *)v57;
            v103 = v190;
            v104 = trunc128_256(v184);
            v105 = extract128_256(v184, 128);
            v106 = trunc128_256(v185);
            v107 = extract128_256(v185, 128);
            v108 = trunc128_256(v191);
            v109 = extract128_256(v191, 128);
            v110 = trunc128_256(v192);
            v111 = extract128_256(v192, 128);
        }
        v193 = *(v256_t *)v14;
        v83 = trunc128_256(v193);
        v84 = extract128_256(v193, 128);
        v85 = trunc128_256(v159);
        v86 = extract128_256(v159, 128);
        v87 = trunc128_256(v161);
        v88 = extract128_256(v161, 128);
        v89 = trunc128_256(v187);
        v90 = extract128_256(v187, 128);
        v91 = trunc128_256(v188);
        v92 = extract128_256(v188, 128);
        v93 = trunc128_256(v159);
        v94 = extract128_256(v159, 128);
        v95 = trunc128_256(v161);
        v96 = extract128_256(v161, 128);
    }
    v194 = *(v256_t *)v4;
    v195 = concat256_128(v84, v83);
    v196 = v_shuffle32x8(v195, v194, 0, 1, 8, 9, 4, 5, 12, 13);
    v197 = concat256_128(v86, v85);
    v198 = concat256_128(v88, v87);
    v199 = v_shuffle32x8(v197, v198, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v_shuffle32x8(v199, v196, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v199, v196, 1, 3, 9, 11, 5, 7, 13, 15));
    v200 = concat256_128(v90, v89);
    v201 = concat256_128(v92, v91);
    v202 = v_shuffle32x8(v200, v201, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v_shuffle32x8(v197, v198, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v195, v194, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
    v203 = concat256_128(v94, v93);
    v204 = concat256_128(v96, v95);
    v205 = v_shuffle32x8(v203, v204, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)v2->f0x0_64 = trunc128_256(v_shuffle32x8(v202, v205, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)v2->f0x8_64 = trunc128_256(v_shuffle32x8(v202, v205, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v2->f0x10_64 = trunc128_256(v_shuffle32x8(v_shuffle32x8(v200, v201, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v203, v204, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
    return;
}
