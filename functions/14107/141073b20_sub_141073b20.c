/* sub_141073b20 @ 0x141073b20
 * 2143 bytes, 7 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141073b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141073b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_0) == 40, "");

struct s_141073b20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141073b20_33 * */
    uint64_t f0x8_64; /* struct s_141073b20_36 * */
    uint64_t f0x10_64; /* struct s_141073b20_32 * */
    uint64_t f0x18_64; /* struct s_141073b20_34 * */
    uint64_t f0x20_64; /* struct s_141073b20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_2) == 40, "");

struct s_141073b20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_3) == 40, "");

struct s_141073b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_1) == 40, "");

struct s_141073b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_32) == 20, "");

struct s_141073b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_33) == 20, "");

struct s_141073b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_34) == 20, "");

struct s_141073b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_35) == 20, "");

struct s_141073b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_36) == 20, "");

struct s_141073b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_37) == 20, "");

struct s_141073b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_38) == 20, "");

struct s_141073b20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_39) == 20, "");

struct s_141073b20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_40) == 20, "");

struct s_141073b20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_41) == 20, "");

struct s_141073b20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141073b20_37 * */
    uint64_t f0x8_64; /* struct s_141073b20_39 * */
    uint64_t f0x10_64; /* struct s_141073b20_40 * */
    uint64_t f0x18_64; /* struct s_141073b20_41 * */
    uint64_t f0x20_64; /* struct s_141073b20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_42) == 40, "");

struct s_141073b20_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073b20_43) == 40, "");

// 0x141073b20 sub_141073b20 (2143 bytes)
// likely: that there is no result (heuristic)
void sub_141073b20(struct s_141073b20_0 *a1, struct s_141073b20_1 *a2, struct s_141073b20_2 *a3, struct s_141073b20_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141073b20_43 *v1;
    uint32_t v2, v217;
    struct s_141073b20_42 *v3;
    uint64_t v4, v12, v13, v16, v18, v31, v34, v35, v41, v44, v58, v60, v67, v74, v75, v78, v79, v90,
        v91, v123, v132;
    v256_t v5, v11, v14, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v37, v38, v39, v40, v45, v46,
        v47, v48, v54, v61, v62, v63, v64, v65, v66, v68, v69, v70, v73, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v207, v209, v210, v211, v212, v213,
        v214, v215, v216, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v238, v239;
    struct s_141073b20_32 *v6;
    struct s_141073b20_33 *v7;
    struct s_141073b20_34 *v8;
    struct s_141073b20_35 *v9;
    uint128_t v10, v17, v27, v32, v42, v55, v56, v57, v59, v71, v76, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v124, v125, v126, v127, v128, v129, v130, v131;
    struct s_141073b20_36 *v15;
    void *v28, *v33, *v36, *v43, *v72, *v77, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121,
        *v122, *v133, *v134, *v135, *v136, *v137, *v203, *v204, *v205, *v206, *v208;
    struct s_141073b20_37 *v49;
    struct s_141073b20_38 *v50;
    struct s_141073b20_39 *v51;
    struct s_141073b20_40 *v52;
    struct s_141073b20_41 *v53;
    uint8_t local_308[576];

    v1 = (struct s_141073b20_43 *)a6;
    v2 = a7;
    v3 = (struct s_141073b20_42 *)a5;
    v4 = (uint64_t)local_308 & 0xffffffffffffffe0;
    v5 = *(v256_t *)a1;
    v6 = (struct s_141073b20_32 *)a3->f0x10_64;
    v7 = (struct s_141073b20_33 *)a3->f0x0_64;
    v8 = (struct s_141073b20_34 *)a3->f0x18_64;
    v9 = (struct s_141073b20_35 *)a3->f0x20_64;
    v10 = *(uint128_u *)v6;
    v11 = *(v256_t *)&g_141f209a0;
    v12 = v4 + 32;
    *(uint64_u *)v12 = a1->f0x20_64;
    v13 = a2->f0x20_64;
    *(v256_t *)v4 = v5;
    v14 = *(v256_t *)a2;
    v15 = (struct s_141073b20_36 *)a3->f0x8_64;
    v16 = v4 + 128;
    *(uint64_u *)v16 = v13;
    v17 = *(uint128_u *)v8;
    v18 = v4 + 96;
    *(v256_t *)v18 = v14;
    v19 = v_shuffle32x8(zext256_128(v10), zext256_128(v17), 0, 1, 8, 9, 4, 5, 12, 13);
    v20 = v_shuffle32x8(zext256_128(v10), zext256_128(v17), 2, 3, 10, 11, 6, 7, 14, 15);
    v21 = concat256_128(*(uint128_u *)v9, *(uint128_u *)v7);
    v22 = zext256_128(*(uint128_u *)v15);
    v23 = v_shuffle32x8(v21, v22, 0, 1, 8, 9, 4, 5, 12, 13);
    v24 = v_shuffle32x8(v23, v19, 1, 3, 9, 11, 5, 7, 13, 15);
    v25 = v_shuffle32x8(v21, v22, 2, 3, 10, 11, 6, 7, 14, 15);
    v26 = xor256(v_shuffle32x8(v25, v20, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v27 = *(uint128_u *)a4->f0x20_64;
    v28 = (void *)a4->f0x0_64;
    v29 = xor256(concat256_128((uint128_t)v9->f0x10_32, ((uint128_t)v8->f0x10_32 << 96) | (((uint128_t)v6->f0x10_32 << 64) | (((uint64_t)v15->f0x10_32 << 32) | v7->f0x10_32))), v11);
    v30 = v_shuffle32x8(v25, v20, 0, 2, 8, 10, 4, 6, 12, 14);
    v31 = v4 + 160;
    *(v256_t *)v31 = v_shuffle32x8(v23, v19, 0, 2, 8, 10, 4, 6, 12, 14);
    v32 = *(uint128_u *)v28;
    v33 = (void *)a4->f0x8_64;
    v34 = v4 + 320;
    *(v256_t *)v34 = v24;
    v35 = v4 + 352;
    *(v256_t *)v35 = v30;
    v36 = (void *)a4->f0x10_64;
    v37 = concat256_128(v27, v32);
    v38 = zext256_128(*(uint128_u *)v33);
    v39 = v_shuffle32x8(v37, v38, 0, 1, 8, 9, 4, 5, 12, 13);
    v40 = v_shuffle32x8(v37, v38, 2, 3, 10, 11, 6, 7, 14, 15);
    v41 = v4 + 256;
    *(v256_t *)v41 = v26;
    v42 = *(uint128_u *)v36;
    v43 = (void *)a4->f0x18_64;
    v44 = v4 + 288;
    *(v256_t *)v44 = v29;
    v45 = zext256_128(*(uint128_u *)v43);
    v46 = v_shuffle32x8(zext256_128(v42), v45, 0, 1, 8, 9, 4, 5, 12, 13);
    v47 = v_shuffle32x8(zext256_128(v42), v45, 2, 3, 10, 11, 6, 7, 14, 15);
    v48 = v_shuffle32x8(v40, v47, 1, 3, 9, 11, 5, 7, 13, 15);
    v49 = (struct s_141073b20_37 *)v3->f0x0_64;
    v50 = (struct s_141073b20_38 *)v3->f0x20_64;
    v51 = (struct s_141073b20_39 *)v3->f0x8_64;
    v52 = (struct s_141073b20_40 *)v3->f0x10_64;
    v53 = (struct s_141073b20_41 *)v3->f0x18_64;
    v54 = v_shuffle32x8(v39, v46, 1, 3, 9, 11, 5, 7, 13, 15);
    v55 = *(uint128_u *)v51;
    v56 = *(uint128_u *)v49;
    v57 = *(uint128_u *)v52;
    v58 = v4 + 384;
    *(v256_t *)v58 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v39, v46, 0, 2, 8, 10, 4, 6, 12, 14), v29, v_fmul32x8(v_shuffle32x8(v40, v47, 0, 2, 8, 10, 4, 6, 12, 14), v30)), v_fmuladd32x8(v48, v24, v_fmul32x8(v54, v26)));
    v59 = *(uint128_u *)v50;
    v60 = v4 + 416;
    *(v256_t *)v60 = v_fmuladd32x8(v54, v29, v_fmul32x8(v48, v30));
    v61 = concat256_128(v59, v56);
    v62 = v_shuffle32x8(v61, zext256_128(v55), 0, 1, 8, 9, 4, 5, 12, 13);
    v63 = zext256_128(*(uint128_u *)v53);
    v64 = v_shuffle32x8(zext256_128(v57), v63, 0, 1, 8, 9, 4, 5, 12, 13);
    v65 = v_shuffle32x8(zext256_128(v57), v63, 2, 3, 10, 11, 6, 7, 14, 15);
    v66 = v_shuffle32x8(v62, v64, 1, 3, 9, 11, 5, 7, 13, 15);
    v67 = v4 + 192;
    *(v256_t *)v67 = v_shuffle32x8(v62, v64, 0, 2, 8, 10, 4, 6, 12, 14);
    v68 = v_shuffle32x8(v61, zext256_128(v55), 2, 3, 10, 11, 6, 7, 14, 15);
    v69 = xor256(v_shuffle32x8(v68, v65, 1, 3, 9, 11, 5, 7, 13, 15), v11);
    v70 = xor256(concat256_128((uint128_t)v50->f0x10_32, ((uint128_t)v53->f0x10_32 << 96) | (((uint128_t)v52->f0x10_32 << 64) | (((uint64_t)v51->f0x10_32 << 32) | v49->f0x10_32))), v11);
    v71 = *(uint128_u *)v1->f0x20_64;
    v72 = (void *)v1->f0x0_64;
    v73 = v_shuffle32x8(v68, v65, 0, 2, 8, 10, 4, 6, 12, 14);
    v74 = v4 + 512;
    *(v256_t *)v74 = v66;
    v75 = v4 + 448;
    *(v256_t *)v75 = v73;
    v76 = *(uint128_u *)v72;
    v77 = (void *)v1->f0x8_64;
    v78 = v4 + 224;
    *(v256_t *)v78 = v69;
    v79 = v4 + 480;
    *(v256_t *)v79 = v70;
    v80 = concat256_128(v71, v76);
    v81 = zext256_128(*(uint128_u *)v77);
    v82 = v_shuffle32x8(v80, v81, 0, 1, 8, 9, 4, 5, 12, 13);
    v83 = v_shuffle32x8(v80, v81, 2, 3, 10, 11, 6, 7, 14, 15);
    v84 = zext256_128(*(uint128_u *)v1->f0x10_64);
    v85 = zext256_128(*(uint128_u *)v1->f0x18_64);
    v86 = v_shuffle32x8(v84, v85, 2, 3, 10, 11, 6, 7, 14, 15);
    v87 = v_shuffle32x8(v84, v85, 0, 1, 8, 9, 4, 5, 12, 13);
    v88 = v_shuffle32x8(v83, v86, 1, 3, 9, 11, 5, 7, 13, 15);
    v89 = v_shuffle32x8(v82, v87, 1, 3, 9, 11, 5, 7, 13, 15);
    v90 = v4 + 64;
    *(v256_t *)v90 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v82, v87, 0, 2, 8, 10, 4, 6, 12, 14), v70, v_fmul32x8(v_shuffle32x8(v83, v86, 0, 2, 8, 10, 4, 6, 12, 14), v73)), v_fmuladd32x8(v88, v66, v_fmul32x8(v89, v69)));
    v91 = v4 + 544;
    *(v256_t *)v91 = v_fmuladd32x8(v89, v70, v_fmul32x8(v88, v73));
    if (v2 == 0) {
        v92 = *(v256_t *)v12;
        v93 = *(v256_t *)v4;
        v94 = *(v256_t *)v12;
        v95 = *(v256_t *)v12;
        v96 = *(v256_t *)v4;
        v97 = *(v256_t *)v12;
        v98 = *(v256_t *)v4;
        v99 = trunc128_256(v93);
        v100 = extract128_256(v93, 128);
        v101 = trunc128_256(v96);
        v102 = extract128_256(v96, 128);
        v103 = trunc128_256(v98);
        v104 = extract128_256(v98, 128);
        v105 = trunc128_256(v95);
        v106 = extract128_256(v95, 128);
        v107 = trunc128_256(v97);
        v108 = extract128_256(v97, 128);
        v109 = trunc128_256(v92);
        v110 = extract128_256(v92, 128);
        v111 = trunc128_256(v94);
        v112 = extract128_256(v94, 128);
    } else {
        v113 = *(ptr_u *)v12;
        v114 = *(ptr_u *)(v4 + 24);
        v115 = *(ptr_u *)(v4 + 16);
        v116 = *(ptr_u *)(v4 + 8);
        v117 = *(ptr_u *)v4;
        v118 = *(ptr_u *)v16;
        v119 = *(ptr_u *)(v4 + 120);
        v120 = *(ptr_u *)(v4 + 112);
        v121 = *(ptr_u *)(v4 + 104);
        v122 = *(ptr_u *)v18;
        v123 = 0;
        v124 = trunc128_256(v24);
        v125 = extract128_256(v24, 128);
        v126 = trunc128_256(v30);
        v127 = extract128_256(v30, 128);
        v128 = trunc128_256(v29);
        v129 = extract128_256(v29, 128);
        v130 = trunc128_256(v26);
        v131 = extract128_256(v26, 128);
        for (;;) {
            v132 = v123 << 2;
            v133 = v114 + v132;
            v134 = v117 + v132;
            v135 = v113 + v132;
            v136 = v116 + v132;
            v137 = v115 + v132;
            v138 = zext256_128(*(uint128_u *)v137);
            v139 = zext256_128(*(uint128_u *)v133);
            v140 = v_shuffle32x8(v138, v139, 0, 1, 8, 9, 4, 5, 12, 13);
            v141 = v_shuffle32x8(v138, v139, 2, 3, 10, 11, 6, 7, 14, 15);
            v142 = concat256_128(*(uint128_u *)v135, *(uint128_u *)v134);
            v143 = zext256_128(*(uint128_u *)v136);
            v144 = v_shuffle32x8(v142, v143, 0, 1, 8, 9, 4, 5, 12, 13);
            v145 = v_shuffle32x8(v144, v140, 1, 3, 9, 11, 5, 7, 13, 15);
            v146 = v_shuffle32x8(v142, v143, 2, 3, 10, 11, 6, 7, 14, 15);
            v147 = v_shuffle32x8(v146, v141, 0, 2, 8, 10, 4, 6, 12, 14);
            v148 = v_shuffle32x8(v144, v140, 0, 2, 8, 10, 4, 6, 12, 14);
            v149 = v_shuffle32x8(v146, v141, 1, 3, 9, 11, 5, 7, 13, 15);
            v150 = *(v256_t *)v31;
            v151 = concat256_128(v125, v124);
            v152 = v_fmuladd32x8(v150, v148, *(v256_t *)v58);
            v153 = concat256_128(v127, v126);
            v154 = concat256_128(v129, v128);
            v155 = concat256_128(v131, v130);
            v156 = v_fmuladd32x8(v155, v152, v_fmuladd32x8(v150, v145, v_fmuladd32x8(v151, v148, *(v256_t *)v60)));
            v157 = v_fmuladd32x8(v155, v156, v_fmuladd32x8(v154, v152, v_fmuladd32x8(v150, v147, v_fmuladd32x8(v151, v145, v_fmul32x8(v148, v153)))));
            v158 = zext256_128(*(uint128_u *)(v137 + 16));
            v159 = zext256_128(*(uint128_u *)(v133 + 16));
            v160 = v_shuffle32x8(v158, v159, 0, 1, 8, 9, 4, 5, 12, 13);
            v161 = v_shuffle32x8(v158, v159, 2, 3, 10, 11, 6, 7, 14, 15);
            v162 = v_fmuladd32x8(v157, *(v256_t *)v41, v_fmuladd32x8(v154, v156, v_fmuladd32x8(v150, v149, v_fmuladd32x8(v151, v147, v_fmul32x8(v145, v153)))));
            v163 = *(v256_t *)v41;
            v164 = concat256_128(*(uint128_u *)(v135 + 16), *(uint128_u *)(v134 + 16));
            v165 = zext256_128(*(uint128_u *)(v136 + 16));
            v166 = v_shuffle32x8(v164, v165, 0, 1, 8, 9, 4, 5, 12, 13);
            v167 = v_shuffle32x8(v166, v160, 1, 3, 9, 11, 5, 7, 13, 15);
            v168 = v_shuffle32x8(v164, v165, 2, 3, 10, 11, 6, 7, 14, 15);
            v169 = v_shuffle32x8(v166, v160, 0, 2, 8, 10, 4, 6, 12, 14);
            v170 = *(v256_t *)v44;
            v171 = v_fmuladd32x8(v169, *(v256_t *)v31, v_fmuladd32x8(v151, v149, v_fmul32x8(v147, v153)));
            v172 = v_shuffle32x8(v168, v161, 0, 2, 8, 10, 4, 6, 12, 14);
            v173 = v_fmuladd32x8(v167, *(v256_t *)v31, v_fmuladd32x8(v151, v169, v_fmul32x8(v149, v153)));
            v174 = v_shuffle32x8(v168, v161, 1, 3, 9, 11, 5, 7, 13, 15);
            v175 = *(v256_t *)v34;
            v176 = v_fmuladd32x8(v172, *(v256_t *)v31, v_fmuladd32x8(v175, v167, v_fmul32x8(v169, v153)));
            v177 = v_fmul32x8(v174, *(v256_t *)v35);
            v178 = v_fmuladd32x8(v174, *(v256_t *)v31, v_fmuladd32x8(v175, v172, v_fmul32x8(v167, v153)));
            *(v256_t *)v18 = v172;
            v179 = v_fmuladd32x8(v175, v174, v_fmul32x8(v172, *(v256_t *)v35));
            v180 = *(v256_t *)v91;
            *(v256_t *)v4 = v174;
            v181 = v_fmuladd32x8(v163, v162, v_fmuladd32x8(v170, v157, v171));
            v182 = v_fmuladd32x8(v163, v181, v_fmuladd32x8(v170, v162, v173));
            v183 = v_fmuladd32x8(v163, v182, v_fmuladd32x8(v170, v181, v176));
            v184 = v_fmuladd32x8(v163, v183, v_fmuladd32x8(v170, v182, v178));
            v185 = *(v256_t *)v67;
            v186 = v_fmuladd32x8(v185, v152, *(v256_t *)v90);
            *(v256_t *)v90 = v186;
            *(v256_t *)v58 = v_fmuladd32x8(v163, v184, v_fmuladd32x8(v170, v183, v179));
            *(v256_t *)v60 = v_fmuladd32x8(v170, v184, v177);
            v187 = *(v256_t *)v74;
            v188 = *(v256_t *)v90;
            v189 = *(v256_t *)v78;
            v190 = v_fmuladd32x8(v186, *(v256_t *)v78, v_fmuladd32x8(v185, v156, v_fmuladd32x8(v187, v152, v180)));
            v191 = v_shuffle32x8(v188, v190, 0, 1, 8, 9, 4, 5, 12, 13);
            v192 = *(v256_t *)v75;
            v193 = v_fmuladd32x8(v189, v190, v_fmuladd32x8(v186, *(v256_t *)v79, v_fmuladd32x8(v185, v157, v_fmuladd32x8(v187, v156, v_fmul32x8(v152, *(v256_t *)v75)))));
            v194 = v_fmuladd32x8(v189, v193, v_fmuladd32x8(v190, *(v256_t *)v79, v_fmuladd32x8(v185, v162, v_fmuladd32x8(v187, v157, v_fmul32x8(v156, *(v256_t *)v75)))));
            v195 = v_shuffle32x8(v188, v190, 2, 3, 10, 11, 6, 7, 14, 15);
            v196 = v_shuffle32x8(v193, v194, 0, 1, 8, 9, 4, 5, 12, 13);
            v197 = *(v256_t *)v79;
            v198 = *(v256_t *)v74;
            v199 = v_fmuladd32x8(v189, v194, v_fmuladd32x8(v197, v193, v_fmuladd32x8(v181, *(v256_t *)v67, v_fmuladd32x8(v187, v162, v_fmul32x8(v192, v157)))));
            v200 = v_fmuladd32x8(v189, v199, v_fmuladd32x8(v197, v194, v_fmuladd32x8(v182, *(v256_t *)v67, v_fmuladd32x8(v198, v181, v_fmul32x8(v192, v162)))));
            v201 = v_shuffle32x8(v193, v194, 2, 3, 10, 11, 6, 7, 14, 15);
            v202 = v_shuffle32x8(v191, v196, 0, 2, 8, 10, 4, 6, 12, 14);
            v203 = v122 + v132;
            *(uint128_u *)v203 = trunc128_256(v202);
            v204 = v121 + v132;
            *(uint128_u *)v204 = trunc128_256(v_shuffle32x8(v191, v196, 1, 3, 9, 11, 5, 7, 13, 15));
            v205 = v120 + v132;
            *(uint128_u *)v205 = trunc128_256(v_shuffle32x8(v195, v201, 0, 2, 8, 10, 4, 6, 12, 14));
            v206 = v119 + v132;
            *(uint128_u *)v206 = trunc128_256(v_shuffle32x8(v195, v201, 1, 3, 9, 11, 5, 7, 13, 15));
            v207 = *(v256_t *)v78;
            v208 = v118 + v132;
            *(uint128_u *)v208 = extract128_256(v202, 128);
            v209 = *(v256_t *)v41;
            v210 = v_shuffle32x8(v199, v200, 2, 3, 10, 11, 6, 7, 14, 15);
            v211 = v_fmuladd32x8(v207, v200, v_fmuladd32x8(v197, v199, v_fmuladd32x8(v183, *(v256_t *)v67, v_fmuladd32x8(v198, v182, v_fmul32x8(v192, v181)))));
            v212 = v_fmuladd32x8(v207, v211, v_fmuladd32x8(v197, v200, v_fmuladd32x8(v184, *(v256_t *)v67, v_fmuladd32x8(v198, v183, v_fmul32x8(v192, v182)))));
            *(v256_t *)v90 = v_fmuladd32x8(v207, v212, v_fmuladd32x8(v197, v211, v_fmuladd32x8(v198, v184, v_fmul32x8(v192, v183))));
            *(v256_t *)v91 = v_fmuladd32x8(v197, v212, v_fmul32x8(v192, v184));
            v213 = v_shuffle32x8(v199, v200, 0, 1, 8, 9, 4, 5, 12, 13);
            v214 = v_shuffle32x8(v211, v212, 0, 1, 8, 9, 4, 5, 12, 13);
            v215 = v_shuffle32x8(v213, v214, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v203 + 16) = trunc128_256(v215);
            *(uint128_u *)(v204 + 16) = trunc128_256(v_shuffle32x8(v213, v214, 1, 3, 9, 11, 5, 7, 13, 15));
            v216 = v_shuffle32x8(v211, v212, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v205 + 16) = trunc128_256(v_shuffle32x8(v210, v216, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v206 + 16) = trunc128_256(v_shuffle32x8(v210, v216, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v208 + 16) = extract128_256(v215, 128);
            v217 = (uint32_t)v123 + 8;
            if (v217 >= v2) break;
            v218 = *(v256_t *)v35;
            v219 = *(v256_t *)v44;
            v220 = *(v256_t *)v34;
            v123 = v217;
            v124 = trunc128_256(v220);
            v125 = extract128_256(v220, 128);
            v126 = trunc128_256(v218);
            v127 = extract128_256(v218, 128);
            v128 = trunc128_256(v219);
            v129 = extract128_256(v219, 128);
            v130 = trunc128_256(v209);
            v131 = extract128_256(v209, 128);
        }
        v221 = *(v256_t *)v18;
        v99 = trunc128_256(v221);
        v100 = extract128_256(v221, 128);
        v101 = trunc128_256(v183);
        v102 = extract128_256(v183, 128);
        v103 = trunc128_256(v184);
        v104 = extract128_256(v184, 128);
        v105 = trunc128_256(v211);
        v106 = extract128_256(v211, 128);
        v107 = trunc128_256(v212);
        v108 = extract128_256(v212, 128);
        v109 = trunc128_256(v183);
        v110 = extract128_256(v183, 128);
        v111 = trunc128_256(v184);
        v112 = extract128_256(v184, 128);
    }
    v222 = *(v256_t *)v4;
    v223 = concat256_128(v100, v99);
    v224 = v_shuffle32x8(v223, v222, 0, 1, 8, 9, 4, 5, 12, 13);
    v225 = v_shuffle32x8(v223, v222, 2, 3, 10, 11, 6, 7, 14, 15);
    v226 = concat256_128(v102, v101);
    v227 = concat256_128(v104, v103);
    v228 = v_shuffle32x8(v226, v227, 0, 1, 8, 9, 4, 5, 12, 13);
    v229 = v_shuffle32x8(v228, v224, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v229);
    v230 = v_shuffle32x8(v226, v227, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v228, v224, 1, 3, 9, 11, 5, 7, 13, 15));
    v231 = concat256_128(v106, v105);
    v232 = concat256_128(v108, v107);
    v233 = v_shuffle32x8(v231, v232, 2, 3, 10, 11, 6, 7, 14, 15);
    v234 = concat256_128(v110, v109);
    v235 = concat256_128(v112, v111);
    v236 = v_shuffle32x8(v234, v235, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v230, v225, 0, 2, 8, 10, 4, 6, 12, 14));
    v237 = v_shuffle32x8(v231, v232, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v230, v225, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v229, 128);
    v238 = v_shuffle32x8(v234, v235, 0, 1, 8, 9, 4, 5, 12, 13);
    v239 = v_shuffle32x8(v237, v238, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)v1->f0x0_64 = trunc128_256(v239);
    *(uint128_u *)v1->f0x8_64 = trunc128_256(v_shuffle32x8(v237, v238, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v1->f0x10_64 = trunc128_256(v_shuffle32x8(v233, v236, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)v1->f0x18_64 = trunc128_256(v_shuffle32x8(v233, v236, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)v1->f0x20_64 = extract128_256(v239, 128);
    return;
}
