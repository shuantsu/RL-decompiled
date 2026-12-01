/* sub_141076b10 @ 0x141076b10
 * 2347 bytes, 6 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141076b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r8, r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141076b10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_1) == 16, "");

struct s_141076b10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141076b10_33 * */
    uint64_t f0x8_64; /* struct s_141076b10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_2) == 16, "");

struct s_141076b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_0) == 16, "");

struct s_141076b10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_3) == 16, "");

struct s_141076b10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_32) == 20, "");

struct s_141076b10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076b10_33) == 20, "");

// 0x141076b10 sub_141076b10 (2347 bytes)
// likely: that there is no result (heuristic)
void sub_141076b10(struct s_141076b10_0 *a1, struct s_141076b10_1 *a2, struct s_141076b10_2 *a3, struct s_141076b10_3 *a4, uint32_t a5)
{
    uint32_t v1, v83, v84, v103;
    void *v2, *v3, *v5, *v6;
    struct s_141076b10_32 *v4;
    struct s_141076b10_33 *v7;
    float v8, v9, v10, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v36, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v72, v73, v75, v76;
    uint128_t v11, v12, v14, v15, v18, v19, v35, v37, v38, v40, v66, v71, v74, v77, v78, v79, v80, v81,
        v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v98, v99, v100, v101, v102, v104;
    uint64_t v94, v96;

    v1 = a5;
    v2 = (void *)a2->f0x0_64;
    v3 = (void *)a2->f0x8_64;
    v4 = (struct s_141076b10_32 *)a3->f0x8_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = (struct s_141076b10_33 *)a3->f0x0_64;
    v8 = v4->f0x0_f32;
    v9 = v7->f0x0_f32;
    v10 = v7->f0x4_f32;
    v11 = (uint128_t)v7->f0xc_32 ^ 0x80000000;
    v12 = (uint128_t)v4->f0xc_32 ^ 0x80000000;
    v13 = as_f32((uint32_t)v12) * v4->f0x4_f32;
    v14 = (uint128_t)v7->f0x10_32 ^ 0x80000000;
    v15 = (uint128_t)v4->f0x10_32 ^ 0x80000000;
    v16 = f32_fma(v8, as_f32((uint32_t)v12), v4->f0x4_f32);
    v17 = f32_fma(v9, as_f32((uint32_t)v11), v10);
    v18 = ((uint128_t)as_u32(v16) << 96) | (((uint128_t)as_u32(v8) << 64) | (((uint64_t)as_u32(v17) << 32) | as_u32(v9)));
    v19 = ((uint128_t)as_u32(v8) << 96) | (uint128_t)(((uint64_t)as_u32(v9) << 32) | 0);
    v20 = as_f32((uint32_t)v14) * v9;
    v21 = as_f32((uint32_t)v15) * v8;
    v22 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11);
    v23 = v22 * v9;
    v24 = v22 * as_f32((uint32_t)v11);
    v25 = v22 * v10;
    v26 = as_f32((uint32_t)v15) * as_f32((uint32_t)v12);
    v27 = v26 * v8;
    v28 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v29 = v28 * as_f32((uint32_t)v12);
    v30 = v28 * v8;
    v31 = v28 * v4->f0x4_f32;
    v32 = as_f32((uint32_t)v14) * as_f32((uint32_t)v11);
    v33 = v32 * v7->f0x0_f32;
    v34 = as_f32((uint32_t)v11) * v7->f0x4_f32;
    v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v14, as_u32(v20 + v34 + (v23 + v7->f0x8_f32)), 0, 32), insert128(v11, as_u32(v24 * v9 + v33 + v25 + (as_f32((uint32_t)v14) * v10 + v33 + as_f32((uint32_t)v11) * v7->f0x8_f32)), 0, 32), 0, 4, 2, 3), insert128(v15, as_u32(v21 + v13 + (v30 + v4->f0x8_f32)), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v8 * v29 + v27 + v31 + (as_f32((uint32_t)v15) * v4->f0x4_f32 + v27 + as_f32((uint32_t)v12) * v4->f0x8_f32)), 0, 1, 2, 4);
    v36 = v22 + as_f32((uint32_t)v14);
    v37 = insert128(v11, as_u32(v36), 0, 32);
    v38 = v_shuffle32x4((uint128_t)(((uint128_t)as_u32(v16) << 64) | (((uint64_t)as_u32(v34 + v23 + (v20 + v7->f0x8_f32)) << 32) | as_u32(v17))), insert128(v15, as_u32(v21 + v4->f0x8_f32 + (v13 + v30)), 0, 32), 0, 1, 2, 4);
    v39 = v28 + as_f32((uint32_t)v15);
    v40 = insert128(v12, as_u32(v39), 0, 32);
    v41 = v32 * v7->f0x4_f32;
    v42 = v32 * as_f32((uint32_t)v11);
    v43 = v42 * v7->f0x0_f32;
    v44 = v4->f0x0_f32;
    v45 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
    v46 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14);
    v47 = v26 * v4->f0x4_f32;
    v48 = v26 * as_f32((uint32_t)v12);
    v49 = v48 * as_f32((uint32_t)v12);
    v50 = v28 * as_f32((uint32_t)v15);
    v51 = v26 * as_f32((uint32_t)v15);
    v52 = v4->f0x8_f32;
    v53 = as_f32((uint32_t)v12) * v29;
    v54 = v45 * as_f32((uint32_t)v12);
    v55 = v44 * v48;
    v56 = v55 + v47;
    v57 = v7->f0x8_f32;
    v58 = v42 * as_f32((uint32_t)v11);
    v59 = v32 * as_f32((uint32_t)v14);
    v60 = v7->f0x4_f32;
    v61 = as_f32((uint32_t)v11) * v24;
    v62 = v22 * as_f32((uint32_t)v14);
    v63 = v43 + v41;
    v64 = v4->f0x0_f32;
    v65 = v26 * v64;
    v66 = ((uint128_t)as_u32(f32_fma(v48, v4->f0x4_f32, f32_fma(v44, v54, f32_fma(v52, v26, f32_fma(v44, v51, f32_fma(v44, v49, v45 * v4->f0x4_f32)))))) << 96) | (((uint128_t)as_u32(f32_fma(v52, as_f32((uint32_t)v15), f32_fma(v45, v4->f0x0_f32, f32_fma(v52, v28, f32_fma(v44, v50, f32_fma(v44, v53, v29 * v4->f0x4_f32))) + v55 + (v56 + v47)))) << 64) | (((uint64_t)as_u32(f32_fma(v42, v60, f32_fma(as_f32((uint32_t)v11) * v46, v7->f0x0_f32, f32_fma(v32, v7->f0x8_f32, f32_fma(v59, v7->f0x0_f32, f32_fma(v58, v7->f0x0_f32, v46 * v7->f0x4_f32)))))) << 32) | as_u32(f32_fma(v57, as_f32((uint32_t)v14), f32_fma(v46, v7->f0x0_f32, f32_fma(v57, v22, f32_fma(v62, v7->f0x0_f32, f32_fma(v61, v7->f0x0_f32, v60 * v24))) + v43 + (v63 + v41))))));
    v67 = v4->f0x8_f32;
    v68 = as_f32((uint32_t)v14) * v7->f0x4_f32;
    v69 = v7->f0x0_f32;
    v70 = v32 * v69;
    v71 = ((uint128_t)as_u32(f32_fma(as_f32((uint32_t)v15), v67, f32_fma(v64, v45, v56))) << 96) | (((uint128_t)as_u32(v65 + v31 + v64 * v29 + (as_f32((uint32_t)v15) * v4->f0x4_f32 + v65 + v67 * as_f32((uint32_t)v12))) << 64) | (((uint64_t)as_u32(f32_fma(v57, as_f32((uint32_t)v14), f32_fma(v69, v46, v63))) << 32) | as_u32(v70 + v25 + v69 * v24 + (v68 + v70 + v57 * as_f32((uint32_t)v11)))));
    v72 = as_f32((uint32_t)v14) * v7->f0x0_f32 + v57;
    v73 = as_f32((uint32_t)v15) * v4->f0x0_f32 + v4->f0x8_f32;
    v74 = ((uint128_t)as_u32(as_f32((uint32_t)v15) * v4->f0x4_f32 + v26 * v4->f0x0_f32) << 96) | (((uint128_t)as_u32(as_f32((uint32_t)v12) * v4->f0x4_f32 + v73 + v30) << 64) | (((uint64_t)as_u32(v68 + v32 * v7->f0x0_f32) << 32) | as_u32(as_f32((uint32_t)v11) * v7->f0x4_f32 + v72 + v23)));
    v75 = v45 + v48;
    v76 = v46 + v42;
    v77 = ((uint128_t)as_u32(v75) << 96) | (((uint128_t)as_u32(v26 + v26 + v29) << 64) | (((uint64_t)as_u32(v76) << 32) | as_u32(v32 + v32 + v24)));
    v78 = *(uint128_u *)a4->f0x0_64;
    v79 = insert128(v78, (uint64_t)v78, 64, 64);
    v80 = insert128(v78, (uint64_t)(v78 >> 64), 0, 64);
    v81 = *(uint128_u *)a4->f0x8_64;
    v82 = insert128(v81, (uint64_t)v81, 64, 64);
    v83 = v7->f0x4_32;
    v84 = v7->f0x8_32;
    v85 = insert128(v81, (uint64_t)(v81 >> 64), 0, 64);
    v86 = v_shuffle32x4(v80, v85, 1, 3, 5, 7);
    v87 = v_shuffle32x4(v79, v82, 1, 3, 5, 7);
    v88 = ((uint128_t)v4->f0x8_32 << 96) | (((uint128_t)v4->f0x8_32 << 64) | (((uint64_t)v84 << 32) | v84));
    v89 = ((uint128_t)(uint32_t)v15 << 96) | (((uint128_t)(uint32_t)v15 << 64) | (((uint64_t)(uint32_t)v14 << 32) | (uint32_t)v14));
    v90 = v_fadd32x4(v_fmuladd32x4(((uint128_t)(uint32_t)v12 << 96) | (((uint128_t)(uint32_t)v12 << 64) | (((uint64_t)(uint32_t)v11 << 32) | (uint32_t)v11)), v87, v_fmul32x4(((uint128_t)v4->f0x4_32 << 96) | (((uint128_t)v4->f0x4_32 << 64) | (((uint64_t)v83 << 32) | v83)), v86)), v_fmuladd32x4(v_shuffle32x4(v79, v82, 0, 2, 4, 6), v89, v_fmul32x4(v_shuffle32x4(v80, v85, 0, 2, 4, 6), v88)));
    if (v1 == 0) {
        v91 = v77;
        v92 = __undef128();
        v93 = v77;
    } else {
        v94 = 0;
        v95 = v_fmuladd32x4(v87, v89, v_fmul32x4(v88, v86));
        do {
            v96 = v94 << 2;
            v91 = *(uint128_u *)(v5 + v96);
            v92 = *(uint128_u *)(v6 + v96);
            v97 = v_shuffle32x4(v91, v92, 1, 1, 5, 5);
            v98 = v_shuffle32x4(v91, v92, 0, 0, 4, 4);
            v99 = v_fmuladd32x4(v95, u128(0x3f80000000000000, 0x3f80000000000000), v_fmuladd32x4(v90, v_shuffle32x4(v_shuffle32x4(u128(0x3f800000, 0x3f800000), v11, 0, 4, 2, 3), v12, 0, 1, 2, 4), v_fmuladd32x4(v19, v97, v_fmul32x4(v98, v18))));
            v100 = v_shuffle32x4(v91, v92, 2, 2, 6, 6);
            v101 = v_shuffle32x4(v91, v92, 3, 3, 7, 7);
            v102 = v_fmuladd32x4(v95, v77, v_fmuladd32x4(v90, ((uint128_t)as_u32(v49 + v51 + v54) << 96) | (((uint128_t)as_u32(v75 + v48 + (v53 + v50)) << 64) | (((uint64_t)as_u32(v58 + v59 + v46 * as_f32((uint32_t)v11)) << 32) | as_u32(v76 + v42 + (v61 + v62)))), v_fmuladd32x4(v101, ((uint128_t)as_u32(v73) << 96) | (((uint128_t)as_u32(v16) << 64) | (((uint64_t)as_u32(v72) << 32) | as_u32(v17))), v_fmuladd32x4(v100, v74, v_fmuladd32x4(v97, v71, v_fmul32x4(v98, v66))))));
            v93 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)v11, v37, 0, 4, 2, 3), (uint128_t)(uint32_t)v12, 0, 1, 4, 3), v40, 0, 1, 2, 4), v95, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, insert128(v11, as_u32((v36 + as_f32((uint32_t)v14)) * as_f32((uint32_t)v11)), 0, 32), 0, 4, 2, 3), v40, 0, 1, 4, 3), (uint128_t)as_u32((as_f32((uint32_t)v15) + v39) * as_f32((uint32_t)v12)), 0, 1, 2, 4), v90, v_fmuladd32x4(v19, v101, v_fmuladd32x4(v18, v100, v_fmuladd32x4(v38, v97, v_fmul32x4(v98, v35))))));
            *(uint128_u *)(v2 + v96) = v_shuffle32x4(v99, v93, 0, 1, 4, 5);
            *(uint128_u *)(v3 + v96) = v_shuffle32x4(v99, v93, 2, 3, 6, 7);
            v103 = (uint32_t)v94 + 4;
            v94 = v103;
            v90 = v_shuffle32x4(v102, v102, 0, 0, 2, 2);
            v95 = v_shuffle32x4(v102, v102, 1, 1, 3, 3);
        } while (v103 < v1);
    }
    v104 = v_shuffle32x4(v91, v92, 2, 3, 6, 7);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v93, v104, 0, 1, 4, 5);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v93, v104, 2, 3, 6, 7);
    return;
}
