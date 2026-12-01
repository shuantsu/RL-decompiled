/* sub_14106e110 @ 0x14106e110
 * 2714 bytes, 6 blocks, 557 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106e110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14106e110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_1) == 16, "");

struct s_14106e110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106e110_33 * */
    uint64_t f0x8_64; /* struct s_14106e110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_2) == 16, "");

struct s_14106e110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_0) == 16, "");

struct s_14106e110_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_3) == 16, "");

struct s_14106e110_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_32) == 20, "");

struct s_14106e110_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106e110_33) == 20, "");

// 0x14106e110 sub_14106e110 (2714 bytes)
// likely: that there is no result (heuristic)
void sub_14106e110(struct s_14106e110_0 *a1, struct s_14106e110_1 *a2, struct s_14106e110_2 *a3, struct s_14106e110_3 *a4, uint32_t a5)
{
    uint32_t v1, v73, v76, v97;
    void *v2, *v3, *v5, *v6;
    struct s_14106e110_32 *v4;
    struct s_14106e110_33 *v7;
    float v8, v9, v10, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70;
    uint128_t v11, v12, v19, v20, v42, v44, v45, v47, v66, v71, v72, v74, v75, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v88, v89, v91, v92, v93, v94, v95, v96, v98;
    uint64_t v87, v90;

    v1 = a5;
    v2 = (void *)a2->f0x0_64;
    v3 = (void *)a2->f0x8_64;
    v4 = (struct s_14106e110_32 *)a3->f0x8_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = (struct s_14106e110_33 *)a3->f0x0_64;
    v8 = v7->f0x4_f32;
    v9 = v4->f0x0_f32;
    v10 = v7->f0x0_f32;
    v11 = (uint128_t)v4->f0xc_32 ^ 0x80000000;
    v12 = (uint128_t)v7->f0xc_32 ^ 0x80000000;
    v13 = as_f32((uint32_t)v11) * v9 + v4->f0x4_f32;
    v14 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v15 = as_f32((uint32_t)v12) * v10 + v8;
    v16 = as_f32(v7->f0x10_32 ^ 0x80000000);
    v17 = as_f32(v4->f0x10_32 ^ 0x80000000);
    v18 = as_f32((uint32_t)v12) * v8;
    v19 = insert128(v_shuffle32x4((uint128_t)as_u32(v10), insert128(v12, as_u32(v15), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4((uint128_t)as_u32(v9), insert128(v11, as_u32(v13), 0, 32), 0, 4, 1, 5), 64, 64);
    v20 = ((uint128_t)as_u32(v9) << 96) | (uint128_t)(((uint64_t)as_u32(v10) << 32) | 0);
    v21 = v16 * v10;
    v22 = v14 * v10;
    v23 = v16 * as_f32((uint32_t)v12);
    v24 = v23 * v10;
    v25 = v14 * as_f32((uint32_t)v12);
    v26 = v25 * v10;
    v27 = v17 * v9;
    v28 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11);
    v29 = v14 * v8;
    v30 = as_f32((uint32_t)v11) * v4->f0x4_f32;
    v31 = v28 * v4->f0x4_f32;
    v32 = v17 * as_f32((uint32_t)v11);
    v33 = v28 * as_f32((uint32_t)v11);
    v34 = v9 * v33;
    v35 = v32 * v9;
    v36 = v17 * v4->f0x4_f32 + v35;
    v37 = v28 * v9;
    v38 = v7->f0x8_f32;
    v39 = v36 + as_f32((uint32_t)v11) * v4->f0x8_f32;
    v40 = v16 * v8 + v24;
    v41 = v40 + as_f32((uint32_t)v12) * v7->f0x8_f32;
    v42 = insert128(v_shuffle32x4((uint128_t)as_u32(v22 + v38 + (v21 + v18)), insert128(v12, as_u32(v26 + v24 + v29 + v41), 0, 32), 0, 4, 1, 5), ((uint64_t)as_u32(v34 + v35 + v31 + v39) << 32) | as_u32(v4->f0x8_f32 + v37 + (v27 + v30)), 64, 64);
    v43 = v14 + v16;
    v44 = insert128(v12, as_u32(v43), 0, 32);
    v45 = ((uint128_t)(uint64_t)v_shuffle32x4((uint128_t)as_u32(v13), insert128(v11, as_u32(v30 + v37 + (v27 + v4->f0x8_f32)), 0, 32), 0, 4, 1, 5) << 64) | (((uint64_t)as_u32(v18 + v22 + (v21 + v38)) << 32) | as_u32(v15));
    v46 = v28 + v17;
    v47 = insert128(v11, as_u32(v46), 0, 32);
    v48 = v32 * v4->f0x4_f32;
    v49 = v16 * v16;
    v50 = v23 * as_f32((uint32_t)v12);
    v51 = v23 * v7->f0x4_f32;
    v52 = v17 * v17;
    v53 = v32 * as_f32((uint32_t)v11);
    v54 = v50 * v10;
    v55 = v50 * as_f32((uint32_t)v12) + v23 * v16 + v49 * as_f32((uint32_t)v12);
    v56 = v52 + v53;
    v57 = v9 * v53;
    v58 = as_f32((uint32_t)v11) * v33 + v28 * v17;
    v59 = as_f32((uint32_t)v11) * v53 + v32 * v17 + v52 * as_f32((uint32_t)v11);
    v60 = v25 * as_f32((uint32_t)v12) + v14 * v16;
    v61 = v57 + v48;
    v62 = v17 * v4->f0x8_f32 + v52 * v9;
    v63 = v49 + v50;
    v64 = v54 + v51;
    v65 = v16 * v38 + v49 * v10;
    v66 = ((uint128_t)(((uint64_t)as_u32(v59 * v4->f0x0_f32 + v56 * v4->f0x4_f32 + v32 * v4->f0x8_f32) << 32) | as_u32(v58 * v4->f0x0_f32 + v4->f0x4_f32 * v33 + (v28 * v4->f0x8_f32 + v57) + (v62 + v48 + v61))) << 64) | (((uint64_t)as_u32(v55 * v7->f0x0_f32 + v63 * v7->f0x4_f32 + v23 * v7->f0x8_f32) << 32) | as_u32(v60 * v7->f0x0_f32 + v25 * v7->f0x4_f32 + (v14 * v7->f0x8_f32 + v54) + (v65 + v51 + v64)));
    v67 = v4->f0x8_f32;
    v68 = v7->f0x8_f32;
    v69 = v21 + v68;
    v70 = v27 + v67;
    v71 = ((uint128_t)(((uint64_t)as_u32(v56) << 32) | as_u32(v32 + v32 + v33)) << 64) | (((uint64_t)as_u32(v63) << 32) | as_u32(v23 + v23 + v25));
    v72 = *(uint128_u *)a4->f0x0_64;
    v73 = v7->f0x4_32;
    v74 = ((uint128_t)(((uint64_t)as_u32(v67) << 32) | as_u32(v67)) << 64) | (((uint64_t)as_u32(v68) << 32) | as_u32(v68));
    v75 = *(uint128_u *)a4->f0x8_64;
    v76 = v4->f0x4_32;
    v77 = insert128(v72, (uint64_t)v72, 64, 64);
    v78 = insert128(v72, (uint64_t)(v72 >> 64), 0, 64);
    v79 = insert128(v75, (uint64_t)v75, 64, 64);
    v80 = ((uint128_t)(((uint64_t)as_u32(v17) << 32) | as_u32(v17)) << 64) | (((uint64_t)as_u32(v16) << 32) | as_u32(v16));
    v81 = insert128(v75, (uint64_t)(v75 >> 64), 0, 64);
    v82 = v_shuffle32x4(v78, v81, 1, 3, 5, 7);
    v83 = v_shuffle32x4(v77, v79, 1, 3, 5, 7);
    if (v1 == 0) {
        v84 = v71;
        v85 = v71;
        v86 = __undef128();
    } else {
        v87 = 0;
        v88 = v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)v76 << 32) | v76) << 64) | (((uint64_t)v73 << 32) | v73), v82), v_fmul32x4(((uint128_t)(((uint64_t)(uint32_t)v11 << 32) | (uint32_t)v11) << 64) | (((uint64_t)(uint32_t)v12 << 32) | (uint32_t)v12), v83)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v78, v81, 0, 2, 4, 6), v74), v_fmul32x4(v_shuffle32x4(v77, v79, 0, 2, 4, 6), v80)));
        v89 = v_fadd32x4(v_fmul32x4(v74, v82), v_fmul32x4(v80, v83));
        do {
            v90 = v87 << 2;
            v85 = *(uint128_u *)(v5 + v90);
            v86 = *(uint128_u *)(v6 + v90);
            v91 = v_shuffle32x4(v85, v86, 1, 1, 5, 5);
            v92 = v_shuffle32x4(v85, v86, 0, 0, 4, 4);
            v93 = v_shuffle32x4(v85, v86, 2, 2, 6, 6);
            v94 = v_shuffle32x4(v85, v86, 3, 3, 7, 7);
            v95 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v20, v91), v_fmul32x4(v92, v19)), v_fmul32x4(v88, v_shuffle32x4(0x3f8000003f800000, v_shuffle32x4(v12, v11, 0, 4, 1, 5), 0, 4, 1, 5))), v_fmul32x4(v89, u128(0x3f80000000000000, 0x3f80000000000000)));
            v84 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v92, v42), v_fmul32x4(v91, v45)), v_fmul32x4(v93, v19)), v_fmul32x4(v20, v94)), v_fmul32x4(v88, insert128(v_shuffle32x4(v44, insert128(v12, as_u32((v43 + v16) * as_f32((uint32_t)v12)), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v47, (uint128_t)as_u32((v17 + v46) * as_f32((uint32_t)v11)), 0, 4, 1, 5), 64, 64))), v_fmul32x4(v89, insert128(v_shuffle32x4((uint128_t)(uint32_t)v12, v44, 0, 4, 1, 5), (uint64_t)v_shuffle32x4((uint128_t)(uint32_t)v11, v47, 0, 4, 1, 5), 64, 64)));
            v96 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v91, ((uint128_t)(((uint64_t)as_u32(v61 + v62) << 32) | as_u32(v31 + v35 + v34 + v39)) << 64) | (((uint64_t)as_u32(v64 + v65) << 32) | as_u32(v29 + v24 + v26 + v41))), v_fmul32x4(v92, v66)), v_fmul32x4(v93, ((uint128_t)(((uint64_t)as_u32(v36) << 32) | as_u32(v30 + v70 + v37)) << 64) | (((uint64_t)as_u32(v40) << 32) | as_u32(v18 + v69 + v22)))), v_fmul32x4(v94, ((uint128_t)(((uint64_t)as_u32(v70) << 32) | as_u32(v13)) << 64) | (((uint64_t)as_u32(v69) << 32) | as_u32(v15)))), v_fmul32x4(v88, ((uint128_t)(((uint64_t)as_u32(v59) << 32) | as_u32(v56 + v53 + v58)) << 64) | (((uint64_t)as_u32(v55) << 32) | as_u32(v63 + v50 + v60)))), v_fmul32x4(v89, v71));
            *(uint128_u *)(v2 + v90) = v_shuffle32x4(v95, v84, 0, 1, 4, 5);
            *(uint128_u *)(v3 + v90) = v_shuffle32x4(v95, v84, 2, 3, 6, 7);
            v97 = (uint32_t)v87 + 4;
            v87 = v97;
            v88 = v_shuffle32x4(v96, v96, 0, 0, 6, 6);
            v89 = v_shuffle32x4(v96, v96, 1, 1, 7, 7);
        } while (v97 < v1);
    }
    v98 = v_shuffle32x4(v85, v86, 2, 3, 6, 7);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v84, v98, 0, 1, 4, 5);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v84, v98, 2, 3, 6, 7);
    return;
}
