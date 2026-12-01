/* sub_141070f50 @ 0x141070f50
 * 1192 bytes, 7 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141070f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141070f50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141070f50_35 * */
    uint64_t f0x8_64; /* struct s_141070f50_33 * */
    uint64_t f0x10_64; /* struct s_141070f50_34 * */
    uint64_t f0x18_64; /* struct s_141070f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_2) == 32, "");

struct s_141070f50_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_3) == 32, "");

struct s_141070f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_32) == 20, "");

struct s_141070f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_33) == 20, "");

struct s_141070f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_34) == 20, "");

struct s_141070f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070f50_35) == 20, "");

// 0x141070f50 sub_141070f50 (1192 bytes)
// likely: that there is no result (heuristic)
void sub_141070f50(void *a1, void *a2, struct s_141070f50_2 *a3, struct s_141070f50_3 *a4, uint32_t a5)
{
    uint32_t v1, v132;
    uint64_t v2, v11, v17, v27, v30, v31, v32, v60, v71;
    v256_t v3, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v121, v122, v123, v124, v127,
        v128, v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142;
    struct s_141070f50_32 *v4;
    struct s_141070f50_33 *v5;
    struct s_141070f50_34 *v6;
    struct s_141070f50_35 *v7;
    uint128_t v8, v9, v10, v12, v28, v44, v45, v46, v47, v48, v49, v50, v51, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70;
    void *v22, *v29, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v72, *v73, *v74, *v75, *v119, *v120,
        *v125, *v126;
    uint8_t local_1d8[288];

    v1 = a5;
    v2 = (uint64_t)local_1d8 & 0xffffffffffffffe0;
    v3 = *(v256_t *)a1;
    v4 = (struct s_141070f50_32 *)a3->f0x18_64;
    v5 = (struct s_141070f50_33 *)a3->f0x8_64;
    v6 = (struct s_141070f50_34 *)a3->f0x10_64;
    v7 = (struct s_141070f50_35 *)a3->f0x0_64;
    v8 = *(uint128_u *)v5;
    v9 = *(uint128_u *)v6;
    v10 = *(uint128_u *)v7;
    v11 = v2 + 96;
    *(v256_t *)v11 = *(v256_t *)a2;
    v12 = *(uint128_u *)v4;
    v13 = v_shuffle32x8(zext256_128(v10), zext256_128(v8), 0, 1, 8, 9, 4, 5, 12, 13);
    *(v256_t *)v2 = v3;
    v14 = v_shuffle32x8(zext256_128(v9), zext256_128(v12), 0, 1, 8, 9, 4, 5, 12, 13);
    v15 = v_shuffle32x8(zext256_128(v9), zext256_128(v12), 2, 3, 10, 11, 6, 7, 14, 15);
    v16 = v_shuffle32x8(v13, v14, 1, 3, 9, 11, 5, 7, 13, 15);
    v17 = v2 + 64;
    *(v256_t *)v17 = v_shuffle32x8(v13, v14, 0, 2, 8, 10, 4, 6, 12, 14);
    v18 = v_shuffle32x8(zext256_128(v10), zext256_128(v8), 2, 3, 10, 11, 6, 7, 14, 15);
    v19 = v_shuffle32x8(v18, v15, 0, 2, 8, 10, 4, 6, 12, 14);
    v20 = xor256(v_shuffle32x8(v18, v15, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v21 = xor256(zext256_128(((uint128_t)v4->f0x10_32 << 96) | (((uint128_t)v6->f0x10_32 << 64) | (((uint64_t)v5->f0x10_32 << 32) | v7->f0x10_32))), *(v256_t *)&g_141f209a0);
    v22 = (void *)a4->f0x10_64;
    v23 = zext256_128(*(uint128_u *)a4->f0x0_64);
    v24 = zext256_128(*(uint128_u *)a4->f0x8_64);
    v25 = v_shuffle32x8(v23, v24, 0, 1, 8, 9, 4, 5, 12, 13);
    v26 = v_shuffle32x8(v23, v24, 2, 3, 10, 11, 6, 7, 14, 15);
    v27 = v2 + 160;
    *(v256_t *)v27 = v16;
    v28 = *(uint128_u *)v22;
    v29 = (void *)a4->f0x18_64;
    v30 = v2 + 256;
    *(v256_t *)v30 = v19;
    v31 = v2 + 224;
    *(v256_t *)v31 = v20;
    v32 = v2 + 192;
    *(v256_t *)v32 = v21;
    v33 = zext256_128(*(uint128_u *)v29);
    v34 = v_shuffle32x8(zext256_128(v28), v33, 0, 1, 8, 9, 4, 5, 12, 13);
    v35 = v_shuffle32x8(v25, v34, 1, 3, 9, 11, 5, 7, 13, 15);
    v36 = v_shuffle32x8(zext256_128(v28), v33, 2, 3, 10, 11, 6, 7, 14, 15);
    v37 = v_shuffle32x8(v26, v36, 1, 3, 9, 11, 5, 7, 13, 15);
    v38 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v26, v36, 0, 2, 8, 10, 4, 6, 12, 14), v19, v_fmul32x8(v_shuffle32x8(v25, v34, 0, 2, 8, 10, 4, 6, 12, 14), v21)), v_fmuladd32x8(v37, v16, v_fmul32x8(v35, v20)));
    v39 = v_fmuladd32x8(v37, v19, v_fmul32x8(v35, v21));
    if (v1 == 0) {
        v40 = *(v256_t *)v2;
        v41 = *(v256_t *)v2;
        v42 = *(v256_t *)v2;
        v43 = *(v256_t *)v2;
        v44 = trunc128_256(v42);
        v45 = extract128_256(v42, 128);
        v46 = trunc128_256(v43);
        v47 = extract128_256(v43, 128);
        v48 = trunc128_256(v40);
        v49 = extract128_256(v40, 128);
        v50 = trunc128_256(v41);
        v51 = extract128_256(v41, 128);
    } else {
        v52 = *(ptr_u *)(v2 + 24);
        v53 = *(ptr_u *)(v2 + 16);
        v54 = *(ptr_u *)(v2 + 8);
        v55 = *(ptr_u *)v2;
        v56 = *(ptr_u *)(v2 + 120);
        v57 = *(ptr_u *)(v2 + 112);
        v58 = *(ptr_u *)(v2 + 104);
        v59 = *(ptr_u *)v11;
        v60 = 0;
        v61 = trunc128_256(v39);
        v62 = extract128_256(v39, 128);
        v63 = trunc128_256(v16);
        v64 = extract128_256(v16, 128);
        v65 = trunc128_256(v38);
        v66 = extract128_256(v38, 128);
        v67 = trunc128_256(v19);
        v68 = extract128_256(v19, 128);
        v69 = trunc128_256(v21);
        v70 = extract128_256(v21, 128);
        for (;;) {
            v71 = v60 << 2;
            v72 = v55 + v71;
            v73 = v52 + v71;
            v74 = v54 + v71;
            v75 = v53 + v71;
            v76 = zext256_128(*(uint128_u *)v75);
            v77 = zext256_128(*(uint128_u *)v73);
            v78 = v_shuffle32x8(v76, v77, 0, 1, 8, 9, 4, 5, 12, 13);
            v79 = v_shuffle32x8(v76, v77, 2, 3, 10, 11, 6, 7, 14, 15);
            v80 = zext256_128(*(uint128_u *)v72);
            v81 = zext256_128(*(uint128_u *)v74);
            v82 = v_shuffle32x8(v80, v81, 0, 1, 8, 9, 4, 5, 12, 13);
            v83 = v_shuffle32x8(v80, v81, 2, 3, 10, 11, 6, 7, 14, 15);
            v84 = v_shuffle32x8(v83, v79, 0, 2, 8, 10, 4, 6, 12, 14);
            v85 = v_shuffle32x8(v83, v79, 1, 3, 9, 11, 5, 7, 13, 15);
            v86 = *(v256_t *)v17;
            v87 = v_shuffle32x8(v82, v78, 0, 2, 8, 10, 4, 6, 12, 14);
            v88 = concat256_128(v64, v63);
            v89 = v_fmuladd32x8(v86, v87, concat256_128(v66, v65));
            v90 = concat256_128(v68, v67);
            v91 = v_shuffle32x8(v82, v78, 1, 3, 9, 11, 5, 7, 13, 15);
            v92 = *(v256_t *)v31;
            v93 = zext256_128(*(uint128_u *)(v72 + 16));
            v94 = zext256_128(*(uint128_u *)(v74 + 16));
            v95 = v_shuffle32x8(v93, v94, 0, 1, 8, 9, 4, 5, 12, 13);
            v96 = v_fmuladd32x8(v92, v89, v_fmuladd32x8(v86, v91, v_fmuladd32x8(v88, v87, concat256_128(v62, v61))));
            v97 = v_shuffle32x8(v93, v94, 2, 3, 10, 11, 6, 7, 14, 15);
            v98 = concat256_128(v70, v69);
            v99 = v_fmuladd32x8(v92, v96, v_fmuladd32x8(v98, v89, v_fmuladd32x8(v86, v84, v_fmuladd32x8(v88, v91, v_fmul32x8(v87, v90)))));
            v100 = v_fmuladd32x8(v92, v99, v_fmuladd32x8(v98, v96, v_fmuladd32x8(v86, v85, v_fmuladd32x8(v88, v84, v_fmul32x8(v91, v90)))));
            v101 = zext256_128(*(uint128_u *)(v75 + 16));
            v102 = zext256_128(*(uint128_u *)(v73 + 16));
            v103 = v_shuffle32x8(v101, v102, 0, 1, 8, 9, 4, 5, 12, 13);
            v104 = v_shuffle32x8(v101, v102, 2, 3, 10, 11, 6, 7, 14, 15);
            v105 = v_shuffle32x8(v95, v103, 1, 3, 9, 11, 5, 7, 13, 15);
            v106 = v_shuffle32x8(v95, v103, 0, 2, 8, 10, 4, 6, 12, 14);
            v107 = *(v256_t *)v30;
            v108 = *(v256_t *)v27;
            v109 = v_shuffle32x8(v97, v104, 0, 2, 8, 10, 4, 6, 12, 14);
            v110 = v_shuffle32x8(v97, v104, 1, 3, 9, 11, 5, 7, 13, 15);
            v111 = *(v256_t *)v32;
            v112 = *(v256_t *)v31;
            v113 = v_fmuladd32x8(v112, v100, v_fmuladd32x8(v111, v99, v_fmuladd32x8(v106, *(v256_t *)v17, v_fmuladd32x8(v108, v85, v_fmul32x8(v84, v107)))));
            v114 = v_fmuladd32x8(v112, v113, v_fmuladd32x8(v111, v100, v_fmuladd32x8(v105, *(v256_t *)v17, v_fmuladd32x8(v108, v106, v_fmul32x8(v85, v107)))));
            v115 = v_fmuladd32x8(v112, v114, v_fmuladd32x8(v111, v113, v_fmuladd32x8(v109, *(v256_t *)v17, v_fmuladd32x8(v108, v105, v_fmul32x8(v106, v107)))));
            v116 = v_fmuladd32x8(v112, v115, v_fmuladd32x8(v111, v114, v_fmuladd32x8(v110, *(v256_t *)v17, v_fmuladd32x8(v108, v109, v_fmul32x8(v105, v107)))));
            *(v256_t *)v2 = v_fmuladd32x8(v112, v116, v_fmuladd32x8(v111, v115, v_fmuladd32x8(v108, v110, v_fmul32x8(v109, v107))));
            *(v256_t *)v11 = v_fmuladd32x8(v111, v116, v_fmul32x8(v110, v107));
            v117 = v_shuffle32x8(v99, v100, 0, 1, 8, 9, 4, 5, 12, 13);
            v118 = v_shuffle32x8(v89, v96, 0, 1, 8, 9, 4, 5, 12, 13);
            v119 = v59 + v71;
            *(uint128_u *)v119 = trunc128_256(v_shuffle32x8(v118, v117, 0, 2, 8, 10, 4, 6, 12, 14));
            v120 = v58 + v71;
            *(uint128_u *)v120 = trunc128_256(v_shuffle32x8(v118, v117, 1, 3, 9, 11, 5, 7, 13, 15));
            v121 = v_shuffle32x8(v89, v96, 2, 3, 10, 11, 6, 7, 14, 15);
            v122 = v_shuffle32x8(v99, v100, 2, 3, 10, 11, 6, 7, 14, 15);
            v123 = *(v256_t *)v11;
            v124 = *(v256_t *)v2;
            v125 = v57 + v71;
            *(uint128_u *)v125 = trunc128_256(v_shuffle32x8(v121, v122, 0, 2, 8, 10, 4, 6, 12, 14));
            v126 = v56 + v71;
            *(uint128_u *)v126 = trunc128_256(v_shuffle32x8(v121, v122, 1, 3, 9, 11, 5, 7, 13, 15));
            v127 = v_shuffle32x8(v113, v114, 0, 1, 8, 9, 4, 5, 12, 13);
            v128 = v_shuffle32x8(v113, v114, 2, 3, 10, 11, 6, 7, 14, 15);
            v129 = *(v256_t *)v30;
            v130 = v_shuffle32x8(v115, v116, 0, 1, 8, 9, 4, 5, 12, 13);
            *(uint128_u *)(v119 + 16) = trunc128_256(v_shuffle32x8(v127, v130, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v120 + 16) = trunc128_256(v_shuffle32x8(v127, v130, 1, 3, 9, 11, 5, 7, 13, 15));
            v131 = v_shuffle32x8(v115, v116, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v125 + 16) = trunc128_256(v_shuffle32x8(v128, v131, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v126 + 16) = trunc128_256(v_shuffle32x8(v128, v131, 1, 3, 9, 11, 5, 7, 13, 15));
            v132 = (uint32_t)v60 + 8;
            if (v132 >= v1) break;
            v133 = *(v256_t *)v32;
            v134 = *(v256_t *)v27;
            v60 = v132;
            v61 = trunc128_256(v123);
            v62 = extract128_256(v123, 128);
            v63 = trunc128_256(v134);
            v64 = extract128_256(v134, 128);
            v65 = trunc128_256(v124);
            v66 = extract128_256(v124, 128);
            v67 = trunc128_256(v129);
            v68 = extract128_256(v129, 128);
            v69 = trunc128_256(v133);
            v70 = extract128_256(v133, 128);
        }
        v44 = trunc128_256(v115);
        v45 = extract128_256(v115, 128);
        v46 = trunc128_256(v116);
        v47 = extract128_256(v116, 128);
        v48 = trunc128_256(v109);
        v49 = extract128_256(v109, 128);
        v50 = trunc128_256(v110);
        v51 = extract128_256(v110, 128);
    }
    v135 = concat256_128(v45, v44);
    v136 = concat256_128(v47, v46);
    v137 = v_shuffle32x8(v135, v136, 0, 1, 8, 9, 4, 5, 12, 13);
    v138 = concat256_128(v49, v48);
    v139 = concat256_128(v51, v50);
    v140 = v_shuffle32x8(v138, v139, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v_shuffle32x8(v137, v140, 0, 2, 8, 10, 4, 6, 12, 14));
    v141 = v_shuffle32x8(v135, v136, 2, 3, 10, 11, 6, 7, 14, 15);
    v142 = v_shuffle32x8(v138, v139, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v137, v140, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v141, v142, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v141, v142, 1, 3, 9, 11, 5, 7, 13, 15));
    return;
}
