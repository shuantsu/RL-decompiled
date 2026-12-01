/* sub_14106bc70 @ 0x14106bc70
 * 1633 bytes, 7 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106bc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14106bc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_0) == 24, "");

struct s_14106bc70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106bc70_33 * */
    uint64_t f0x8_64; /* struct s_14106bc70_32 * */
    uint64_t f0x10_64; /* struct s_14106bc70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_2) == 24, "");

struct s_14106bc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_1) == 24, "");

struct s_14106bc70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_3) == 24, "");

struct s_14106bc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_32) == 20, "");

struct s_14106bc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_33) == 20, "");

struct s_14106bc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_34) == 20, "");

struct s_14106bc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_35) == 20, "");

struct s_14106bc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_36) == 20, "");

struct s_14106bc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_37) == 20, "");

struct s_14106bc70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106bc70_36 * */
    uint64_t f0x8_64; /* struct s_14106bc70_37 * */
    uint64_t f0x10_64; /* struct s_14106bc70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_38) == 24, "");

struct s_14106bc70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106bc70_39) == 24, "");

// 0x14106bc70 sub_14106bc70 (1633 bytes)
// likely: that there is no result (heuristic)
void sub_14106bc70(struct s_14106bc70_0 *a1, struct s_14106bc70_1 *a2, struct s_14106bc70_2 *a3, struct s_14106bc70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v68, v69, v70, v71, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93,
        v94, v95, v96, v97, v98, v99, v100;
    struct s_14106bc70_39 *v2;
    struct s_14106bc70_38 *v3;
    uint32_t v4, v92;
    void *v5, *v6, *v7, *v62;
    struct s_14106bc70_32 *v8;
    struct s_14106bc70_33 *v10;
    uint64_t v11, v63, v67, v72;
    struct s_14106bc70_34 *v14;
    struct s_14106bc70_35 *v38;
    struct s_14106bc70_36 *v39;
    struct s_14106bc70_37 *v40;
    uint8_t local_118[16];

    v1 = __undef128();
    v2 = (struct s_14106bc70_39 *)a6;
    v3 = (struct s_14106bc70_38 *)a5;
    v4 = a7;
    v5 = (void *)a1->f0x10_64;
    v6 = (void *)a1->f0x0_64;
    v7 = (void *)a1->f0x8_64;
    v8 = (struct s_14106bc70_32 *)a3->f0x8_64;
    v9 = *(uint128_u *)a2;
    v10 = (struct s_14106bc70_33 *)a3->f0x0_64;
    *(uint64_u *)local_118 = a2->f0x10_64;
    v11 = (uint64_t)(v4 - 4) << 2;
    v12 = *(uint128_u *)v8;
    v13 = insert128(*(uint128_u *)(v7 + v11), (uint64_t)(*(uint128_u *)(v6 + v11) >> 64), 0, 64);
    v14 = (struct s_14106bc70_34 *)a3->f0x10_64;
    v15 = (uint64_t)(*(uint128_u *)(v5 + v11) >> 64);
    v16 = v_shuffle32x4(v13, v15, 0, 2, 4, 6);
    v17 = *(uint128_u *)v10;
    v18 = v_shuffle32x4(v13, v15, 1, 3, 5, 7);
    v19 = *(uint128_u *)v14;
    v20 = (uint64_t)(v19 >> 64);
    v21 = insert128(v17, (uint64_t)v12, 64, 64);
    v22 = insert128(v12, (uint64_t)(v17 >> 64), 0, 64);
    v23 = insert128(v19, 0, 64, 64);
    v24 = v_shuffle32x4(v22, v20, 0, 2, 4, 6);
    v25 = v_shuffle32x4(v21, v23, 0, 2, 4, 6);
    v26 = v_shuffle32x4(v21, v23, 1, 3, 5, 7);
    v27 = v_shuffle32x4(v22, v20, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = (((uint128_t)(uint64_t)v14->f0x10_32 << 64) | (((uint64_t)v8->f0x10_32 << 32) | v10->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = *(uint128_u *)a4->f0x0_64;
    v30 = *(uint128_u *)a4->f0x8_64;
    v31 = insert128(v29, (uint64_t)v30, 64, 64);
    v32 = insert128(v30, (uint64_t)(v29 >> 64), 0, 64);
    v33 = *(uint128_u *)a4->f0x10_64;
    v34 = (uint64_t)(v33 >> 64);
    v35 = insert128(v33, 0, 64, 64);
    v36 = v_shuffle32x4(v31, v35, 1, 3, 5, 7);
    v37 = v_shuffle32x4(v32, v34, 1, 3, 5, 7);
    v38 = (struct s_14106bc70_35 *)v3->f0x10_64;
    v39 = (struct s_14106bc70_36 *)v3->f0x0_64;
    v40 = (struct s_14106bc70_37 *)v3->f0x8_64;
    v41 = *(uint128_u *)v40;
    v42 = *(uint128_u *)v39;
    v43 = insert128(v42, (uint64_t)v41, 64, 64);
    v44 = insert128(v41, (uint64_t)(v42 >> 64), 0, 64);
    v45 = *(uint128_u *)v38;
    v46 = (uint64_t)(v45 >> 64);
    v47 = insert128(v45, 0, 64, 64);
    v48 = v_shuffle32x4(v43, v47, 0, 2, 4, 6);
    v49 = v_shuffle32x4(v43, v47, 1, 3, 5, 7);
    v50 = v_shuffle32x4(v44, v46, 0, 2, 4, 6);
    v51 = v_shuffle32x4(v44, v46, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = (((uint128_t)(uint64_t)v38->f0x10_32 << 64) | (((uint64_t)v40->f0x10_32 << 32) | v39->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = *(uint128_u *)v2->f0x0_64;
    v54 = *(uint128_u *)v2->f0x8_64;
    v55 = insert128(v53, (uint64_t)v54, 64, 64);
    v56 = insert128(v54, (uint64_t)(v53 >> 64), 0, 64);
    v57 = *(uint128_u *)v2->f0x10_64;
    v58 = (uint64_t)(v57 >> 64);
    v59 = insert128(v57, 0, 64, 64);
    v60 = v_shuffle32x4(v55, v59, 1, 3, 5, 7);
    v61 = v_shuffle32x4(v56, v58, 1, 3, 5, 7);
    v62 = *(ptr_u *)local_118;
    v63 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v4 == 0) {
        v64 = v1;
        v65 = *(uint128_u *)local_118;
        v66 = *(uint128_u *)local_118;
    } else {
        v67 = 0;
        v68 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v34, 0, 2, 4, 6), v24), v_fmul32x4(v_shuffle32x4(v31, v35, 0, 2, 4, 6), v28)), v_fadd32x4(v_fmul32x4(v37, v26), v_fmul32x4(v36, v27)));
        v69 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v59, 0, 2, 4, 6), v52), v_fmul32x4(v_shuffle32x4(v56, v58, 0, 2, 4, 6), v50)), v_fadd32x4(v_fmul32x4(v51, v60), v_fmul32x4(v61, v49)));
        v70 = v_fadd32x4(v_fmul32x4(v37, v24), v_fmul32x4(v36, v28));
        v71 = v_fadd32x4(v_fmul32x4(v52, v60), v_fmul32x4(v61, v50));
        for (;;) {
            v72 = v67 << 2;
            v73 = *(uint128_u *)(v6 + v72);
            v74 = *(uint128_u *)(v5 + v72);
            v75 = *(uint128_u *)(v7 + v72);
            v76 = (uint64_t)(v74 >> 64);
            v77 = insert128(v73, (uint64_t)v75, 64, 64);
            v78 = insert128(v75, (uint64_t)(v73 >> 64), 0, 64);
            v79 = v_shuffle32x4(v78, v76, 1, 3, 5, 7);
            v80 = v_shuffle32x4(v78, v76, 0, 2, 4, 6);
            v81 = insert128(v74, 0, 64, 64);
            v82 = v_shuffle32x4(v77, v81, 1, 3, 5, 7);
            v83 = v_shuffle32x4(v77, v81, 0, 2, 4, 6);
            v84 = v_fadd32x4(v_fmul32x4(v25, v83), v68);
            v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v26, v83), v70), v_fmul32x4(v25, v82)), v_fmul32x4(v27, v84));
            v1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v26, v82), v_fmul32x4(v24, v83)), v_fmul32x4(v25, v80)), v_fmul32x4(v28, v84)), v_fmul32x4(v27, v85));
            v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v26, v80), v_fmul32x4(v24, v82)), v_fmul32x4(v25, v79)), v_fmul32x4(v28, v85)), v_fmul32x4(v27, v1));
            v86 = v_fadd32x4(v_fmul32x4(v48, v84), v69);
            v87 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, v84), v71), v_fmul32x4(v48, v85)), v_fmul32x4(v51, v86));
            v88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, v85), v_fmul32x4(v84, v50)), v_fmul32x4(v48, v1)), v_fmul32x4(v52, v86)), v_fmul32x4(v87, v51));
            v89 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v85, v50), v_fmul32x4(v49, v1)), v_fmul32x4(v48, v64)), v_fmul32x4(v87, v52)), v_fmul32x4(v88, v51));
            v90 = insert128(v86, (uint64_t)v87, 64, 64);
            v91 = insert128(v88, (uint64_t)v89, 64, 64);
            *(uint128_u *)((uint64_t)v9 + v72) = v_shuffle32x4(v90, v91, 0, 2, 4, 6);
            *(uint128_u *)(v63 + v72) = v_shuffle32x4(v90, v91, 1, 3, 5, 7);
            *(uint128_u *)(v62 + v72) = v_shuffle32x4(insert128(v87, (uint64_t)(v86 >> 64), 0, 64), insert128(v89, (uint64_t)(v88 >> 64), 0, 64), 0, 2, 4, 6);
            v92 = (uint32_t)v67 + 4;
            if (v92 >= v4) break;
            v67 = v92;
            v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v26, v79), v_fmul32x4(v24, v80)), v_fmul32x4(v28, v1)), v_fmul32x4(v27, v64));
            v69 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v1, v50), v_fmul32x4(v49, v64)), v_fmul32x4(v88, v52)), v_fmul32x4(v89, v51));
            v70 = v_fadd32x4(v_fmul32x4(v24, v79), v_fmul32x4(v28, v64));
            v71 = v_fadd32x4(v_fmul32x4(v89, v52), v_fmul32x4(v64, v50));
        }
        v65 = v1;
        v66 = v64;
    }
    v93 = insert128(*(uint128_u *)(v63 + v11), (uint64_t)(*(uint128_u *)((uint64_t)v9 + v11) >> 64), 0, 64);
    v94 = insert128(v1, (uint64_t)v64, 64, 64);
    v95 = (uint64_t)(*(uint128_u *)(v62 + v11) >> 64);
    v96 = v_shuffle32x4(v93, v95, 1, 3, 5, 7);
    v97 = insert128(v16, (uint64_t)v18, 64, 64);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v94, v97, 0, 2, 4, 6);
    v98 = insert128(v65, (uint64_t)v66, 64, 64);
    v99 = v_shuffle32x4(v93, v95, 0, 2, 4, 6);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v94, v97, 1, 3, 5, 7);
    v100 = insert128(v99, (uint64_t)v96, 64, 64);
    *(uint128_u *)a4->f0x10_64 = v_shuffle32x4(insert128(v64, (uint64_t)(v1 >> 64), 0, 64), insert128(v18, (uint64_t)(v16 >> 64), 0, 64), 0, 2, 4, 6);
    *(uint128_u *)v2->f0x0_64 = v_shuffle32x4(v100, v98, 0, 2, 4, 6);
    *(uint128_u *)v2->f0x8_64 = v_shuffle32x4(v100, v98, 1, 3, 5, 7);
    *(uint128_u *)v2->f0x10_64 = v_shuffle32x4(insert128(v96, (uint64_t)(v99 >> 64), 0, 64), insert128(v66, (uint64_t)(v65 >> 64), 0, 64), 0, 2, 4, 6);
    return;
}
