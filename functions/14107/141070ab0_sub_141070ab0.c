/* sub_141070ab0 @ 0x141070ab0
 * 1168 bytes, 7 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141070ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141070ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_0) == 24, "");

struct s_141070ab0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141070ab0_34 * */
    uint64_t f0x8_64; /* struct s_141070ab0_33 * */
    uint64_t f0x10_64; /* struct s_141070ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_2) == 24, "");

struct s_141070ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_1) == 24, "");

struct s_141070ab0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_3) == 24, "");

struct s_141070ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_32) == 20, "");

struct s_141070ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_33) == 20, "");

struct s_141070ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070ab0_34) == 20, "");

// 0x141070ab0 sub_141070ab0 (1168 bytes)
// likely: that there is no result (heuristic)
void sub_141070ab0(struct s_141070ab0_0 *a1, struct s_141070ab0_1 *a2, struct s_141070ab0_2 *a3, struct s_141070ab0_3 *a4, uint32_t a5)
{
    uint32_t v1, v129;
    uint64_t v2, v3, v9, v10, v12, v13, v25, v26, v27, v32, v39, v59, v70;
    struct s_141070ab0_32 *v4;
    struct s_141070ab0_33 *v5;
    uint128_t v6, v7, v8, v23, v45, v46, v47, v48, v49, v50, v51, v52, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69;
    struct s_141070ab0_34 *v11;
    v256_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v29, v30, v31, v33, v34, v35, v36, v37, v38, v40,
        v41, v42, v43, v44, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123, v124,
        v125, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137;
    void *v24, *v28, *v53, *v54, *v55, *v56, *v57, *v58, *v71, *v72, *v73, *v121, *v122, *v126;
    uint8_t local_1c8[288];

    v1 = a5;
    v2 = (uint64_t)local_1c8 & 0xffffffffffffffe0;
    v3 = a1->f0x10_64;
    v4 = (struct s_141070ab0_32 *)a3->f0x10_64;
    v5 = (struct s_141070ab0_33 *)a3->f0x8_64;
    v6 = *(uint128_u *)v4;
    v7 = *(uint128_u *)v5;
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v8 = *(uint128_u *)a2;
    v9 = v2 + 16;
    *(uint64_u *)v9 = v3;
    v10 = a2->f0x10_64;
    v11 = (struct s_141070ab0_34 *)a3->f0x0_64;
    v12 = v2 + 96;
    *(uint128_u *)v12 = v8;
    v13 = v2 + 112;
    *(uint64_u *)v13 = v10;
    v14 = v_shuffle32x8(zext256_128(v6), 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v15 = zext256_128(*(uint128_u *)v11);
    v16 = v_shuffle32x8(v15, zext256_128(v7), 0, 1, 8, 9, 4, 5, 12, 13);
    v17 = v_shuffle32x8(zext256_128(v6), 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v18 = v_shuffle32x8(v16, v17, 1, 3, 9, 11, 5, 7, 13, 15);
    v19 = v_shuffle32x8(v15, zext256_128(v7), 2, 3, 10, 11, 6, 7, 14, 15);
    v20 = v_shuffle32x8(v19, v14, 0, 2, 8, 10, 4, 6, 12, 14);
    v21 = xor256(v_shuffle32x8(v19, v14, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v22 = xor256(zext256_96(((uint128_t)v4->f0x10_32 << 64) | (((uint64_t)v5->f0x10_32 << 32) | v11->f0x10_32)), *(v256_t *)&g_141f209a0);
    v23 = *(uint128_u *)a4->f0x0_64;
    v24 = (void *)a4->f0x8_64;
    v25 = v2 + 64;
    *(v256_t *)v25 = v_shuffle32x8(v16, v17, 0, 2, 8, 10, 4, 6, 12, 14);
    v26 = v2 + 192;
    *(v256_t *)v26 = v18;
    v27 = v2 + 256;
    *(v256_t *)v27 = v20;
    v28 = (void *)a4->f0x10_64;
    v29 = zext256_128(*(uint128_u *)v24);
    v30 = v_shuffle32x8(zext256_128(v23), v29, 0, 1, 8, 9, 4, 5, 12, 13);
    v31 = v_shuffle32x8(zext256_128(v23), v29, 2, 3, 10, 11, 6, 7, 14, 15);
    v32 = v2 + 160;
    *(v256_t *)v32 = v21;
    v33 = zext256_128(*(uint128_u *)v28);
    v34 = v_shuffle32x8(v33, 0, 0, 1, 8, 9, 4, 5, 12, 13);
    v35 = v_shuffle32x8(v30, v34, 1, 3, 9, 11, 5, 7, 13, 15);
    v36 = v_shuffle32x8(v33, 0, 2, 3, 10, 11, 6, 7, 14, 15);
    v37 = v_shuffle32x8(v31, v36, 1, 3, 9, 11, 5, 7, 13, 15);
    v38 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v31, v36, 0, 2, 8, 10, 4, 6, 12, 14), v20, v_fmul32x8(v_shuffle32x8(v30, v34, 0, 2, 8, 10, 4, 6, 12, 14), v22)), v_fmuladd32x8(v37, v18, v_fmul32x8(v35, v21)));
    v39 = v2 + 224;
    *(v256_t *)v39 = v22;
    v40 = v_fmuladd32x8(v37, v20, v_fmul32x8(v35, v22));
    if (v1 == 0) {
        v41 = *(v256_t *)v2;
        v42 = *(v256_t *)v2;
        v43 = *(v256_t *)v2;
        v44 = *(v256_t *)v2;
        v45 = trunc128_256(v43);
        v46 = extract128_256(v43, 128);
        v47 = trunc128_256(v44);
        v48 = extract128_256(v44, 128);
        v49 = trunc128_256(v41);
        v50 = extract128_256(v41, 128);
        v51 = trunc128_256(v42);
        v52 = extract128_256(v42, 128);
    } else {
        v53 = *(ptr_u *)v9;
        v54 = *(ptr_u *)(v2 + 8);
        v55 = *(ptr_u *)v2;
        v56 = *(ptr_u *)v13;
        v57 = *(ptr_u *)(v2 + 104);
        v58 = *(ptr_u *)v12;
        v59 = 0;
        v60 = trunc128_256(v40);
        v61 = extract128_256(v40, 128);
        v62 = trunc128_256(v18);
        v63 = extract128_256(v18, 128);
        v64 = trunc128_256(v38);
        v65 = extract128_256(v38, 128);
        v66 = trunc128_256(v20);
        v67 = extract128_256(v20, 128);
        v68 = trunc128_256(v22);
        v69 = extract128_256(v22, 128);
        for (;;) {
            v70 = v59 << 2;
            v71 = v54 + v70;
            v72 = v53 + v70;
            v73 = v55 + v70;
            v74 = zext256_128(*(uint128_u *)v73);
            v75 = zext256_128(*(uint128_u *)v71);
            v76 = v_shuffle32x8(v74, v75, 0, 1, 8, 9, 4, 5, 12, 13);
            v77 = v_shuffle32x8(v74, v75, 2, 3, 10, 11, 6, 7, 14, 15);
            v78 = zext256_128(*(uint128_u *)v72);
            v79 = v_shuffle32x8(v78, 0, 2, 3, 10, 11, 6, 7, 14, 15);
            v80 = v_shuffle32x8(v77, v79, 0, 2, 8, 10, 4, 6, 12, 14);
            v81 = v_shuffle32x8(v77, v79, 1, 3, 9, 11, 5, 7, 13, 15);
            v82 = *(v256_t *)v25;
            v83 = v_shuffle32x8(v78, 0, 0, 1, 8, 9, 4, 5, 12, 13);
            v84 = v_shuffle32x8(v76, v83, 0, 2, 8, 10, 4, 6, 12, 14);
            v85 = concat256_128(v63, v62);
            v86 = v_shuffle32x8(v76, v83, 1, 3, 9, 11, 5, 7, 13, 15);
            v87 = *(v256_t *)v32;
            v88 = v_fmuladd32x8(v82, v84, concat256_128(v65, v64));
            v89 = v_fmuladd32x8(v87, v88, v_fmuladd32x8(v82, v86, v_fmuladd32x8(v85, v84, concat256_128(v61, v60))));
            v90 = concat256_128(v67, v66);
            v91 = zext256_128(*(uint128_u *)(v73 + 16));
            v92 = zext256_128(*(uint128_u *)(v71 + 16));
            v93 = v_shuffle32x8(v91, v92, 0, 1, 8, 9, 4, 5, 12, 13);
            v94 = v_shuffle32x8(v91, v92, 2, 3, 10, 11, 6, 7, 14, 15);
            v95 = zext256_128(*(uint128_u *)(v72 + 16));
            v96 = v_shuffle32x8(v95, 0, 2, 3, 10, 11, 6, 7, 14, 15);
            v97 = v_shuffle32x8(v94, v96, 1, 3, 9, 11, 5, 7, 13, 15);
            v98 = concat256_128(v69, v68);
            v99 = v_fmuladd32x8(v87, v89, v_fmuladd32x8(v98, v88, v_fmuladd32x8(v82, v80, v_fmuladd32x8(v85, v86, v_fmul32x8(v84, v90)))));
            v100 = v_shuffle32x8(v94, v96, 0, 2, 8, 10, 4, 6, 12, 14);
            v101 = *(v256_t *)v39;
            v102 = v_fmuladd32x8(v87, v99, v_fmuladd32x8(v98, v89, v_fmuladd32x8(v82, v81, v_fmuladd32x8(v85, v80, v_fmul32x8(v86, v90)))));
            v103 = v_shuffle32x8(v95, 0, 0, 1, 8, 9, 4, 5, 12, 13);
            v104 = v_shuffle32x8(v93, v103, 1, 3, 9, 11, 5, 7, 13, 15);
            v105 = v_shuffle32x8(v93, v103, 0, 2, 8, 10, 4, 6, 12, 14);
            v106 = *(v256_t *)v27;
            v107 = *(v256_t *)v26;
            v108 = v_fmuladd32x8(v104, *(v256_t *)v25, v_fmuladd32x8(v107, v105, v_fmul32x8(v81, v106)));
            v109 = v_fmuladd32x8(v105, *(v256_t *)v25, v_fmuladd32x8(v107, v81, v_fmul32x8(v80, v106)));
            v110 = v_fmuladd32x8(v97, *(v256_t *)v25, v_fmuladd32x8(v107, v100, v_fmul32x8(v104, v106)));
            v111 = *(v256_t *)v32;
            v112 = v_fmuladd32x8(v100, *(v256_t *)v25, v_fmuladd32x8(v107, v104, v_fmul32x8(v105, v106)));
            *(v256_t *)v2 = v111;
            v113 = v_fmuladd32x8(v102, *(v256_t *)v32, v_fmuladd32x8(v101, v99, v109));
            v114 = v_fmuladd32x8(v113, *(v256_t *)v32, v_fmuladd32x8(v101, v102, v108));
            v115 = v_fmuladd32x8(v114, *(v256_t *)v32, v_fmuladd32x8(v101, v113, v112));
            v116 = v_fmuladd32x8(v115, v111, v_fmuladd32x8(v101, v114, v110));
            v117 = v_fmuladd32x8(v107, v97, v_fmul32x8(v100, v106));
            *(v256_t *)v12 = v106;
            *(v256_t *)v12 = v117;
            v118 = v_fmuladd32x8(v116, *(v256_t *)v2, v_fmuladd32x8(v101, v115, v117));
            *(v256_t *)v2 = v_fmuladd32x8(v101, v116, v_fmul32x8(v97, v106));
            v119 = v_shuffle32x8(v99, v102, 0, 1, 8, 9, 4, 5, 12, 13);
            v120 = v_shuffle32x8(v88, v89, 0, 1, 8, 9, 4, 5, 12, 13);
            v121 = v58 + v70;
            *(uint128_u *)v121 = trunc128_256(v_shuffle32x8(v120, v119, 0, 2, 8, 10, 4, 6, 12, 14));
            *(v256_t *)v12 = v118;
            v122 = v57 + v70;
            *(uint128_u *)v122 = trunc128_256(v_shuffle32x8(v120, v119, 1, 3, 9, 11, 5, 7, 13, 15));
            v123 = *(v256_t *)v27;
            v124 = *(v256_t *)v2;
            v125 = *(v256_t *)v12;
            v126 = v56 + v70;
            *(uint128_u *)v126 = trunc128_256(v_shuffle32x8(v_shuffle32x8(v88, v89, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v99, v102, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
            v127 = v_shuffle32x8(v115, v116, 0, 1, 8, 9, 4, 5, 12, 13);
            v128 = v_shuffle32x8(v113, v114, 0, 1, 8, 9, 4, 5, 12, 13);
            *(uint128_u *)(v121 + 16) = trunc128_256(v_shuffle32x8(v128, v127, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v122 + 16) = trunc128_256(v_shuffle32x8(v128, v127, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v126 + 16) = trunc128_256(v_shuffle32x8(v_shuffle32x8(v113, v114, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v115, v116, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
            v129 = (uint32_t)v59 + 8;
            if (v129 >= v1) break;
            v130 = *(v256_t *)v39;
            v131 = *(v256_t *)v26;
            v59 = v129;
            v60 = trunc128_256(v124);
            v61 = extract128_256(v124, 128);
            v62 = trunc128_256(v131);
            v63 = extract128_256(v131, 128);
            v64 = trunc128_256(v125);
            v65 = extract128_256(v125, 128);
            v66 = trunc128_256(v123);
            v67 = extract128_256(v123, 128);
            v68 = trunc128_256(v130);
            v69 = extract128_256(v130, 128);
        }
        v45 = trunc128_256(v115);
        v46 = extract128_256(v115, 128);
        v47 = trunc128_256(v116);
        v48 = extract128_256(v116, 128);
        v49 = trunc128_256(v100);
        v50 = extract128_256(v100, 128);
        v51 = trunc128_256(v97);
        v52 = extract128_256(v97, 128);
    }
    v132 = concat256_128(v46, v45);
    v133 = concat256_128(v48, v47);
    v134 = v_shuffle32x8(v132, v133, 0, 1, 8, 9, 4, 5, 12, 13);
    v135 = concat256_128(v50, v49);
    v136 = concat256_128(v52, v51);
    v137 = v_shuffle32x8(v135, v136, 0, 1, 8, 9, 4, 5, 12, 13);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v_shuffle32x8(v134, v137, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v134, v137, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v_shuffle32x8(v132, v133, 2, 3, 10, 11, 6, 7, 14, 15), v_shuffle32x8(v135, v136, 2, 3, 10, 11, 6, 7, 14, 15), 0, 2, 8, 10, 4, 6, 12, 14));
    return;
}
