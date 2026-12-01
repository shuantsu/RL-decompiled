/* sub_1410e2b00 @ 0x1410e2b00
 * 1465 bytes, 13 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e2b00(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e2b00 sub_1410e2b00 (1465 bytes)
// likely: that there is no result (heuristic)
void sub_1410e2b00(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v10, *v13, *v14, *v16, *v18, *v39, *v46, *v48, *v50, *v57, *v59, *v61, *v64,
        *v69, *v70, *v73, *v74, *v81, *v83, *v85, *v87, *v94, *v97, *v99, *v101, *v108;
    uint32_t v3, v4, v40, v41, v43, v44;
    uint64_t v5, v6, v7, v42, v45, v58, v72, v82, v95, v96;
    uint128_t v9, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38;
    float v47, v49, v51, v52, v53, v54, v55, v56, v60, v62, v63, v65, v66, v67, v68, v71, v75, v76, v77,
        v78, v79, v80, v84, v86, v88, v89, v90, v91, v92, v93, v98, v100, v102, v103, v104, v105, v106,
        v107;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1 >> 3;
    v4 = a1 - (a1 & 0xfffffff8);
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        v6 = v3;
        do {
            v7 = (uint64_t)(uint32_t)v5 << 3;
            v8 = a4 + v7;
            v9 = *(uint128_u *)v8;
            v10 = v1 + v7;
            v11 = *(uint128_u *)(v10 + 16);
            v12 = *(uint128_u *)(v10 + 32);
            v13 = v8 + 48;
            v14 = v10 + 48;
            v15 = *(uint128_u *)v14;
            v16 = v8 + 32;
            v17 = *(uint128_u *)(v8 + 16);
            v18 = a4 + ((uint64_t)(a1 - (uint32_t)v5 - 7) << 3);
            v19 = *(uint128_u *)v18;
            v20 = *(uint128_u *)(v18 + 48);
            v21 = *(uint128_u *)(v18 + 16);
            v22 = *(uint128_u *)(v18 + 32);
            v23 = v_shuffle32x4(v19, v19, 2, 3, 4, 5);
            v24 = *(uint128_u *)v10;
            v25 = v_fadd32x4(v23 ^ u128(0x80000000, 0x80000000), *(uint128_u *)v13);
            v26 = v_shuffle32x4(v20, v20, 2, 3, 4, 5);
            v27 = v_fadd32x4(v26 ^ u128(0x80000000, 0x80000000), v9);
            v28 = v_shuffle32x4(v22, v22, 2, 3, 4, 5);
            v29 = v_shuffle32x4(v21, v21, 2, 3, 4, 5);
            v30 = v_fadd32x4(v28 ^ u128(0x80000000, 0x80000000), v17);
            v31 = v_fadd32x4(v29 ^ u128(0x80000000, 0x80000000), *(uint128_u *)v16);
            v32 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 6, 6), v27);
            v33 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 6, 6), v25);
            v34 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 6, 6), v30);
            v35 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 6, 6), v31);
            v36 = v_fmul32x4(v_fadd32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), *(uint128_u *)v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v5 = (uint32_t)v5 + 8;
            v37 = v_fadd32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), *(uint128_u *)v13);
            v38 = *(uint128_u *)v14;
            v39 = v2 + v7;
            *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 7, 7), v27), v_shuffle32x4(v32, v32, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            *(uint128_u *)(v39 + 16) = v_fadd32x4(v_fmul32x4(v_fadd32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 7, 7), v30), v_shuffle32x4(v34, v34, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            *(uint128_u *)(v39 + 32) = v_fadd32x4(v36, v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 7, 7), v31), v_shuffle32x4(v35, v35, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            *(uint128_u *)(v39 + 48) = v_fadd32x4(v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 7, 7), v25), v_shuffle32x4(v33, v33, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (v4 < 4) {
        v40 = 0;
    } else {
        v41 = ((v4 - 4) >> 2) + 1;
        v42 = v41;
        do {
            v43 = v5 + 2;
            v44 = a1 - (uint32_t)v5;
            v45 = (uint64_t)(uint32_t)v5 << 3;
            v46 = a4 + v45;
            v47 = *(float_u *)(v46 + 4);
            v48 = v1 + v45;
            v49 = *(float_u *)(v48 + 4);
            v50 = a4 + ((uint64_t)v44 << 3);
            v51 = *(float_u *)v50;
            v52 = v51 - *(float_u *)v46;
            v53 = as_f32(*(uint32_u *)(v50 + 4) ^ 0x80000000);
            v54 = v47 - v53;
            v55 = as_f32(*(uint32_u *)v48 ^ 0x80000000);
            v56 = v55 * v54 - v49 * v52 + (v51 + *(float_u *)v46) * 0.5f;
            v57 = v2 + v45;
            *(float_u *)(v57 + 4) = v49 * v54 + v55 * v52 + (v53 + v47) * 0.5f;
            *(float_u *)v57 = v56;
            v58 = (uint64_t)(v43 - 1) << 3;
            v59 = a4 + v58;
            v60 = *(float_u *)(v59 + 4);
            v61 = a4 + ((uint64_t)(v44 - 1) << 3);
            v62 = *(float_u *)v61;
            v63 = v62 - *(float_u *)v59;
            v64 = v1 + v58;
            v65 = *(float_u *)(v64 + 4);
            v66 = as_f32(*(uint32_u *)(v61 + 4) ^ 0x80000000);
            v67 = v60 - v66;
            v68 = as_f32(*(uint32_u *)v64 ^ 0x80000000);
            v69 = v2 + v58;
            *(float_u *)v69 = v68 * v67 - v63 * v65 + (v62 + *(float_u *)v59) * 0.5f;
            *(float_u *)(v69 + 4) = v65 * v67 + v68 * v63 + (v60 + v66) * 0.5f;
            v70 = a4 + ((uint64_t)(v44 - 2) << 3);
            v71 = *(float_u *)v70;
            v72 = (uint64_t)v43 << 3;
            v73 = v1 + v72;
            v74 = a4 + v72;
            v75 = *(float_u *)(v74 + 4);
            v76 = v71 - *(float_u *)v74;
            v77 = *(float_u *)(v73 + 4);
            v78 = as_f32(*(uint32_u *)(v70 + 4) ^ 0x80000000);
            v79 = v75 - v78;
            v80 = as_f32(*(uint32_u *)v73 ^ 0x80000000);
            v81 = v2 + v72;
            *(float_u *)v81 = v80 * v79 - v77 * v76 + (v71 + *(float_u *)v74) * 0.5f;
            v5 = (uint32_t)v5 + 4;
            *(float_u *)(v81 + 4) = v77 * v79 + v80 * v76 + (v75 + v78) * 0.5f;
            v82 = (uint64_t)(v43 + 1) << 3;
            v83 = a4 + v82;
            v84 = *(float_u *)(v83 + 4);
            v85 = a4 + ((uint64_t)(v44 - 3) << 3);
            v86 = *(float_u *)v85;
            v87 = v1 + v82;
            v88 = *(float_u *)(v87 + 4);
            v89 = as_f32(*(uint32_u *)(v85 + 4) ^ 0x80000000);
            v90 = v84 - v89;
            v91 = v86 - *(float_u *)v83;
            v92 = as_f32(*(uint32_u *)v87 ^ 0x80000000);
            v93 = v92 * v90 - v91 * v88 + (v86 + *(float_u *)v83) * 0.5f;
            v94 = v2 + v82;
            *(float_u *)(v94 + 4) = v92 * v91 + v90 * v88 + (v89 + v84) * 0.5f;
            *(float_u *)v94 = v93;
            v42 = v42 - 1;
        } while (v42 != 0);
        v40 = v41 << 2;
    }
    if (v40 < v4) {
        v95 = v4 - v40;
        do {
            v96 = (uint64_t)(uint32_t)v5 << 3;
            v97 = a4 + v96;
            v98 = *(float_u *)(v97 + 4);
            v99 = a4 + ((uint64_t)(a1 - (uint32_t)v5) << 3);
            v100 = *(float_u *)v99;
            v101 = v1 + v96;
            v102 = *(float_u *)(v101 + 4);
            v103 = as_f32(*(uint32_u *)(v99 + 4) ^ 0x80000000);
            v104 = v98 - v103;
            v105 = v100 - *(float_u *)v97;
            v106 = as_f32(*(uint32_u *)v101 ^ 0x80000000);
            v107 = v106 * v104 - v102 * v105 + (v100 + *(float_u *)v97) * 0.5f;
            v108 = v2 + v96;
            *(float_u *)(v108 + 4) = v106 * v105 + v102 * v104 + (v98 + v103) * 0.5f;
            *(float_u *)v108 = v107;
            v5 = (uint32_t)v5 + 1;
            v95 = v95 - 1;
        } while (v95 != 0);
    }
    return;
}
