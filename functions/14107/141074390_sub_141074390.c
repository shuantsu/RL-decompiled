/* sub_141074390 @ 0x141074390
 * 2309 bytes, 7 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141074390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141074390_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_3) == 48, "");

struct s_141074390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141074390_32 * */
    uint64_t f0x8_64; /* struct s_141074390_37 * */
    uint64_t f0x10_64; /* struct s_141074390_35 * */
    uint64_t f0x18_64; /* struct s_141074390_34 * */
    uint64_t f0x20_64; /* struct s_141074390_33 * */
    uint64_t f0x28_64; /* struct s_141074390_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_2) == 48, "");

struct s_141074390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_32) == 20, "");

struct s_141074390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_33) == 20, "");

struct s_141074390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_34) == 20, "");

struct s_141074390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_35) == 20, "");

struct s_141074390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_36) == 20, "");

struct s_141074390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_37) == 20, "");

struct s_141074390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_38) == 20, "");

struct s_141074390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_39) == 20, "");

struct s_141074390_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_40) == 20, "");

struct s_141074390_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_41) == 20, "");

struct s_141074390_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_42) == 20, "");

struct s_141074390_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_43) == 20, "");

struct s_141074390_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141074390_38 * */
    uint64_t f0x8_64; /* struct s_141074390_41 * */
    uint64_t f0x10_64; /* struct s_141074390_42 * */
    uint64_t f0x18_64; /* struct s_141074390_40 * */
    uint64_t f0x20_64; /* struct s_141074390_39 * */
    uint64_t f0x28_64; /* struct s_141074390_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_44) == 48, "");

struct s_141074390_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074390_45) == 48, "");

// 0x141074390 sub_141074390 (2309 bytes)
// likely: that there is no result (heuristic)
void sub_141074390(void *a1, void *a2, struct s_141074390_2 *a3, struct s_141074390_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141074390_45 *v1;
    uint32_t v2, v226;
    struct s_141074390_44 *v3;
    uint64_t v4, v13, v16, v18, v32, v35, v36, v39, v40, v54, v56, v75, v78, v79, v82, v83, v94, v95,
        v129, v138;
    uint128_t v5, v12, v14, v15, v28, v33, v37, v53, v55, v71, v76, v80, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v130, v131, v132, v133, v134, v135, v136,
        v137;
    struct s_141074390_32 *v6;
    struct s_141074390_33 *v7;
    struct s_141074390_34 *v8;
    struct s_141074390_35 *v9;
    struct s_141074390_36 *v10;
    v256_t v11, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v52, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v211, v213, v215, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250;
    struct s_141074390_37 *v17;
    void *v29, *v34, *v38, *v72, *v77, *v81, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125,
        *v126, *v127, *v128, *v139, *v140, *v141, *v142, *v143, *v144, *v208, *v209, *v210, *v212, *v214,
        *v216;
    struct s_141074390_38 *v50;
    struct s_141074390_39 *v51;
    struct s_141074390_40 *v57;
    struct s_141074390_41 *v58;
    struct s_141074390_42 *v59;
    struct s_141074390_43 *v60;
    uint8_t local_308[576];

    v1 = (struct s_141074390_45 *)a6;
    v2 = a7;
    v3 = (struct s_141074390_44 *)a5;
    v4 = (uint64_t)local_308 & 0xffffffffffffffe0;
    v5 = *(uint128_u *)(a1 + 32);
    v6 = (struct s_141074390_32 *)a3->f0x0_64;
    v7 = (struct s_141074390_33 *)a3->f0x20_64;
    v8 = (struct s_141074390_34 *)a3->f0x18_64;
    v9 = (struct s_141074390_35 *)a3->f0x10_64;
    v10 = (struct s_141074390_36 *)a3->f0x28_64;
    v11 = *(v256_t *)&g_141f209a0;
    *(v256_t *)v4 = *(v256_t *)a1;
    v12 = *(uint128_u *)v9;
    v13 = v4 + 96;
    *(v256_t *)v13 = *(v256_t *)a2;
    v14 = *(uint128_u *)v6;
    v15 = *(uint128_u *)v7;
    v16 = v4 + 32;
    *(uint128_u *)v16 = v5;
    v17 = (struct s_141074390_37 *)a3->f0x8_64;
    v18 = v4 + 128;
    *(uint128_u *)v18 = *(uint128_u *)(a2 + 32);
    v19 = zext256_128(*(uint128_u *)v8);
    v20 = v_shuffle32x8(zext256_128(v12), v19, 0, 1, 8, 9, 4, 5, 12, 13);
    v21 = v_shuffle32x8(zext256_128(v12), v19, 2, 3, 10, 11, 6, 7, 14, 15);
    v22 = concat256_128(v15, v14);
    v23 = concat256_128(*(uint128_u *)v10, *(uint128_u *)v17);
    v24 = v_shuffle32x8(v22, v23, 0, 1, 8, 9, 4, 5, 12, 13);
    v25 = v_shuffle32x8(v24, v20, 1, 3, 9, 11, 5, 7, 13, 15);
    v26 = v_shuffle32x8(v22, v23, 2, 3, 10, 11, 6, 7, 14, 15);
    v27 = xor256(v_shuffle32x8(v26, v21, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v28 = *(uint128_u *)a4->f0x20_64;
    v29 = (void *)a4->f0x0_64;
    v30 = xor256(concat256_128((uint128_t)(((uint64_t)v10->f0x10_32 << 32) | v7->f0x10_32), ((uint128_t)v8->f0x10_32 << 96) | (((uint128_t)v9->f0x10_32 << 64) | (((uint64_t)v17->f0x10_32 << 32) | v6->f0x10_32))), v11);
    v31 = v_shuffle32x8(v26, v21, 0, 2, 8, 10, 4, 6, 12, 14);
    v32 = v4 + 160;
    *(v256_t *)v32 = v_shuffle32x8(v24, v20, 0, 2, 8, 10, 4, 6, 12, 14);
    v33 = *(uint128_u *)v29;
    v34 = (void *)a4->f0x28_64;
    v35 = v4 + 320;
    *(v256_t *)v35 = v25;
    v36 = v4 + 352;
    *(v256_t *)v36 = v31;
    v37 = *(uint128_u *)v34;
    v38 = (void *)a4->f0x8_64;
    v39 = v4 + 256;
    *(v256_t *)v39 = v27;
    v40 = v4 + 288;
    *(v256_t *)v40 = v30;
    v41 = concat256_128(v28, v33);
    v42 = concat256_128(v37, *(uint128_u *)v38);
    v43 = v_shuffle32x8(v41, v42, 0, 1, 8, 9, 4, 5, 12, 13);
    v44 = v_shuffle32x8(v41, v42, 2, 3, 10, 11, 6, 7, 14, 15);
    v45 = zext256_128(*(uint128_u *)a4->f0x10_64);
    v46 = zext256_128(*(uint128_u *)a4->f0x18_64);
    v47 = v_shuffle32x8(v45, v46, 2, 3, 10, 11, 6, 7, 14, 15);
    v48 = v_shuffle32x8(v45, v46, 0, 1, 8, 9, 4, 5, 12, 13);
    v49 = v_shuffle32x8(v44, v47, 1, 3, 9, 11, 5, 7, 13, 15);
    v50 = (struct s_141074390_38 *)v3->f0x0_64;
    v51 = (struct s_141074390_39 *)v3->f0x20_64;
    v52 = v_shuffle32x8(v43, v48, 1, 3, 9, 11, 5, 7, 13, 15);
    v53 = *(uint128_u *)v50;
    v54 = v4 + 384;
    *(v256_t *)v54 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v43, v48, 0, 2, 8, 10, 4, 6, 12, 14), v30, v_fmul32x8(v_shuffle32x8(v44, v47, 0, 2, 8, 10, 4, 6, 12, 14), v31)), v_fmuladd32x8(v49, v25, v_fmul32x8(v52, v27)));
    v55 = *(uint128_u *)v51;
    v56 = v4 + 416;
    *(v256_t *)v56 = v_fmuladd32x8(v52, v30, v_fmul32x8(v49, v31));
    v57 = (struct s_141074390_40 *)v3->f0x18_64;
    v58 = (struct s_141074390_41 *)v3->f0x8_64;
    v59 = (struct s_141074390_42 *)v3->f0x10_64;
    v60 = (struct s_141074390_43 *)v3->f0x28_64;
    v61 = zext256_128(*(uint128_u *)v59);
    v62 = zext256_128(*(uint128_u *)v57);
    v63 = v_shuffle32x8(v61, v62, 0, 1, 8, 9, 4, 5, 12, 13);
    v64 = v_shuffle32x8(v61, v62, 2, 3, 10, 11, 6, 7, 14, 15);
    v65 = concat256_128(v55, v53);
    v66 = concat256_128(*(uint128_u *)v60, *(uint128_u *)v58);
    v67 = v_shuffle32x8(v65, v66, 0, 1, 8, 9, 4, 5, 12, 13);
    v68 = v_shuffle32x8(v67, v63, 1, 3, 9, 11, 5, 7, 13, 15);
    v69 = v_shuffle32x8(v65, v66, 2, 3, 10, 11, 6, 7, 14, 15);
    v70 = xor256(v_shuffle32x8(v69, v64, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v71 = *(uint128_u *)v1->f0x20_64;
    v72 = (void *)v1->f0x0_64;
    v73 = xor256(concat256_128((uint128_t)(((uint64_t)v60->f0x10_32 << 32) | v51->f0x10_32), ((uint128_t)v57->f0x10_32 << 96) | (((uint128_t)v59->f0x10_32 << 64) | (((uint64_t)v58->f0x10_32 << 32) | v50->f0x10_32))), v11);
    v74 = v_shuffle32x8(v69, v64, 0, 2, 8, 10, 4, 6, 12, 14);
    v75 = v4 + 224;
    *(v256_t *)v75 = v_shuffle32x8(v67, v63, 0, 2, 8, 10, 4, 6, 12, 14);
    v76 = *(uint128_u *)v72;
    v77 = (void *)v1->f0x28_64;
    v78 = v4 + 512;
    *(v256_t *)v78 = v68;
    v79 = v4 + 448;
    *(v256_t *)v79 = v74;
    v80 = *(uint128_u *)v77;
    v81 = (void *)v1->f0x8_64;
    v82 = v4 + 192;
    *(v256_t *)v82 = v70;
    v83 = v4 + 480;
    *(v256_t *)v83 = v73;
    v84 = concat256_128(v71, v76);
    v85 = concat256_128(v80, *(uint128_u *)v81);
    v86 = v_shuffle32x8(v84, v85, 0, 1, 8, 9, 4, 5, 12, 13);
    v87 = v_shuffle32x8(v84, v85, 2, 3, 10, 11, 6, 7, 14, 15);
    v88 = zext256_128(*(uint128_u *)v1->f0x10_64);
    v89 = zext256_128(*(uint128_u *)v1->f0x18_64);
    v90 = v_shuffle32x8(v88, v89, 2, 3, 10, 11, 6, 7, 14, 15);
    v91 = v_shuffle32x8(v88, v89, 0, 1, 8, 9, 4, 5, 12, 13);
    v92 = v_shuffle32x8(v87, v90, 1, 3, 9, 11, 5, 7, 13, 15);
    v93 = v_shuffle32x8(v86, v91, 1, 3, 9, 11, 5, 7, 13, 15);
    v94 = v4 + 64;
    *(v256_t *)v94 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v86, v91, 0, 2, 8, 10, 4, 6, 12, 14), v73, v_fmul32x8(v_shuffle32x8(v87, v90, 0, 2, 8, 10, 4, 6, 12, 14), v74)), v_fmuladd32x8(v92, v68, v_fmul32x8(v93, v70)));
    v95 = v4 + 544;
    *(v256_t *)v95 = v_fmuladd32x8(v93, v73, v_fmul32x8(v92, v74));
    if (v2 == 0) {
        v96 = *(v256_t *)v16;
        v97 = *(v256_t *)v4;
        v98 = *(v256_t *)v16;
        v99 = *(v256_t *)v16;
        v100 = *(v256_t *)v4;
        v101 = *(v256_t *)v16;
        v102 = *(v256_t *)v4;
        v103 = trunc128_256(v97);
        v104 = extract128_256(v97, 128);
        v105 = trunc128_256(v100);
        v106 = extract128_256(v100, 128);
        v107 = trunc128_256(v102);
        v108 = extract128_256(v102, 128);
        v109 = trunc128_256(v99);
        v110 = extract128_256(v99, 128);
        v111 = trunc128_256(v101);
        v112 = extract128_256(v101, 128);
        v113 = trunc128_256(v96);
        v114 = extract128_256(v96, 128);
        v115 = trunc128_256(v98);
        v116 = extract128_256(v98, 128);
    } else {
        v117 = *(ptr_u *)(v4 + 40);
        v118 = *(ptr_u *)v16;
        v119 = *(ptr_u *)(v4 + 24);
        v120 = *(ptr_u *)(v4 + 16);
        v121 = *(ptr_u *)(v4 + 8);
        v122 = *(ptr_u *)v4;
        v123 = *(ptr_u *)(v4 + 136);
        v124 = *(ptr_u *)v18;
        v125 = *(ptr_u *)(v4 + 120);
        v126 = *(ptr_u *)(v4 + 112);
        v127 = *(ptr_u *)(v4 + 104);
        v128 = *(ptr_u *)v13;
        v129 = 0;
        v130 = trunc128_256(v25);
        v131 = extract128_256(v25, 128);
        v132 = trunc128_256(v31);
        v133 = extract128_256(v31, 128);
        v134 = trunc128_256(v30);
        v135 = extract128_256(v30, 128);
        v136 = trunc128_256(v27);
        v137 = extract128_256(v27, 128);
        for (;;) {
            v138 = v129 << 2;
            v139 = v122 + v138;
            v140 = v118 + v138;
            v141 = v121 + v138;
            v142 = v117 + v138;
            v143 = v120 + v138;
            v144 = v119 + v138;
            v145 = zext256_128(*(uint128_u *)v143);
            v146 = zext256_128(*(uint128_u *)v144);
            v147 = v_shuffle32x8(v145, v146, 0, 1, 8, 9, 4, 5, 12, 13);
            v148 = v_shuffle32x8(v145, v146, 2, 3, 10, 11, 6, 7, 14, 15);
            v149 = concat256_128(*(uint128_u *)v140, *(uint128_u *)v139);
            v150 = concat256_128(*(uint128_u *)v142, *(uint128_u *)v141);
            v151 = v_shuffle32x8(v149, v150, 0, 1, 8, 9, 4, 5, 12, 13);
            v152 = v_shuffle32x8(v151, v147, 1, 3, 9, 11, 5, 7, 13, 15);
            v153 = v_shuffle32x8(v149, v150, 2, 3, 10, 11, 6, 7, 14, 15);
            v154 = v_shuffle32x8(v151, v147, 0, 2, 8, 10, 4, 6, 12, 14);
            v155 = v_shuffle32x8(v153, v148, 0, 2, 8, 10, 4, 6, 12, 14);
            v156 = v_shuffle32x8(v153, v148, 1, 3, 9, 11, 5, 7, 13, 15);
            v157 = *(v256_t *)v32;
            v158 = concat256_128(v131, v130);
            v159 = concat256_128(v133, v132);
            v160 = v_fmuladd32x8(v157, v154, *(v256_t *)v54);
            v161 = concat256_128(v135, v134);
            v162 = concat256_128(v137, v136);
            v163 = v_fmuladd32x8(v162, v160, v_fmuladd32x8(v157, v152, v_fmuladd32x8(v158, v154, *(v256_t *)v56)));
            v164 = v_fmuladd32x8(v162, v163, v_fmuladd32x8(v161, v160, v_fmuladd32x8(v157, v155, v_fmuladd32x8(v158, v152, v_fmul32x8(v154, v159)))));
            v165 = *(v256_t *)v39;
            v166 = zext256_128(*(uint128_u *)(v143 + 16));
            v167 = zext256_128(*(uint128_u *)(v144 + 16));
            v168 = v_shuffle32x8(v166, v167, 0, 1, 8, 9, 4, 5, 12, 13);
            v169 = v_fmuladd32x8(v164, *(v256_t *)v39, v_fmuladd32x8(v161, v163, v_fmuladd32x8(v157, v156, v_fmuladd32x8(v158, v155, v_fmul32x8(v152, v159)))));
            v170 = *(v256_t *)v32;
            v171 = concat256_128(*(uint128_u *)(v140 + 16), *(uint128_u *)(v139 + 16));
            v172 = concat256_128(*(uint128_u *)(v142 + 16), *(uint128_u *)(v141 + 16));
            v173 = v_shuffle32x8(v171, v172, 0, 1, 8, 9, 4, 5, 12, 13);
            v174 = v_shuffle32x8(v166, v167, 2, 3, 10, 11, 6, 7, 14, 15);
            v175 = v_shuffle32x8(v173, v168, 1, 3, 9, 11, 5, 7, 13, 15);
            v176 = v_shuffle32x8(v171, v172, 2, 3, 10, 11, 6, 7, 14, 15);
            v177 = v_shuffle32x8(v173, v168, 0, 2, 8, 10, 4, 6, 12, 14);
            v178 = *(v256_t *)v40;
            v179 = v_fmuladd32x8(v177, *(v256_t *)v32, v_fmuladd32x8(v158, v156, v_fmul32x8(v155, v159)));
            v180 = v_shuffle32x8(v176, v174, 0, 2, 8, 10, 4, 6, 12, 14);
            v181 = v_shuffle32x8(v176, v174, 1, 3, 9, 11, 5, 7, 13, 15);
            v182 = *(v256_t *)v35;
            *(v256_t *)v13 = v180;
            v183 = v_fmul32x8(v181, *(v256_t *)v36);
            v184 = v_fmuladd32x8(v165, v169, v_fmuladd32x8(v178, v164, v179));
            v185 = v_fmuladd32x8(v165, v184, v_fmuladd32x8(v178, v169, v_fmuladd32x8(v170, v175, v_fmuladd32x8(v158, v177, v_fmul32x8(v156, v159)))));
            v186 = v_fmuladd32x8(v165, v185, v_fmuladd32x8(v178, v184, v_fmuladd32x8(v170, v180, v_fmuladd32x8(v182, v175, v_fmul32x8(v177, v159)))));
            v187 = v_fmuladd32x8(v165, v186, v_fmuladd32x8(v178, v185, v_fmuladd32x8(v170, v181, v_fmuladd32x8(v182, v180, v_fmul32x8(v175, v159)))));
            *(v256_t *)v54 = v_fmuladd32x8(v165, v187, v_fmuladd32x8(v178, v186, v_fmuladd32x8(v182, v181, v_fmul32x8(v180, *(v256_t *)v36))));
            *(v256_t *)v4 = v181;
            v188 = *(v256_t *)v79;
            v189 = *(v256_t *)v78;
            v190 = *(v256_t *)v75;
            v191 = *(v256_t *)v82;
            v192 = *(v256_t *)v95;
            v193 = v_fmuladd32x8(v190, v160, *(v256_t *)v94);
            *(v256_t *)v94 = v193;
            v194 = v_fmuladd32x8(v191, v193, v_fmuladd32x8(v190, v163, v_fmuladd32x8(v189, v160, v192)));
            *(v256_t *)v56 = v_fmuladd32x8(v178, v187, v183);
            v195 = *(v256_t *)v83;
            v196 = v_fmuladd32x8(v191, v194, v_fmuladd32x8(v195, v193, v_fmuladd32x8(v190, v164, v_fmuladd32x8(v189, v163, v_fmul32x8(v160, v188)))));
            v197 = *(v256_t *)v75;
            v198 = v_fmuladd32x8(v191, v196, v_fmuladd32x8(v195, v194, v_fmuladd32x8(v190, v169, v_fmuladd32x8(v189, v164, v_fmul32x8(v163, v188)))));
            v199 = v_fmuladd32x8(v191, v198, v_fmuladd32x8(v195, v196, v_fmuladd32x8(v197, v184, v_fmuladd32x8(v189, v169, v_fmul32x8(v164, v188)))));
            v200 = *(v256_t *)v94;
            v201 = v_fmuladd32x8(v199, *(v256_t *)v82, v_fmuladd32x8(v195, v198, v_fmuladd32x8(v197, v185, v_fmuladd32x8(v189, v184, v_fmul32x8(v169, v188)))));
            v202 = v_shuffle32x8(v200, v194, 0, 1, 8, 9, 4, 5, 12, 13);
            v203 = v_shuffle32x8(v200, v194, 2, 3, 10, 11, 6, 7, 14, 15);
            v204 = v_shuffle32x8(v196, v198, 0, 1, 8, 9, 4, 5, 12, 13);
            v205 = v_shuffle32x8(v202, v204, 1, 3, 9, 11, 5, 7, 13, 15);
            v206 = v_shuffle32x8(v196, v198, 2, 3, 10, 11, 6, 7, 14, 15);
            v207 = v_shuffle32x8(v202, v204, 0, 2, 8, 10, 4, 6, 12, 14);
            v208 = v128 + v138;
            *(uint128_u *)v208 = trunc128_256(v207);
            v209 = v127 + v138;
            *(uint128_u *)v209 = trunc128_256(v205);
            v210 = v126 + v138;
            *(uint128_u *)v210 = trunc128_256(v_shuffle32x8(v203, v206, 0, 2, 8, 10, 4, 6, 12, 14));
            v211 = *(v256_t *)v78;
            v212 = v125 + v138;
            *(uint128_u *)v212 = trunc128_256(v_shuffle32x8(v203, v206, 1, 3, 9, 11, 5, 7, 13, 15));
            v213 = *(v256_t *)v82;
            v214 = v124 + v138;
            *(uint128_u *)v214 = extract128_256(v207, 128);
            v215 = v_fmuladd32x8(v187, *(v256_t *)v75, v_fmuladd32x8(v211, v186, v_fmul32x8(v185, v188)));
            v216 = v123 + v138;
            *(uint128_u *)v216 = extract128_256(v205, 128);
            v217 = v_fmuladd32x8(v213, v201, v_fmuladd32x8(v195, v199, v_fmuladd32x8(v197, v186, v_fmuladd32x8(v211, v185, v_fmul32x8(v184, v188)))));
            v218 = v_fmuladd32x8(v213, v217, v_fmuladd32x8(v195, v201, v215));
            v219 = v_shuffle32x8(v217, v218, 0, 1, 8, 9, 4, 5, 12, 13);
            *(v256_t *)v95 = v_fmuladd32x8(v195, v218, v_fmul32x8(v187, v188));
            v220 = v_shuffle32x8(v199, v201, 0, 1, 8, 9, 4, 5, 12, 13);
            v221 = v_shuffle32x8(v220, v219, 0, 2, 8, 10, 4, 6, 12, 14);
            *(v256_t *)v94 = v_fmuladd32x8(v213, v218, v_fmuladd32x8(v195, v217, v_fmuladd32x8(v211, v187, v_fmul32x8(v186, v188))));
            *(uint128_u *)(v208 + 16) = trunc128_256(v221);
            v222 = v_shuffle32x8(v199, v201, 2, 3, 10, 11, 6, 7, 14, 15);
            v223 = v_shuffle32x8(v217, v218, 2, 3, 10, 11, 6, 7, 14, 15);
            v224 = v_shuffle32x8(v220, v219, 1, 3, 9, 11, 5, 7, 13, 15);
            v225 = *(v256_t *)v39;
            *(uint128_u *)(v209 + 16) = trunc128_256(v224);
            *(uint128_u *)(v210 + 16) = trunc128_256(v_shuffle32x8(v222, v223, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v212 + 16) = trunc128_256(v_shuffle32x8(v222, v223, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v214 + 16) = extract128_256(v221, 128);
            *(uint128_u *)(v216 + 16) = extract128_256(v224, 128);
            v226 = (uint32_t)v129 + 8;
            if (v226 >= v2) break;
            v227 = *(v256_t *)v36;
            v228 = *(v256_t *)v40;
            v229 = *(v256_t *)v35;
            v129 = v226;
            v130 = trunc128_256(v229);
            v131 = extract128_256(v229, 128);
            v132 = trunc128_256(v227);
            v133 = extract128_256(v227, 128);
            v134 = trunc128_256(v228);
            v135 = extract128_256(v228, 128);
            v136 = trunc128_256(v225);
            v137 = extract128_256(v225, 128);
        }
        v230 = *(v256_t *)v13;
        v103 = trunc128_256(v230);
        v104 = extract128_256(v230, 128);
        v105 = trunc128_256(v186);
        v106 = extract128_256(v186, 128);
        v107 = trunc128_256(v187);
        v108 = extract128_256(v187, 128);
        v109 = trunc128_256(v217);
        v110 = extract128_256(v217, 128);
        v111 = trunc128_256(v218);
        v112 = extract128_256(v218, 128);
        v113 = trunc128_256(v186);
        v114 = extract128_256(v186, 128);
        v115 = trunc128_256(v187);
        v116 = extract128_256(v187, 128);
    }
    v231 = *(v256_t *)v4;
    v232 = concat256_128(v104, v103);
    v233 = v_shuffle32x8(v232, v231, 0, 1, 8, 9, 4, 5, 12, 13);
    v234 = v_shuffle32x8(v232, v231, 2, 3, 10, 11, 6, 7, 14, 15);
    v235 = concat256_128(v106, v105);
    v236 = concat256_128(v108, v107);
    v237 = v_shuffle32x8(v235, v236, 0, 1, 8, 9, 4, 5, 12, 13);
    v238 = v_shuffle32x8(v237, v233, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v238);
    v239 = v_shuffle32x8(v237, v233, 1, 3, 9, 11, 5, 7, 13, 15);
    v240 = v_shuffle32x8(v235, v236, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v239);
    v241 = concat256_128(v110, v109);
    v242 = concat256_128(v112, v111);
    v243 = v_shuffle32x8(v241, v242, 0, 1, 8, 9, 4, 5, 12, 13);
    v244 = v_shuffle32x8(v241, v242, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v240, v234, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v240, v234, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v238, 128);
    v245 = concat256_128(v114, v113);
    v246 = concat256_128(v116, v115);
    v247 = v_shuffle32x8(v245, v246, 0, 1, 8, 9, 4, 5, 12, 13);
    v248 = v_shuffle32x8(v243, v247, 1, 3, 9, 11, 5, 7, 13, 15);
    v249 = v_shuffle32x8(v243, v247, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x28_64 = extract128_256(v239, 128);
    v250 = v_shuffle32x8(v245, v246, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)v1->f0x0_64 = trunc128_256(v249);
    *(uint128_u *)v1->f0x8_64 = trunc128_256(v248);
    *(uint128_u *)v1->f0x10_64 = trunc128_256(v_shuffle32x8(v244, v250, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)v1->f0x18_64 = trunc128_256(v_shuffle32x8(v244, v250, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v1->f0x20_64 = extract128_256(v249, 128);
    *(uint128_u *)v1->f0x28_64 = extract128_256(v248, 128);
    return;
}
