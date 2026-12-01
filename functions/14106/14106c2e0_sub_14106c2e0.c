/* sub_14106c2e0 @ 0x14106c2e0
 * 1710 bytes, 6 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106c2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14106c2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_0) == 32, "");

struct s_14106c2e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106c2e0_32 * */
    uint64_t f0x8_64; /* struct s_14106c2e0_34 * */
    uint64_t f0x10_64; /* struct s_14106c2e0_33 * */
    uint64_t f0x18_64; /* struct s_14106c2e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_2) == 32, "");

struct s_14106c2e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_3) == 32, "");

struct s_14106c2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_32) == 20, "");

struct s_14106c2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_33) == 20, "");

struct s_14106c2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_34) == 20, "");

struct s_14106c2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_35) == 20, "");

struct s_14106c2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_36) == 20, "");

struct s_14106c2e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_37) == 20, "");

struct s_14106c2e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_38) == 20, "");

struct s_14106c2e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_39) == 20, "");

struct s_14106c2e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106c2e0_37 * */
    uint64_t f0x8_64; /* struct s_14106c2e0_38 * */
    uint64_t f0x10_64; /* struct s_14106c2e0_39 * */
    uint64_t f0x18_64; /* struct s_14106c2e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_40) == 32, "");

struct s_14106c2e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106c2e0_41) == 32, "");

// 0x14106c2e0 sub_14106c2e0 (1710 bytes)
// likely: that there is no result (heuristic)
void sub_14106c2e0(struct s_14106c2e0_0 *a1, void *a2, struct s_14106c2e0_2 *a3, struct s_14106c2e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v2, v12, v13, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74,
        v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115;
    struct s_14106c2e0_41 *v3;
    struct s_14106c2e0_40 *v4;
    uint32_t v5, v103;
    void *v6, *v7, *v8, *v9;
    struct s_14106c2e0_32 *v10;
    struct s_14106c2e0_33 *v11;
    struct s_14106c2e0_34 *v14;
    uint64_t v15, v71, v72, v75, v80;
    struct s_14106c2e0_35 *v18;
    struct s_14106c2e0_36 *v43;
    struct s_14106c2e0_37 *v44;
    struct s_14106c2e0_38 *v45;
    struct s_14106c2e0_39 *v46;

    v1 = __undef128();
    v2 = __undef128();
    v3 = (struct s_14106c2e0_41 *)a6;
    v4 = (struct s_14106c2e0_40 *)a5;
    v5 = a7;
    v6 = (void *)a1->f0x0_64;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)a1->f0x10_64;
    v9 = (void *)a1->f0x18_64;
    v10 = (struct s_14106c2e0_32 *)a3->f0x0_64;
    v11 = (struct s_14106c2e0_33 *)a3->f0x10_64;
    v12 = *(uint128_u *)(a2 + 16);
    v13 = *(uint128_u *)a2;
    v14 = (struct s_14106c2e0_34 *)a3->f0x8_64;
    v15 = (uint64_t)(v5 - 4) << 2;
    v16 = *(uint128_u *)v14;
    v17 = insert128(*(uint128_u *)(v7 + v15), (uint64_t)(*(uint128_u *)(v6 + v15) >> 64), 0, 64);
    v18 = (struct s_14106c2e0_35 *)a3->f0x18_64;
    v19 = insert128(*(uint128_u *)(v9 + v15), (uint64_t)(*(uint128_u *)(v8 + v15) >> 64), 0, 64);
    v20 = v_shuffle32x4(v17, v19, 0, 2, 4, 6);
    v21 = *(uint128_u *)v18;
    v22 = *(uint128_u *)v10;
    v23 = v_shuffle32x4(v17, v19, 1, 3, 5, 7);
    v24 = *(uint128_u *)v11;
    v25 = insert128(v22, (uint64_t)v16, 64, 64);
    v26 = insert128(v16, (uint64_t)(v22 >> 64), 0, 64);
    v27 = insert128(v24, (uint64_t)v21, 64, 64);
    v28 = insert128(v21, (uint64_t)(v24 >> 64), 0, 64);
    v29 = v_shuffle32x4(v25, v27, 0, 2, 4, 6);
    v30 = v_shuffle32x4(v25, v27, 1, 3, 5, 7);
    v31 = v_shuffle32x4(v26, v28, 0, 2, 4, 6);
    v32 = v_shuffle32x4(v26, v28, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = (((uint128_t)(((uint64_t)v18->f0x10_32 << 32) | v11->f0x10_32) << 64) | (((uint64_t)v14->f0x10_32 << 32) | v10->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = *(uint128_u *)a4->f0x0_64;
    v35 = *(uint128_u *)a4->f0x8_64;
    v36 = insert128(v34, (uint64_t)v35, 64, 64);
    v37 = insert128(v35, (uint64_t)(v34 >> 64), 0, 64);
    v38 = *(uint128_u *)a4->f0x10_64;
    v39 = *(uint128_u *)a4->f0x18_64;
    v40 = insert128(v38, (uint64_t)v39, 64, 64);
    v41 = insert128(v39, (uint64_t)(v38 >> 64), 0, 64);
    v42 = v_shuffle32x4(v36, v40, 1, 3, 5, 7);
    v43 = (struct s_14106c2e0_36 *)v4->f0x18_64;
    v44 = (struct s_14106c2e0_37 *)v4->f0x0_64;
    v45 = (struct s_14106c2e0_38 *)v4->f0x8_64;
    v46 = (struct s_14106c2e0_39 *)v4->f0x10_64;
    v47 = *(uint128_u *)v45;
    v48 = v_shuffle32x4(v37, v41, 1, 3, 5, 7);
    v49 = *(uint128_u *)v43;
    v50 = *(uint128_u *)v44;
    v51 = insert128(v50, (uint64_t)v47, 64, 64);
    v52 = insert128(v47, (uint64_t)(v50 >> 64), 0, 64);
    v53 = *(uint128_u *)v46;
    v54 = insert128(v53, (uint64_t)v49, 64, 64);
    v55 = insert128(v49, (uint64_t)(v53 >> 64), 0, 64);
    v56 = v_shuffle32x4(v51, v54, 0, 2, 4, 6);
    v57 = v_shuffle32x4(v51, v54, 1, 3, 5, 7);
    v58 = v_shuffle32x4(v52, v55, 0, 2, 4, 6);
    v59 = v_shuffle32x4(v52, v55, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = (((uint128_t)(((uint64_t)v43->f0x10_32 << 32) | v46->f0x10_32) << 64) | (((uint64_t)v45->f0x10_32 << 32) | v44->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v61 = *(uint128_u *)v3->f0x0_64;
    v62 = *(uint128_u *)v3->f0x8_64;
    v63 = insert128(v61, (uint64_t)v62, 64, 64);
    v64 = insert128(v62, (uint64_t)(v61 >> 64), 0, 64);
    v65 = *(uint128_u *)v3->f0x10_64;
    v66 = *(uint128_u *)v3->f0x18_64;
    v67 = insert128(v65, (uint64_t)v66, 64, 64);
    v68 = insert128(v66, (uint64_t)(v65 >> 64), 0, 64);
    v69 = v_shuffle32x4(v63, v67, 1, 3, 5, 7);
    v70 = v_shuffle32x4(v64, v68, 1, 3, 5, 7);
    v71 = v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v72 = v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v5 == 0) {
        v73 = v1;
        v74 = v2;
    } else {
        v75 = 0;
        v76 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v40, 0, 2, 4, 6), v33), v_fmul32x4(v_shuffle32x4(v37, v41, 0, 2, 4, 6), v31)), v_fadd32x4(v_fmul32x4(v42, v32), v_fmul32x4(v48, v30)));
        v77 = v_fadd32x4(v_fmul32x4(v42, v33), v_fmul32x4(v48, v31));
        v78 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v67, 0, 2, 4, 6), v60), v_fmul32x4(v_shuffle32x4(v64, v68, 0, 2, 4, 6), v58)), v_fadd32x4(v_fmul32x4(v69, v59), v_fmul32x4(v70, v57)));
        v79 = v_fadd32x4(v_fmul32x4(v69, v60), v_fmul32x4(v70, v58));
        do {
            v80 = v75 << 2;
            v81 = *(uint128_u *)(v6 + v80);
            v82 = *(uint128_u *)(v8 + v80);
            v83 = *(uint128_u *)(v7 + v80);
            v84 = *(uint128_u *)(v9 + v80);
            v85 = insert128(v81, (uint64_t)v83, 64, 64);
            v86 = insert128(v83, (uint64_t)(v81 >> 64), 0, 64);
            v87 = insert128(v82, (uint64_t)v84, 64, 64);
            v88 = v_shuffle32x4(v85, v87, 0, 2, 4, 6);
            v89 = v_shuffle32x4(v85, v87, 1, 3, 5, 7);
            v90 = insert128(v84, (uint64_t)(v82 >> 64), 0, 64);
            v91 = v_shuffle32x4(v86, v90, 0, 2, 4, 6);
            v92 = v_shuffle32x4(v86, v90, 1, 3, 5, 7);
            v93 = v_fadd32x4(v_fmul32x4(v88, v29), v76);
            v94 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v88, v30), v77), v_fmul32x4(v89, v29)), v_fmul32x4(v32, v93));
            v1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v89, v30), v_fmul32x4(v88, v31)), v_fmul32x4(v91, v29)), v_fmul32x4(v33, v93)), v_fmul32x4(v32, v94));
            v73 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v91, v30), v_fmul32x4(v89, v31)), v_fmul32x4(v92, v29)), v_fmul32x4(v33, v94)), v_fmul32x4(v32, v1));
            v95 = v_fadd32x4(v_fmul32x4(v56, v93), v78);
            v96 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v57, v93), v79), v_fmul32x4(v56, v94)), v_fmul32x4(v95, v59));
            v97 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v93, v58), v_fmul32x4(v57, v94)), v_fmul32x4(v56, v1)), v_fmul32x4(v95, v60)), v_fmul32x4(v96, v59));
            v98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v94, v58), v_fmul32x4(v57, v1)), v_fmul32x4(v73, v56)), v_fmul32x4(v96, v60)), v_fmul32x4(v97, v59));
            v99 = insert128(v95, (uint64_t)v96, 64, 64);
            v100 = insert128(v96, (uint64_t)(v95 >> 64), 0, 64);
            v101 = insert128(v97, (uint64_t)v98, 64, 64);
            *(uint128_u *)((uint64_t)v13 + v80) = v_shuffle32x4(v99, v101, 0, 2, 4, 6);
            *(uint128_u *)(v72 + v80) = v_shuffle32x4(v99, v101, 1, 3, 5, 7);
            v102 = insert128(v98, (uint64_t)(v97 >> 64), 0, 64);
            *(uint128_u *)((uint64_t)v12 + v80) = v_shuffle32x4(v100, v102, 0, 2, 4, 6);
            *(uint128_u *)(v71 + v80) = v_shuffle32x4(v100, v102, 1, 3, 5, 7);
            v103 = (uint32_t)v75 + 4;
            v75 = v103;
            v76 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v92, v30), v_fmul32x4(v91, v31)), v_fmul32x4(v33, v1)), v_fmul32x4(v32, v73));
            v77 = v_fadd32x4(v_fmul32x4(v33, v73), v_fmul32x4(v92, v31));
            v78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v1, v58), v_fmul32x4(v73, v57)), v_fmul32x4(v97, v60)), v_fmul32x4(v98, v59));
            v79 = v_fadd32x4(v_fmul32x4(v98, v60), v_fmul32x4(v73, v58));
        } while (v103 < v5);
        v2 = v1;
        v74 = v73;
    }
    v104 = insert128(*(uint128_u *)(v72 + v15), (uint64_t)(*(uint128_u *)((uint64_t)v13 + v15) >> 64), 0, 64);
    v105 = insert128(v1, (uint64_t)v73, 64, 64);
    v106 = insert128(*(uint128_u *)(v71 + v15), (uint64_t)(*(uint128_u *)((uint64_t)v12 + v15) >> 64), 0, 64);
    v107 = v_shuffle32x4(v104, v106, 1, 3, 5, 7);
    v108 = v_shuffle32x4(v104, v106, 0, 2, 4, 6);
    v109 = insert128(v73, (uint64_t)(v1 >> 64), 0, 64);
    v110 = insert128(v20, (uint64_t)v23, 64, 64);
    v111 = insert128(v23, (uint64_t)(v20 >> 64), 0, 64);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v105, v110, 0, 2, 4, 6);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v105, v110, 1, 3, 5, 7);
    v112 = insert128(v108, (uint64_t)v107, 64, 64);
    v113 = insert128(v107, (uint64_t)(v108 >> 64), 0, 64);
    *(uint128_u *)a4->f0x10_64 = v_shuffle32x4(v109, v111, 0, 2, 4, 6);
    *(uint128_u *)a4->f0x18_64 = v_shuffle32x4(v109, v111, 1, 3, 5, 7);
    v114 = insert128(v2, (uint64_t)v74, 64, 64);
    *(uint128_u *)v3->f0x0_64 = v_shuffle32x4(v112, v114, 0, 2, 4, 6);
    v115 = insert128(v74, (uint64_t)(v2 >> 64), 0, 64);
    *(uint128_u *)v3->f0x8_64 = v_shuffle32x4(v112, v114, 1, 3, 5, 7);
    *(uint128_u *)v3->f0x10_64 = v_shuffle32x4(v113, v115, 0, 2, 4, 6);
    *(uint128_u *)v3->f0x18_64 = v_shuffle32x4(v113, v115, 1, 3, 5, 7);
    return;
}
