/* sub_1410e6ec0 @ 0x1410e6ec0
 * 1043 bytes, 10 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 *   0x141f3f9a0 g_141f3f9a0 read 32
 * interface:
 *   signature: void sub_1410e6ec0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e6ec0 sub_1410e6ec0 (1043 bytes)
// likely: that there is no result (heuristic)
void sub_1410e6ec0(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v13, *v15, *v32, *v39, *v41, *v43, *v49, *v51, *v53, *v56, *v61, *v63, *v65,
        *v67, *v73, *v75, *v77, *v79, *v86, *v89, *v91, *v94, *v100;
    uint32_t v3, v4, v8, v33, v34, v36, v37;
    uint64_t v5, v9, v10, v35, v38, v50, v62, v74, v87, v88;
    v256_t v6, v7, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    float v40, v42, v44, v45, v46, v47, v48, v52, v54, v55, v57, v58, v59, v60, v64, v66, v68, v69, v70,
        v71, v72, v76, v78, v80, v81, v82, v83, v84, v85, v90, v92, v93, v95, v96, v97, v98, v99;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1 >> 3;
    v4 = a1 - (a1 & 0xfffffff8);
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = *(v256_t *)&g_141f209a0;
        v7 = *(v256_t *)&g_141f3f9a0;
        v8 = 0;
        v9 = v3;
        do {
            v5 = v8 + 8;
            v10 = (uint64_t)v8 << 3;
            v11 = a4 + v10;
            v12 = *(v256_t *)v11;
            v13 = v1 + v10;
            v14 = *(v256_t *)v13;
            v15 = a4 + ((uint64_t)(a1 - v8 - 7) << 3);
            v16 = *(v256_t *)(v15 + 32);
            v17 = v_shuffle64x4(v16, v16, 3, 2, 1, 0);
            v18 = *(v256_t *)(v11 + 32);
            v19 = *(v256_t *)v15;
            v20 = v_shuffle64x4(v19, v19, 3, 2, 1, 0);
            v21 = *(v256_t *)(v13 + 32);
            v22 = v_shuffle32x8(v_fsub32x8(v12, v17), v_fadd32x8(v12, v17), 0, 9, 2, 11, 4, 13, 6, 15);
            v23 = v_fmul32x8(v_shuffle32x8(v14, v14, 0, 0, 10, 10, 4, 4, 14, 14), v22);
            v24 = v_shuffle32x8(v23, v23, 1, 0, 11, 10, 5, 4, 15, 14);
            v25 = v_shuffle32x8(v_fsub32x8(v18, v20), v_fadd32x8(v18, v20), 0, 9, 2, 11, 4, 13, 6, 15);
            v26 = v_fmul32x8(v_shuffle32x8(v21, v21, 0, 0, 10, 10, 4, 4, 14, 14), v25);
            v27 = v_shuffle32x8(v26, v26, 1, 0, 11, 10, 5, 4, 15, 14);
            v28 = v_shuffle32x8(v14, v14, 1, 1, 11, 11, 5, 5, 15, 15);
            v29 = xor256(v6, v17);
            v30 = v_shuffle32x8(v21, v21, 1, 1, 11, 11, 5, 5, 15, 15);
            v31 = xor256(v6, v20);
            v32 = v2 + v10;
            *(v256_t *)(v32 + 32) = v_fmuladd32x8(v_shuffle32x8(v_fsub32x8(v18, v31), v_fadd32x8(v18, v31), 0, 9, 2, 11, 4, 13, 6, 15), v7, v_shuffle32x8(v_fmuladd32x8(v25, v30, v_fneg32x8(v27)), v_fmuladd32x8(v25, v30, v27), 0, 9, 2, 11, 4, 13, 6, 15));
            *(v256_t *)v32 = v_fmuladd32x8(v_shuffle32x8(v_fsub32x8(v12, v29), v_fadd32x8(v12, v29), 0, 9, 2, 11, 4, 13, 6, 15), v7, v_shuffle32x8(v_fmuladd32x8(v22, v28, v_fneg32x8(v24)), v_fmuladd32x8(v22, v28, v24), 0, 9, 2, 11, 4, 13, 6, 15));
            v8 = v5;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if (v4 < 4) {
        v33 = 0;
    } else {
        v34 = ((v4 - 4) >> 2) + 1;
        v35 = v34;
        do {
            v36 = v5 + 2;
            v37 = a1 - (uint32_t)v5;
            v38 = (uint64_t)(uint32_t)v5 << 3;
            v39 = a4 + v38;
            v40 = *(float_u *)(v39 + 4);
            v41 = v1 + v38;
            v42 = *(float_u *)(v41 + 4);
            v43 = a4 + ((uint64_t)v37 << 3);
            v44 = *(float_u *)v43;
            v45 = v44 - *(float_u *)v39;
            v46 = as_f32(*(uint32_u *)(v43 + 4) ^ 0x80000000);
            v47 = v40 - v46;
            v48 = as_f32(*(uint32_u *)v41 ^ 0x80000000);
            v49 = v2 + v38;
            *(float_u *)v49 = f32_fma(v44 + *(float_u *)v39, 0.5f, f32_fma(v48, v47, -(v45 * v42)));
            *(float_u *)(v49 + 4) = f32_fma(v40 + v46, 0.5f, f32_fma(v48, v45, v47 * v42));
            v50 = (uint64_t)(v36 - 1) << 3;
            v51 = a4 + v50;
            v52 = *(float_u *)(v51 + 4);
            v53 = a4 + ((uint64_t)(v37 - 1) << 3);
            v54 = *(float_u *)v53;
            v55 = v54 - *(float_u *)v51;
            v56 = v1 + v50;
            v57 = *(float_u *)(v56 + 4);
            v58 = as_f32(*(uint32_u *)(v53 + 4) ^ 0x80000000);
            v59 = v52 - v58;
            v60 = as_f32(*(uint32_u *)v56 ^ 0x80000000);
            v61 = v2 + v50;
            *(float_u *)v61 = f32_fma(v54 + *(float_u *)v51, 0.5f, f32_fma(v60, v59, -(v55 * v57)));
            *(float_u *)(v61 + 4) = f32_fma(v58 + v52, 0.5f, f32_fma(v60, v55, v59 * v57));
            v62 = (uint64_t)v36 << 3;
            v63 = a4 + v62;
            v64 = *(float_u *)(v63 + 4);
            v65 = v1 + v62;
            v66 = *(float_u *)(v65 + 4);
            v67 = a4 + ((uint64_t)(v37 - 2) << 3);
            v68 = *(float_u *)v67;
            v69 = v68 - *(float_u *)v63;
            v70 = as_f32(*(uint32_u *)(v67 + 4) ^ 0x80000000);
            v71 = v64 - v70;
            v72 = as_f32(*(uint32_u *)v65 ^ 0x80000000);
            v73 = v2 + v62;
            *(float_u *)v73 = f32_fma(v68 + *(float_u *)v63, 0.5f, f32_fma(v72, v71, -(v69 * v66)));
            *(float_u *)(v73 + 4) = f32_fma(v70 + v64, 0.5f, f32_fma(v72, v69, v71 * v66));
            v74 = (uint64_t)(v36 + 1) << 3;
            v75 = a4 + v74;
            v76 = *(float_u *)(v75 + 4);
            v77 = v1 + v74;
            v78 = *(float_u *)(v77 + 4);
            v79 = a4 + ((uint64_t)(v37 - 3) << 3);
            v80 = *(float_u *)v79;
            v81 = v80 - *(float_u *)v75;
            v82 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(v79 + 4) ^ 0x80000000));
            v83 = v76 - v82;
            v84 = as_f32(*(uint32_u *)v77 ^ 0x80000000);
            v85 = f32_fma(v80 + *(float_u *)v75, 0.5f, f32_fma(v84, v83, -(v81 * v78)));
            v5 = (uint32_t)v5 + 4;
            v86 = v2 + v74;
            *(float_u *)(v86 + 4) = f32_fma(v82 + v76, 0.5f, f32_fma(v84, v81, v83 * v78));
            *(float_u *)v86 = v85;
            v35 = v35 - 1;
        } while (v35 != 0);
        v33 = v34 << 2;
    }
    if (v33 < v4) {
        v87 = v4 - v33;
        do {
            v88 = (uint64_t)(uint32_t)v5 << 3;
            v89 = a4 + v88;
            v90 = *(float_u *)(v89 + 4);
            v91 = a4 + ((uint64_t)(a1 - (uint32_t)v5) << 3);
            v92 = *(float_u *)v91;
            v93 = v92 - *(float_u *)v89;
            v94 = v1 + v88;
            v95 = *(float_u *)(v94 + 4);
            v96 = as_f32(*(uint32_u *)(v91 + 4) ^ 0x80000000);
            v97 = v90 - v96;
            v98 = as_f32(*(uint32_u *)v94 ^ 0x80000000);
            v99 = f32_fma(v92 + *(float_u *)v89, 0.5f, f32_fma(v98, v97, -(v93 * v95)));
            v100 = v2 + v88;
            *(float_u *)(v100 + 4) = f32_fma(v90 + v96, 0.5f, f32_fma(v98, v93, v97 * v95));
            *(float_u *)v100 = v99;
            v5 = (uint32_t)v5 + 1;
            v87 = v87 - 1;
        } while (v87 != 0);
    }
    return;
}
