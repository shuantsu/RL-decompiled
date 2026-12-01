/* sub_141071930 @ 0x141071930
 * 1461 bytes, 7 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141071930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141071930_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_3) == 48, "");

struct s_141071930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141071930_33 * */
    uint64_t f0x8_64; /* struct s_141071930_37 * */
    uint64_t f0x10_64; /* struct s_141071930_35 * */
    uint64_t f0x18_64; /* struct s_141071930_32 * */
    uint64_t f0x20_64; /* struct s_141071930_34 * */
    uint64_t f0x28_64; /* struct s_141071930_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_2) == 48, "");

struct s_141071930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_32) == 20, "");

struct s_141071930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_33) == 20, "");

struct s_141071930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_34) == 20, "");

struct s_141071930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_35) == 20, "");

struct s_141071930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_36) == 20, "");

struct s_141071930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071930_37) == 20, "");

// 0x141071930 sub_141071930 (1461 bytes)
// likely: that there is no result (heuristic)
void sub_141071930(void *a1, void *a2, struct s_141071930_2 *a3, struct s_141071930_3 *a4, uint32_t a5)
{
    uint32_t v1, v153;
    uint64_t v2, v10, v13, v15, v29, v30, v33, v34, v37, v74, v85;
    uint128_t v3, v9, v11, v12, v26, v31, v35, v54, v55, v56, v57, v58, v59, v60, v61, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84;
    struct s_141071930_32 *v4;
    struct s_141071930_33 *v5;
    struct s_141071930_34 *v6;
    struct s_141071930_35 *v7;
    struct s_141071930_36 *v8;
    struct s_141071930_37 *v14;
    v256_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v137, v139, v140, v141, v142, v147, v148, v149, v150, v151, v152, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166;
    void *v27, *v32, *v36, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v86,
        *v87, *v88, *v89, *v90, *v91, *v136, *v138, *v143, *v144, *v145, *v146;
    uint8_t local_1e8[288];

    v1 = a5;
    v2 = (uint64_t)local_1e8 & 0xffffffffffffffe0;
    v3 = *(uint128_u *)(a1 + 32);
    v4 = (struct s_141071930_32 *)a3->f0x18_64;
    v5 = (struct s_141071930_33 *)a3->f0x0_64;
    v6 = (struct s_141071930_34 *)a3->f0x20_64;
    v7 = (struct s_141071930_35 *)a3->f0x10_64;
    v8 = (struct s_141071930_36 *)a3->f0x28_64;
    *(v256_t *)v2 = *(v256_t *)a1;
    v9 = *(uint128_u *)v7;
    v10 = v2 + 64;
    *(v256_t *)v10 = *(v256_t *)a2;
    v11 = *(uint128_u *)v5;
    v12 = *(uint128_u *)v6;
    v13 = v2 + 32;
    *(uint128_u *)v13 = v3;
    v14 = (struct s_141071930_37 *)a3->f0x8_64;
    v15 = v2 + 96;
    *(uint128_u *)v15 = *(uint128_u *)(a2 + 32);
    v16 = zext256_128(*(uint128_u *)v4);
    v17 = v_shuffle32x8(zext256_128(v9), v16, 0, 1, 8, 9, 4, 5, 12, 13);
    v18 = v_shuffle32x8(zext256_128(v9), v16, 2, 3, 10, 11, 6, 7, 14, 15);
    v19 = concat256_128(v12, v11);
    v20 = concat256_128(*(uint128_u *)v8, *(uint128_u *)v14);
    v21 = v_shuffle32x8(v19, v20, 0, 1, 8, 9, 4, 5, 12, 13);
    v22 = v_shuffle32x8(v21, v17, 1, 3, 9, 11, 5, 7, 13, 15);
    v23 = v_shuffle32x8(v19, v20, 2, 3, 10, 11, 6, 7, 14, 15);
    v24 = xor256(v_shuffle32x8(v23, v18, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v25 = xor256(concat256_128((uint128_t)(((uint64_t)v8->f0x10_32 << 32) | v6->f0x10_32), ((uint128_t)v4->f0x10_32 << 96) | (((uint128_t)v7->f0x10_32 << 64) | (((uint64_t)v14->f0x10_32 << 32) | v5->f0x10_32))), *(v256_t *)&g_141f209a0);
    v26 = *(uint128_u *)a4->f0x20_64;
    v27 = (void *)a4->f0x0_64;
    v28 = v_shuffle32x8(v23, v18, 0, 2, 8, 10, 4, 6, 12, 14);
    v29 = v2 + 160;
    *(v256_t *)v29 = v_shuffle32x8(v21, v17, 0, 2, 8, 10, 4, 6, 12, 14);
    v30 = v2 + 128;
    *(v256_t *)v30 = v22;
    v31 = *(uint128_u *)v27;
    v32 = (void *)a4->f0x28_64;
    v33 = v2 + 256;
    *(v256_t *)v33 = v28;
    v34 = v2 + 224;
    *(v256_t *)v34 = v24;
    v35 = *(uint128_u *)v32;
    v36 = (void *)a4->f0x8_64;
    v37 = v2 + 192;
    *(v256_t *)v37 = v25;
    v38 = concat256_128(v26, v31);
    v39 = concat256_128(v35, *(uint128_u *)v36);
    v40 = v_shuffle32x8(v38, v39, 0, 1, 8, 9, 4, 5, 12, 13);
    v41 = v_shuffle32x8(v38, v39, 2, 3, 10, 11, 6, 7, 14, 15);
    v42 = zext256_128(*(uint128_u *)a4->f0x10_64);
    v43 = zext256_128(*(uint128_u *)a4->f0x18_64);
    v44 = v_shuffle32x8(v42, v43, 0, 1, 8, 9, 4, 5, 12, 13);
    v45 = v_shuffle32x8(v40, v44, 1, 3, 9, 11, 5, 7, 13, 15);
    v46 = v_shuffle32x8(v42, v43, 2, 3, 10, 11, 6, 7, 14, 15);
    v47 = v_shuffle32x8(v41, v46, 1, 3, 9, 11, 5, 7, 13, 15);
    v48 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v41, v46, 0, 2, 8, 10, 4, 6, 12, 14), v28, v_fmul32x8(v_shuffle32x8(v40, v44, 0, 2, 8, 10, 4, 6, 12, 14), v25)), v_fmuladd32x8(v47, v22, v_fmul32x8(v45, v24)));
    v49 = v_fmuladd32x8(v47, v28, v_fmul32x8(v45, v25));
    if (v1 == 0) {
        v50 = *(v256_t *)v2;
        v51 = *(v256_t *)v2;
        v52 = *(v256_t *)v2;
        v53 = *(v256_t *)v2;
        v54 = trunc128_256(v52);
        v55 = extract128_256(v52, 128);
        v56 = trunc128_256(v53);
        v57 = extract128_256(v53, 128);
        v58 = trunc128_256(v50);
        v59 = extract128_256(v50, 128);
        v60 = trunc128_256(v51);
        v61 = extract128_256(v51, 128);
    } else {
        v62 = *(ptr_u *)(v2 + 40);
        v63 = *(ptr_u *)v13;
        v64 = *(ptr_u *)(v2 + 24);
        v65 = *(ptr_u *)(v2 + 16);
        v66 = *(ptr_u *)(v2 + 8);
        v67 = *(ptr_u *)v2;
        v68 = *(ptr_u *)(v2 + 104);
        v69 = *(ptr_u *)v15;
        v70 = *(ptr_u *)(v2 + 88);
        v71 = *(ptr_u *)(v2 + 80);
        v72 = *(ptr_u *)(v2 + 72);
        v73 = *(ptr_u *)v10;
        v74 = 0;
        v75 = trunc128_256(v49);
        v76 = extract128_256(v49, 128);
        v77 = trunc128_256(v22);
        v78 = extract128_256(v22, 128);
        v79 = trunc128_256(v28);
        v80 = extract128_256(v28, 128);
        v81 = trunc128_256(v48);
        v82 = extract128_256(v48, 128);
        v83 = trunc128_256(v25);
        v84 = extract128_256(v25, 128);
        for (;;) {
            v85 = v74 << 2;
            v86 = v67 + v85;
            v87 = v63 + v85;
            v88 = v66 + v85;
            v89 = v62 + v85;
            v90 = v65 + v85;
            v91 = v64 + v85;
            v92 = zext256_128(*(uint128_u *)v90);
            v93 = zext256_128(*(uint128_u *)v91);
            v94 = v_shuffle32x8(v92, v93, 0, 1, 8, 9, 4, 5, 12, 13);
            v95 = v_shuffle32x8(v92, v93, 2, 3, 10, 11, 6, 7, 14, 15);
            v96 = concat256_128(*(uint128_u *)v87, *(uint128_u *)v86);
            v97 = concat256_128(*(uint128_u *)v89, *(uint128_u *)v88);
            v98 = v_shuffle32x8(v96, v97, 0, 1, 8, 9, 4, 5, 12, 13);
            v99 = v_shuffle32x8(v98, v94, 1, 3, 9, 11, 5, 7, 13, 15);
            v100 = v_shuffle32x8(v96, v97, 2, 3, 10, 11, 6, 7, 14, 15);
            v101 = v_shuffle32x8(v98, v94, 0, 2, 8, 10, 4, 6, 12, 14);
            v102 = *(v256_t *)v34;
            v103 = v_shuffle32x8(v100, v95, 0, 2, 8, 10, 4, 6, 12, 14);
            v104 = v_shuffle32x8(v100, v95, 1, 3, 9, 11, 5, 7, 13, 15);
            v105 = *(v256_t *)v29;
            v106 = concat256_128(v78, v77);
            v107 = concat256_128(v80, v79);
            v108 = v_fmuladd32x8(v105, v101, concat256_128(v82, v81));
            v109 = v_fmuladd32x8(v102, v108, v_fmuladd32x8(v105, v99, v_fmuladd32x8(v106, v101, concat256_128(v76, v75))));
            v110 = concat256_128(v84, v83);
            v111 = v_fmuladd32x8(v102, v109, v_fmuladd32x8(v110, v108, v_fmuladd32x8(v105, v103, v_fmuladd32x8(v106, v99, v_fmul32x8(v101, v107)))));
            v112 = v_fmuladd32x8(v102, v111, v_fmuladd32x8(v110, v109, v_fmuladd32x8(v105, v104, v_fmuladd32x8(v106, v103, v_fmul32x8(v99, v107)))));
            v113 = zext256_128(*(uint128_u *)(v90 + 16));
            v114 = zext256_128(*(uint128_u *)(v91 + 16));
            v115 = v_shuffle32x8(v113, v114, 0, 1, 8, 9, 4, 5, 12, 13);
            v116 = v_shuffle32x8(v113, v114, 2, 3, 10, 11, 6, 7, 14, 15);
            v117 = concat256_128(*(uint128_u *)(v87 + 16), *(uint128_u *)(v86 + 16));
            v118 = concat256_128(*(uint128_u *)(v89 + 16), *(uint128_u *)(v88 + 16));
            v119 = v_shuffle32x8(v117, v118, 0, 1, 8, 9, 4, 5, 12, 13);
            v120 = v_shuffle32x8(v119, v115, 1, 3, 9, 11, 5, 7, 13, 15);
            v121 = v_shuffle32x8(v117, v118, 2, 3, 10, 11, 6, 7, 14, 15);
            v122 = v_shuffle32x8(v119, v115, 0, 2, 8, 10, 4, 6, 12, 14);
            v123 = *(v256_t *)v30;
            v124 = *(v256_t *)v29;
            v125 = v_shuffle32x8(v121, v116, 0, 2, 8, 10, 4, 6, 12, 14);
            v126 = v_shuffle32x8(v121, v116, 1, 3, 9, 11, 5, 7, 13, 15);
            v127 = *(v256_t *)v37;
            v128 = *(v256_t *)v34;
            v129 = v_fmuladd32x8(v128, v112, v_fmuladd32x8(v127, v111, v_fmuladd32x8(v124, v122, v_fmuladd32x8(v123, v104, v_fmul32x8(v103, v107)))));
            v130 = v_fmuladd32x8(v128, v129, v_fmuladd32x8(v127, v112, v_fmuladd32x8(v124, v120, v_fmuladd32x8(v123, v122, v_fmul32x8(v104, v107)))));
            v131 = v_fmuladd32x8(v128, v130, v_fmuladd32x8(v127, v129, v_fmuladd32x8(v124, v125, v_fmuladd32x8(v123, v120, v_fmul32x8(v122, v107)))));
            v132 = v_fmuladd32x8(v128, v131, v_fmuladd32x8(v127, v130, v_fmuladd32x8(v124, v126, v_fmuladd32x8(v123, v125, v_fmul32x8(v120, v107)))));
            *(v256_t *)v2 = v_fmuladd32x8(v128, v132, v_fmuladd32x8(v127, v131, v_fmuladd32x8(v123, v126, v_fmul32x8(v125, *(v256_t *)v33))));
            *(v256_t *)v10 = v_fmuladd32x8(v127, v132, v_fmul32x8(v126, *(v256_t *)v33));
            v133 = v_shuffle32x8(v108, v109, 0, 1, 8, 9, 4, 5, 12, 13);
            v134 = v_shuffle32x8(v111, v112, 0, 1, 8, 9, 4, 5, 12, 13);
            v135 = v_shuffle32x8(v133, v134, 0, 2, 8, 10, 4, 6, 12, 14);
            v136 = v73 + v85;
            *(uint128_u *)v136 = trunc128_256(v135);
            v137 = v_shuffle32x8(v133, v134, 1, 3, 9, 11, 5, 7, 13, 15);
            v138 = v72 + v85;
            *(uint128_u *)v138 = trunc128_256(v137);
            v139 = v_shuffle32x8(v108, v109, 2, 3, 10, 11, 6, 7, 14, 15);
            v140 = *(v256_t *)v2;
            v141 = v_shuffle32x8(v111, v112, 2, 3, 10, 11, 6, 7, 14, 15);
            v142 = *(v256_t *)v10;
            v143 = v71 + v85;
            *(uint128_u *)v143 = trunc128_256(v_shuffle32x8(v139, v141, 0, 2, 8, 10, 4, 6, 12, 14));
            v144 = v70 + v85;
            *(uint128_u *)v144 = trunc128_256(v_shuffle32x8(v139, v141, 1, 3, 9, 11, 5, 7, 13, 15));
            v145 = v69 + v85;
            *(uint128_u *)v145 = extract128_256(v135, 128);
            v146 = v68 + v85;
            *(uint128_u *)v146 = extract128_256(v137, 128);
            v147 = v_shuffle32x8(v131, v132, 0, 1, 8, 9, 4, 5, 12, 13);
            v148 = v_shuffle32x8(v129, v130, 0, 1, 8, 9, 4, 5, 12, 13);
            v149 = v_shuffle32x8(v148, v147, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v136 + 16) = trunc128_256(v149);
            v150 = v_shuffle32x8(v129, v130, 2, 3, 10, 11, 6, 7, 14, 15);
            v151 = v_shuffle32x8(v148, v147, 1, 3, 9, 11, 5, 7, 13, 15);
            *(uint128_u *)(v138 + 16) = trunc128_256(v151);
            v152 = v_shuffle32x8(v131, v132, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v143 + 16) = trunc128_256(v_shuffle32x8(v150, v152, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v144 + 16) = trunc128_256(v_shuffle32x8(v150, v152, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v145 + 16) = extract128_256(v149, 128);
            *(uint128_u *)(v146 + 16) = extract128_256(v151, 128);
            v153 = (uint32_t)v74 + 8;
            if (v153 >= v1) break;
            v154 = *(v256_t *)v33;
            v155 = *(v256_t *)v37;
            v156 = *(v256_t *)v30;
            v74 = v153;
            v75 = trunc128_256(v142);
            v76 = extract128_256(v142, 128);
            v77 = trunc128_256(v156);
            v78 = extract128_256(v156, 128);
            v79 = trunc128_256(v154);
            v80 = extract128_256(v154, 128);
            v81 = trunc128_256(v140);
            v82 = extract128_256(v140, 128);
            v83 = trunc128_256(v155);
            v84 = extract128_256(v155, 128);
        }
        v54 = trunc128_256(v131);
        v55 = extract128_256(v131, 128);
        v56 = trunc128_256(v132);
        v57 = extract128_256(v132, 128);
        v58 = trunc128_256(v125);
        v59 = extract128_256(v125, 128);
        v60 = trunc128_256(v126);
        v61 = extract128_256(v126, 128);
    }
    v157 = concat256_128(v55, v54);
    v158 = concat256_128(v57, v56);
    v159 = v_shuffle32x8(v157, v158, 0, 1, 8, 9, 4, 5, 12, 13);
    v160 = concat256_128(v59, v58);
    v161 = concat256_128(v61, v60);
    v162 = v_shuffle32x8(v160, v161, 0, 1, 8, 9, 4, 5, 12, 13);
    v163 = v_shuffle32x8(v159, v162, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v163);
    v164 = v_shuffle32x8(v159, v162, 1, 3, 9, 11, 5, 7, 13, 15);
    v165 = v_shuffle32x8(v157, v158, 2, 3, 10, 11, 6, 7, 14, 15);
    v166 = v_shuffle32x8(v160, v161, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v164);
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v165, v166, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v165, v166, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v163, 128);
    *(uint128_u *)a4->f0x28_64 = extract128_256(v164, 128);
    return;
}
