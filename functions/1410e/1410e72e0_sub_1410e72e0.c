/* sub_1410e72e0 @ 0x1410e72e0
 * 1069 bytes, 10 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 *   0x141f3f9a0 g_141f3f9a0 read 32
 * interface:
 *   signature: void sub_1410e72e0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410e72e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e72e0_3) == 8, "");

struct s_1410e72e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e72e0_32) == 8, "");

// 0x1410e72e0 sub_1410e72e0 (1069 bytes)
// likely: that there is no result (heuristic)
void sub_1410e72e0(uint32_t a1, uint64_t a2, uint64_t a3, struct s_1410e72e0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v12, *v16, *v31, *v36, *v38, *v43, *v48, *v50, *v52, *v55, *v60, *v62, *v64, *v67,
        *v72, *v74, *v76, *v79, *v84, *v87, *v89, *v92, *v98, *v99;
    struct s_1410e72e0_32 *v2;
    uint32_t v3, v4, v32, v33, v41, v42;
    uint64_t v5, v8, v9, v34, v35, v49, v61, v73, v85, v86;
    v256_t v6, v7, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;
    float v37, v39, v40, v44, v45, v46, v47, v51, v53, v54, v56, v57, v58, v59, v63, v65, v66, v68, v69,
        v70, v71, v75, v77, v78, v80, v81, v82, v83, v88, v90, v91, v93, v94, v95, v96, v97;

    v1 = (void *)a5;
    v2 = (struct s_1410e72e0_32 *)a6;
    v3 = a1 >> 3;
    v4 = a1 - (a1 & 0xfffffff8);
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = *(v256_t *)&g_141f209a0;
        v7 = *(v256_t *)&g_141f3f9a0;
        v5 = 0;
        v8 = v3;
        do {
            v9 = v5 << 3;
            v10 = (void *)a4 + v9;
            v11 = *(v256_t *)v10;
            v12 = v1 + v9;
            v13 = *(v256_t *)v12;
            v14 = *(v256_t *)(v10 + 32);
            v15 = *(v256_t *)(v12 + 32);
            v16 = (void *)a4 + ((uint64_t)(a1 - (uint32_t)v5 - 7) << 3);
            v17 = *(v256_t *)(v16 + 32);
            v18 = v_shuffle64x4(v17, v17, 3, 2, 1, 0);
            v19 = *(v256_t *)v16;
            v20 = v_shuffle64x4(v19, v19, 3, 2, 1, 0);
            v21 = v_shuffle32x8(v_fsub32x8(v11, v18), v_fadd32x8(v11, v18), 0, 9, 2, 11, 4, 13, 6, 15);
            v22 = v_fmul32x8(v_shuffle32x8(v13, v13, 0, 0, 10, 10, 4, 4, 14, 14), v21);
            v23 = v_shuffle32x8(v22, v22, 1, 0, 11, 10, 5, 4, 15, 14);
            v24 = v_shuffle32x8(v_fsub32x8(v14, v20), v_fadd32x8(v14, v20), 0, 9, 2, 11, 4, 13, 6, 15);
            v25 = v_fmul32x8(v_shuffle32x8(v15, v15, 0, 0, 10, 10, 4, 4, 14, 14), v24);
            v26 = v_shuffle32x8(v25, v25, 1, 0, 11, 10, 5, 4, 15, 14);
            v27 = v_shuffle32x8(v13, v13, 1, 1, 11, 11, 5, 5, 15, 15);
            v28 = xor256(v6, v18);
            v29 = v_shuffle32x8(v15, v15, 1, 1, 11, 11, 5, 5, 15, 15);
            v30 = xor256(v6, v20);
            v31 = (void *)v2 + v9;
            *(v256_t *)(v31 + 32) = v_fmuladd32x8(v_shuffle32x8(v_fsub32x8(v14, v30), v_fadd32x8(v14, v30), 0, 9, 2, 11, 4, 13, 6, 15), v7, v_shuffle32x8(v_fmuladd32x8(v24, v29, v26), v_fmuladd32x8(v24, v29, v_fneg32x8(v26)), 0, 9, 2, 11, 4, 13, 6, 15));
            *(v256_t *)v31 = v_fmuladd32x8(v_shuffle32x8(v_fsub32x8(v11, v28), v_fadd32x8(v11, v28), 0, 9, 2, 11, 4, 13, 6, 15), v7, v_shuffle32x8(v_fmuladd32x8(v21, v27, v23), v_fmuladd32x8(v21, v27, v_fneg32x8(v23)), 0, 9, 2, 11, 4, 13, 6, 15));
            v5 = (uint32_t)v5 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v4 < 4) {
        v32 = 0;
    } else {
        v33 = ((v4 - 4) >> 2) + 1;
        v34 = v33;
        do {
            v35 = v5 << 3;
            v36 = (void *)a4 + v35;
            v37 = *(float_u *)(v36 + 4);
            v38 = v1 + v35;
            v39 = *(float_u *)(v38 + 4);
            v40 = *(float_u *)v38;
            v41 = v5 + 2;
            v42 = a1 - (uint32_t)v5;
            v43 = (void *)a4 + ((uint64_t)v42 << 3);
            v44 = *(float_u *)v43;
            v45 = v44 - *(float_u *)v36;
            v46 = as_f32(*(uint32_u *)(v43 + 4) ^ 0x80000000);
            v47 = v37 - v46;
            v48 = (void *)v2 + v35;
            *(float_u *)v48 = f32_fma(v44 + *(float_u *)v36, 0.5f, f32_fma(v47, v40, -(v45 * v39)));
            *(float_u *)(v48 + 4) = f32_fma(v37 + v46, 0.5f, f32_fma(v47, v39, v45 * v40));
            v49 = (uint64_t)(v41 - 1) << 3;
            v50 = (void *)a4 + v49;
            v51 = *(float_u *)(v50 + 4);
            v52 = v1 + v49;
            v53 = *(float_u *)(v52 + 4);
            v54 = *(float_u *)v52;
            v55 = (void *)a4 + ((uint64_t)(v42 - 1) << 3);
            v56 = *(float_u *)v55;
            v57 = v56 - *(float_u *)v50;
            v58 = as_f32(*(uint32_u *)(v55 + 4) ^ 0x80000000);
            v59 = v51 - v58;
            v60 = (void *)v2 + v49;
            *(float_u *)v60 = f32_fma(v56 + *(float_u *)v50, 0.5f, f32_fma(v59, v54, -(v57 * v53)));
            *(float_u *)(v60 + 4) = f32_fma(v51 + v58, 0.5f, f32_fma(v59, v53, v57 * v54));
            v61 = (uint64_t)v41 << 3;
            v62 = (void *)a4 + v61;
            v63 = *(float_u *)(v62 + 4);
            v64 = v1 + v61;
            v65 = *(float_u *)(v64 + 4);
            v66 = *(float_u *)v64;
            v67 = (void *)a4 + ((uint64_t)(v42 - 2) << 3);
            v68 = *(float_u *)v67;
            v69 = v68 - *(float_u *)v62;
            v70 = as_f32(*(uint32_u *)(v67 + 4) ^ 0x80000000);
            v71 = v63 - v70;
            v72 = (void *)v2 + v61;
            *(float_u *)v72 = f32_fma(v68 + *(float_u *)v62, 0.5f, f32_fma(v71, v66, -(v69 * v65)));
            *(float_u *)(v72 + 4) = f32_fma(v70 + v63, 0.5f, f32_fma(v71, v65, v69 * v66));
            v73 = (uint64_t)(v41 + 1) << 3;
            v74 = (void *)a4 + v73;
            v75 = *(float_u *)(v74 + 4);
            v76 = v1 + v73;
            v77 = *(float_u *)(v76 + 4);
            v78 = *(float_u *)v76;
            v79 = (void *)a4 + ((uint64_t)(v42 - 3) << 3);
            v80 = *(float_u *)v79;
            v81 = v80 - *(float_u *)v74;
            v82 = as_f32(*(uint32_u *)(v79 + 4) ^ 0x80000000);
            v83 = v75 - v82;
            v84 = (void *)v2 + v73;
            *(float_u *)v84 = f32_fma(v80 + *(float_u *)v74, 0.5f, f32_fma(v83, v78, -(v81 * v77)));
            v5 = (uint32_t)v5 + 4;
            *(float_u *)(v84 + 4) = f32_fma(v82 + v75, 0.5f, f32_fma(v83, v77, v81 * v78));
            v34 = v34 - 1;
        } while (v34 != 0);
        v32 = v33 << 2;
    }
    if (v32 < v4) {
        v85 = v4 - v32;
        do {
            v86 = v5 << 3;
            v87 = (void *)a4 + v86;
            v88 = *(float_u *)(v87 + 4);
            v89 = v1 + v86;
            v90 = *(float_u *)(v89 + 4);
            v91 = *(float_u *)v89;
            v92 = (void *)a4 + ((uint64_t)(a1 - (uint32_t)v5) << 3);
            v93 = *(float_u *)v92;
            v94 = v93 - *(float_u *)v87;
            v95 = as_f32(*(uint32_u *)(v92 + 4) ^ 0x80000000);
            v96 = v88 - v95;
            v97 = f32_fma(v93 + *(float_u *)v87, 0.5f, f32_fma(v96, v91, -(v94 * v90)));
            v98 = (void *)v2 + v86;
            *(float_u *)(v98 + 4) = f32_fma(v88 + v95, 0.5f, f32_fma(v96, v90, v94 * v91));
            *(float_u *)v98 = v97;
            v5 = (uint32_t)v5 + 1;
            v85 = v85 - 1;
        } while (v85 != 0);
    }
    v2->f0x0_f32 = a4->f0x4_f32 + a4->f0x0_f32;
    v2->f0x4_32 = 0;
    v99 = (void *)v2 + ((uint64_t)a1 << 3);
    *(float_u *)v99 = a4->f0x0_f32 - a4->f0x4_f32;
    *(uint32_u *)(v99 + 4) = 0;
    return;
}
