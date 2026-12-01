/* sub_141071f00 @ 0x141071f00
 * 1598 bytes, 7 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141071f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141071f00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_3) == 56, "");

struct s_141071f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_0) == 56, "");

struct s_141071f00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141071f00_33 * */
    uint64_t f0x8_64; /* struct s_141071f00_35 * */
    uint64_t f0x10_64; /* struct s_141071f00_37 * */
    uint64_t f0x18_64; /* struct s_141071f00_32 * */
    uint64_t f0x20_64; /* struct s_141071f00_34 * */
    uint64_t f0x28_64; /* struct s_141071f00_36 * */
    uint64_t f0x30_64; /* struct s_141071f00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_2) == 56, "");

struct s_141071f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_1) == 56, "");

struct s_141071f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_32) == 20, "");

struct s_141071f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_33) == 20, "");

struct s_141071f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_34) == 20, "");

struct s_141071f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_35) == 20, "");

struct s_141071f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_36) == 20, "");

struct s_141071f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_37) == 20, "");

struct s_141071f00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071f00_38) == 20, "");

// 0x141071f00 sub_141071f00 (1598 bytes)
// likely: that there is no result (heuristic)
void sub_141071f00(struct s_141071f00_0 *a1, struct s_141071f00_1 *a2, struct s_141071f00_2 *a3, struct s_141071f00_3 *a4, uint32_t a5)
{
    uint32_t v1, v169;
    uint64_t v2, v9, v11, v12, v18, v19, v21, v36, v39, v40, v43, v44, v57, v79, v93, v143, v144, v149;
    uint128_t v3, v13, v14, v15, v16, v17, v32, v37, v41, v61, v62, v63, v64, v65, v66, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92;
    struct s_141071f00_32 *v4;
    struct s_141071f00_33 *v5;
    struct s_141071f00_34 *v6;
    struct s_141071f00_35 *v7;
    struct s_141071f00_36 *v8;
    struct s_141071f00_37 *v10;
    struct s_141071f00_38 *v20;
    v256_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v58, v59, v60, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v145, v146, v147, v148, v151, v152, v153, v154, v155, v161, v162, v163, v164, v165, v166,
        v167, v168, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183;
    void *v34, *v38, *v42, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v80,
        *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v150, *v156, *v157, *v158, *v159, *v160;
    uint8_t local_268[416];

    v1 = a5;
    v2 = (uint64_t)local_268 & 0xffffffffffffffe0;
    v3 = *(uint128_u *)((void *)a1 + 32);
    v4 = (struct s_141071f00_32 *)a3->f0x18_64;
    v5 = (struct s_141071f00_33 *)a3->f0x0_64;
    v6 = (struct s_141071f00_34 *)a3->f0x20_64;
    v7 = (struct s_141071f00_35 *)a3->f0x8_64;
    v8 = (struct s_141071f00_36 *)a3->f0x28_64;
    v9 = v2 + 64;
    *(v256_t *)v9 = *(v256_t *)a1;
    v10 = (struct s_141071f00_37 *)a3->f0x10_64;
    v11 = v2 + 112;
    *(uint64_u *)v11 = a1->f0x30_64;
    v12 = v2 + 160;
    *(uint128_u *)v12 = *(uint128_u *)((void *)a2 + 32);
    v13 = *(uint128_u *)v5;
    v14 = *(uint128_u *)v6;
    v15 = *(uint128_u *)v7;
    v16 = *(uint128_u *)v8;
    v17 = *(uint128_u *)v10;
    v18 = v2 + 96;
    *(uint128_u *)v18 = v3;
    v19 = v2 + 128;
    *(v256_t *)v19 = *(v256_t *)a2;
    v20 = (struct s_141071f00_38 *)a3->f0x30_64;
    v21 = v2 + 176;
    *(uint64_u *)v21 = a2->f0x30_64;
    v22 = concat256_128(v14, v13);
    v23 = concat256_128(v16, v15);
    v24 = v_shuffle32x8(v22, v23, 0, 1, 8, 9, 4, 5, 12, 13);
    v25 = concat256_128(*(uint128_u *)v20, v17);
    v26 = zext256_128(*(uint128_u *)v4);
    v27 = v_shuffle32x8(v25, v26, 0, 1, 8, 9, 4, 5, 12, 13);
    v28 = v_shuffle32x8(v24, v27, 1, 3, 9, 11, 5, 7, 13, 15);
    v29 = v_shuffle32x8(v25, v26, 2, 3, 10, 11, 6, 7, 14, 15);
    v30 = v_shuffle32x8(v22, v23, 2, 3, 10, 11, 6, 7, 14, 15);
    v31 = xor256(v_shuffle32x8(v30, v29, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v32 = *(uint128_u *)a4->f0x20_64;
    v33 = xor256(concat256_128((uint128_t)(((uint128_t)v20->f0x10_32 << 64) | (((uint64_t)v8->f0x10_32 << 32) | v6->f0x10_32)), ((uint128_t)v4->f0x10_32 << 96) | (((uint128_t)v10->f0x10_32 << 64) | (((uint64_t)v7->f0x10_32 << 32) | v5->f0x10_32))), *(v256_t *)&g_141f209a0);
    v34 = (void *)a4->f0x0_64;
    v35 = v_shuffle32x8(v30, v29, 0, 2, 8, 10, 4, 6, 12, 14);
    v36 = v2 + 192;
    *(v256_t *)v36 = v_shuffle32x8(v24, v27, 0, 2, 8, 10, 4, 6, 12, 14);
    v37 = *(uint128_u *)v34;
    v38 = (void *)a4->f0x28_64;
    v39 = v2 + 256;
    *(v256_t *)v39 = v28;
    v40 = v2 + 288;
    *(v256_t *)v40 = v35;
    v41 = *(uint128_u *)v38;
    v42 = (void *)a4->f0x8_64;
    v43 = v2 + 224;
    *(v256_t *)v43 = v31;
    v44 = v2 + 320;
    *(v256_t *)v44 = v33;
    v45 = concat256_128(v32, v37);
    v46 = concat256_128(v41, *(uint128_u *)v42);
    v47 = v_shuffle32x8(v45, v46, 0, 1, 8, 9, 4, 5, 12, 13);
    v48 = v_shuffle32x8(v45, v46, 2, 3, 10, 11, 6, 7, 14, 15);
    v49 = concat256_128(*(uint128_u *)a4->f0x30_64, *(uint128_u *)a4->f0x10_64);
    v50 = zext256_128(*(uint128_u *)a4->f0x18_64);
    v51 = v_shuffle32x8(v49, v50, 0, 1, 8, 9, 4, 5, 12, 13);
    v52 = v_shuffle32x8(v47, v51, 1, 3, 9, 11, 5, 7, 13, 15);
    v53 = v_shuffle32x8(v49, v50, 2, 3, 10, 11, 6, 7, 14, 15);
    v54 = v_shuffle32x8(v48, v53, 1, 3, 9, 11, 5, 7, 13, 15);
    v55 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v48, v53, 0, 2, 8, 10, 4, 6, 12, 14), v35, v_fmul32x8(v_shuffle32x8(v47, v51, 0, 2, 8, 10, 4, 6, 12, 14), v33)), v_fmuladd32x8(v54, v28, v_fmul32x8(v52, v31)));
    v56 = v_fmuladd32x8(v54, v35, v_fmul32x8(v52, v33));
    *(uint32_u *)v2 = 0;
    if (v1 == 0) {
        v57 = v2 + 32;
        v58 = *(v256_t *)v57;
        v59 = *(v256_t *)v57;
        v60 = *(v256_t *)v57;
        v61 = trunc128_256(v58);
        v62 = extract128_256(v58, 128);
        v63 = trunc128_256(v59);
        v64 = extract128_256(v59, 128);
        v65 = trunc128_256(v60);
        v66 = extract128_256(v60, 128);
    } else {
        v67 = *(ptr_u *)v11;
        v68 = *(ptr_u *)(v2 + 104);
        v69 = *(ptr_u *)(v2 + 88);
        v70 = *(ptr_u *)(v2 + 80);
        v71 = *(ptr_u *)(v2 + 72);
        v72 = *(ptr_u *)v9;
        v73 = *(ptr_u *)v21;
        v74 = *(ptr_u *)(v2 + 168);
        v75 = *(ptr_u *)v12;
        v76 = *(ptr_u *)(v2 + 152);
        v77 = *(ptr_u *)(v2 + 144);
        v78 = *(ptr_u *)(v2 + 136);
        v79 = 0;
        v80 = *(ptr_u *)v18;
        v81 = trunc128_256(v56);
        v82 = extract128_256(v56, 128);
        v83 = trunc128_256(v28);
        v84 = extract128_256(v28, 128);
        v85 = trunc128_256(v35);
        v86 = extract128_256(v35, 128);
        v87 = trunc128_256(v55);
        v88 = extract128_256(v55, 128);
        v89 = trunc128_256(v31);
        v90 = extract128_256(v31, 128);
        v91 = trunc128_256(v33);
        v92 = extract128_256(v33, 128);
        for (;;) {
            v93 = v79 << 2;
            v94 = v72 + v93;
            v95 = v80 + v93;
            v96 = v71 + v93;
            v97 = v68 + v93;
            v98 = v70 + v93;
            v99 = v67 + v93;
            v100 = v69 + v93;
            v101 = concat256_128(*(uint128_u *)v95, *(uint128_u *)v94);
            v102 = concat256_128(*(uint128_u *)v97, *(uint128_u *)v96);
            v103 = v_shuffle32x8(v101, v102, 0, 1, 8, 9, 4, 5, 12, 13);
            v104 = v_shuffle32x8(v101, v102, 2, 3, 10, 11, 6, 7, 14, 15);
            v105 = concat256_128(*(uint128_u *)v99, *(uint128_u *)v98);
            v106 = zext256_128(*(uint128_u *)v100);
            v107 = v_shuffle32x8(v105, v106, 0, 1, 8, 9, 4, 5, 12, 13);
            v108 = v_shuffle32x8(v103, v107, 0, 2, 8, 10, 4, 6, 12, 14);
            v109 = concat256_128(v84, v83);
            v110 = concat256_128(v86, v85);
            v111 = v_shuffle32x8(v105, v106, 2, 3, 10, 11, 6, 7, 14, 15);
            v112 = v_shuffle32x8(v103, v107, 1, 3, 9, 11, 5, 7, 13, 15);
            v113 = *(v256_t *)v36;
            v114 = v_fmuladd32x8(v113, v108, concat256_128(v88, v87));
            v115 = v_shuffle32x8(v104, v111, 0, 2, 8, 10, 4, 6, 12, 14);
            v116 = v_shuffle32x8(v104, v111, 1, 3, 9, 11, 5, 7, 13, 15);
            v117 = concat256_128(v90, v89);
            v118 = v_fmuladd32x8(v117, v114, v_fmuladd32x8(v113, v112, v_fmuladd32x8(v109, v108, concat256_128(v82, v81))));
            v119 = concat256_128(v92, v91);
            v120 = v_fmuladd32x8(v117, v118, v_fmuladd32x8(v119, v114, v_fmuladd32x8(v113, v115, v_fmuladd32x8(v109, v112, v_fmul32x8(v108, v110)))));
            v121 = concat256_128(*(uint128_u *)(v95 + 16), *(uint128_u *)(v94 + 16));
            v122 = concat256_128(*(uint128_u *)(v97 + 16), *(uint128_u *)(v96 + 16));
            v123 = v_shuffle32x8(v121, v122, 0, 1, 8, 9, 4, 5, 12, 13);
            v124 = v_shuffle32x8(v121, v122, 2, 3, 10, 11, 6, 7, 14, 15);
            v125 = *(v256_t *)v36;
            v126 = concat256_128(*(uint128_u *)(v99 + 16), *(uint128_u *)(v98 + 16));
            v127 = zext256_128(*(uint128_u *)(v100 + 16));
            v128 = v_shuffle32x8(v126, v127, 0, 1, 8, 9, 4, 5, 12, 13);
            v129 = v_shuffle32x8(v123, v128, 0, 2, 8, 10, 4, 6, 12, 14);
            v130 = v_shuffle32x8(v126, v127, 2, 3, 10, 11, 6, 7, 14, 15);
            v131 = v_shuffle32x8(v123, v128, 1, 3, 9, 11, 5, 7, 13, 15);
            v132 = *(v256_t *)v39;
            v133 = v_shuffle32x8(v124, v130, 1, 3, 9, 11, 5, 7, 13, 15);
            v134 = v_fmuladd32x8(v117, v120, v_fmuladd32x8(v119, v118, v_fmuladd32x8(v113, v116, v_fmuladd32x8(v109, v115, v_fmul32x8(v112, v110)))));
            v135 = v_shuffle32x8(v124, v130, 0, 2, 8, 10, 4, 6, 12, 14);
            v136 = *(v256_t *)v44;
            v137 = *(v256_t *)v43;
            v138 = v_fmuladd32x8(v137, v134, v_fmuladd32x8(v136, v120, v_fmuladd32x8(v125, v129, v_fmuladd32x8(v109, v116, v_fmul32x8(v115, v110)))));
            v139 = v_fmuladd32x8(v137, v138, v_fmuladd32x8(v136, v134, v_fmuladd32x8(v125, v131, v_fmuladd32x8(v109, v129, v_fmul32x8(v116, v110)))));
            v140 = v_fmuladd32x8(v137, v139, v_fmuladd32x8(v136, v138, v_fmuladd32x8(v125, v135, v_fmuladd32x8(v132, v131, v_fmul32x8(v129, v110)))));
            v141 = v_fmuladd32x8(v137, v140, v_fmuladd32x8(v136, v139, v_fmuladd32x8(v125, v133, v_fmuladd32x8(v132, v135, v_fmul32x8(v131, v110)))));
            v142 = v_fmuladd32x8(v136, v141, v_fmul32x8(v133, *(v256_t *)v40));
            v143 = v2 + 384;
            *(v256_t *)v143 = v_fmuladd32x8(v137, v141, v_fmuladd32x8(v136, v140, v_fmuladd32x8(v132, v133, v_fmul32x8(v135, *(v256_t *)v40))));
            v144 = v2 + 352;
            *(v256_t *)v144 = v142;
            *(v256_t *)(v2 + 32) = v133;
            v145 = v_shuffle32x8(v114, v118, 0, 1, 8, 9, 4, 5, 12, 13);
            v146 = v_shuffle32x8(v120, v134, 0, 1, 8, 9, 4, 5, 12, 13);
            v147 = v_shuffle32x8(v145, v146, 0, 2, 8, 10, 4, 6, 12, 14);
            v148 = v_shuffle32x8(v145, v146, 1, 3, 9, 11, 5, 7, 13, 15);
            v149 = *(uint64_u *)v19 + v93;
            *(uint128_u *)v149 = trunc128_256(v147);
            v150 = v78 + v93;
            *(uint128_u *)v150 = trunc128_256(v148);
            v151 = v_shuffle32x8(v114, v118, 2, 3, 10, 11, 6, 7, 14, 15);
            v152 = *(v256_t *)v143;
            v153 = v_shuffle32x8(v120, v134, 2, 3, 10, 11, 6, 7, 14, 15);
            v154 = *(v256_t *)v144;
            v155 = v_shuffle32x8(v151, v153, 0, 2, 8, 10, 4, 6, 12, 14);
            v156 = v77 + v93;
            *(uint128_u *)v156 = trunc128_256(v155);
            v157 = v76 + v93;
            *(uint128_u *)v157 = trunc128_256(v_shuffle32x8(v151, v153, 1, 3, 9, 11, 5, 7, 13, 15));
            v158 = v75 + v93;
            *(uint128_u *)v158 = extract128_256(v147, 128);
            v159 = v74 + v93;
            *(uint128_u *)v159 = extract128_256(v148, 128);
            v160 = v73 + v93;
            *(uint128_u *)v160 = extract128_256(v155, 128);
            v161 = v_shuffle32x8(v138, v139, 0, 1, 8, 9, 4, 5, 12, 13);
            v162 = v_shuffle32x8(v138, v139, 2, 3, 10, 11, 6, 7, 14, 15);
            v163 = *(v256_t *)v44;
            v164 = v_shuffle32x8(v140, v141, 0, 1, 8, 9, 4, 5, 12, 13);
            v165 = v_shuffle32x8(v161, v164, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v149 + 16) = trunc128_256(v165);
            v80 = *(ptr_u *)v18;
            v166 = v_shuffle32x8(v161, v164, 1, 3, 9, 11, 5, 7, 13, 15);
            *(uint128_u *)(v150 + 16) = trunc128_256(v166);
            v167 = v_shuffle32x8(v140, v141, 2, 3, 10, 11, 6, 7, 14, 15);
            v168 = v_shuffle32x8(v162, v167, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v156 + 16) = trunc128_256(v168);
            *(uint128_u *)(v157 + 16) = trunc128_256(v_shuffle32x8(v162, v167, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v158 + 16) = extract128_256(v165, 128);
            *(uint128_u *)(v159 + 16) = extract128_256(v166, 128);
            *(uint128_u *)(v160 + 16) = extract128_256(v168, 128);
            v169 = *(uint32_u *)v2 + 8;
            *(uint32_u *)v2 = v169;
            if (v169 >= v1) break;
            v170 = *(v256_t *)v40;
            v171 = *(v256_t *)v39;
            v172 = *(v256_t *)v43;
            v79 = v169;
            v81 = trunc128_256(v154);
            v82 = extract128_256(v154, 128);
            v83 = trunc128_256(v171);
            v84 = extract128_256(v171, 128);
            v85 = trunc128_256(v170);
            v86 = extract128_256(v170, 128);
            v87 = trunc128_256(v152);
            v88 = extract128_256(v152, 128);
            v89 = trunc128_256(v172);
            v90 = extract128_256(v172, 128);
            v91 = trunc128_256(v163);
            v92 = extract128_256(v163, 128);
        }
        v61 = trunc128_256(v135);
        v62 = extract128_256(v135, 128);
        v63 = trunc128_256(v140);
        v64 = extract128_256(v140, 128);
        v65 = trunc128_256(v141);
        v66 = extract128_256(v141, 128);
    }
    v173 = *(v256_t *)(v2 + 32);
    v174 = concat256_128(v62, v61);
    v175 = v_shuffle32x8(v174, v173, 0, 1, 8, 9, 4, 5, 12, 13);
    v176 = concat256_128(v64, v63);
    v177 = concat256_128(v66, v65);
    v178 = v_shuffle32x8(v176, v177, 0, 1, 8, 9, 4, 5, 12, 13);
    v179 = v_shuffle32x8(v178, v175, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v179);
    v180 = v_shuffle32x8(v178, v175, 1, 3, 9, 11, 5, 7, 13, 15);
    v181 = v_shuffle32x8(v176, v177, 2, 3, 10, 11, 6, 7, 14, 15);
    v182 = v_shuffle32x8(v174, v173, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v180);
    v183 = v_shuffle32x8(v181, v182, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v183);
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v181, v182, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v179, 128);
    *(uint128_u *)a4->f0x28_64 = extract128_256(v180, 128);
    *(uint128_u *)a4->f0x30_64 = extract128_256(v183, 128);
    return;
}
