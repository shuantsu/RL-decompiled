/* sub_1417b2d50 @ 0x1417b2d50
 * 1984 bytes, 35 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417b2d50(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417b2d50 sub_1417b2d50 (1984 bytes)
// likely: that there is no result (heuristic)
void sub_1417b2d50(int32_t a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v12, *v14, *v17, *v22, *v37, *v42, *v47, *v52, *v57, *v65,
        *v70, *v71, *v73, *v83, *v88, *v89;
    uint64_t v3, v7, v11, v16;
    float v10, v13, v15, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v38, v39, v40, v41, v43, v44, v45, v46, v48, v49, v50, v51, v53, v54, v55, v56, v58,
        v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v72, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v84, v85, v86, v87, v90;
    uint8_t local_88[16];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (int64_t)a2 << 2;
    v4 = v2 + v3;
    v5 = a4 + v3;
    v6 = (void *)a5;
    v7 = (int64_t)a3 << 2;
    v8 = v2 + v7;
    v9 = a4 + v7;
    v10 = *(float_u *)v8 + *(float_u *)v9;
    v11 = (int64_t)a1 << 2;
    v12 = v1 + v11;
    v13 = *(float_u *)v12;
    v14 = v6 + v11;
    v15 = *(float_u *)v14;
    v16 = (uint64_t)local_88 + v3;
    *(float_u *)v16 = *(float_u *)v4 + *(float_u *)v5;
    v17 = v6 + v3;
    v18 = *(float_u *)v17;
    *(float_u *)(local_88 + v7) = v10;
    v19 = *(float_u *)v16;
    v20 = v15 * v10;
    if (!(v19 * v15 >= v18 * v13)) {
        v21 = *(float_u *)(v6 + v7);
        v22 = (void *)a9;
        if (!(v20 >= v21 * v13)) {
            v23 = v21 * v21;
            v24 = v10 * v21;
            v25 = v15 * v15;
            v26 = v15 * v13;
            v27 = v23 + v25;
            v28 = v13 * v13;
            v29 = v19 * v27 - (v24 + v26) * v18;
            if (!(v29 >= 0.0f)) {
                v30 = v18 * v18 + v25;
                v31 = v19 * v18 + v26;
                v32 = v19 * v19 + v28;
                v33 = v23 + v30;
                v34 = v10 * v30 - v31 * v21;
                if (!(v34 >= 0.0f)) {
                    v35 = v31 + v24;
                    v36 = as_f32((uint32_t)((uint128_t)as_u32(v35 / v33) ^ 0x80000000));
                    *(float_u *)v22 = v32 + v10 * v10 + v36 * v35 + *(float_u *)v22;
                    v37 = (void *)a8;
                    if (v37 == NULL) {
                        return;
                    }
                    *(float_u *)v37 = v36;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(uint32_u *)v5 = (uint128_t)*(uint32_u *)v4 ^ 0x80000000;
                    v38 = as_f32(*(uint32_u *)v8 ^ 0x80000000);
                } else {
                    if (v34 > (v30 + v30) * *(float_u *)v8) {
                        v39 = *(float_u *)(v1 + v7);
                        v40 = v39 * v21 + v31;
                        v41 = as_f32((uint32_t)((uint128_t)as_u32(v40 / v33) ^ 0x80000000));
                        *(float_u *)v22 = v32 + v39 * v39 + v41 * v40 + *(float_u *)v22;
                        v42 = (void *)a8;
                        if (v42 == NULL) {
                            return;
                        }
                        *(float_u *)v42 = v41;
                        *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                        *(uint32_u *)v5 = (uint128_t)*(uint32_u *)v4 ^ 0x80000000;
                        *(uint32_u *)v9 = *(uint32_u *)v8;
                        return;
                    }
                    v43 = v34 / v30;
                    v44 = v10 - v43;
                    v45 = v31 + v21 * v44;
                    v46 = as_f32((uint32_t)((uint128_t)as_u32(v45 / v33) ^ 0x80000000));
                    *(float_u *)v22 = v32 + v44 * v44 + v46 * v45 + *(float_u *)v22;
                    v47 = (void *)a8;
                    if (v47 == NULL) {
                        return;
                    }
                    *(float_u *)v47 = v46;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(uint32_u *)v5 = (uint128_t)*(uint32_u *)v4 ^ 0x80000000;
                    v38 = v43 - *(float_u *)v8;
                }
                *(float_u *)v9 = v38;
            } else {
                v48 = v10 * v10;
                if (v29 > (v27 + v27) * *(float_u *)v4) {
                    v49 = *(float_u *)(v1 + v3);
                    v50 = v49 * v18 + v26 + v24;
                    v51 = as_f32((uint32_t)((uint128_t)as_u32(v50 / (v18 * v18 + v27)) ^ 0x80000000));
                    *(float_u *)v22 = v49 * v49 + v28 + v48 + v51 * v50 + *(float_u *)v22;
                    v52 = (void *)a8;
                    if (v52 != NULL) {
                        *(float_u *)v52 = v51;
                        *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                        *(uint32_u *)v5 = *(uint32_u *)v4;
                        *(uint32_u *)v9 = (uint128_t)*(uint32_u *)v8 ^ 0x80000000;
                    }
                } else {
                    v53 = v29 / v27;
                    v54 = v19 - v53;
                    v55 = v18 * v54 + v26 + v24;
                    v56 = as_f32((uint32_t)((uint128_t)as_u32(v55 / (v18 * v18 + v27)) ^ 0x80000000));
                    *(float_u *)v22 = v28 + v54 * v54 + v48 + v56 * v55 + *(float_u *)v22;
                    v57 = (void *)a8;
                    if (v57 != NULL) {
                        *(float_u *)v57 = v56;
                        *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                        *(float_u *)v5 = v53 - *(float_u *)v4;
                        *(uint32_u *)v9 = (uint128_t)*(uint32_u *)v8 ^ 0x80000000;
                    }
                }
            }
        } else {
            v58 = v15 * v15 + v18 * v18;
            v59 = v19 * v18 + v15 * v13;
            v60 = v19 * v19 + v13 * v13;
            v61 = v10 * v58 - v59 * v21;
            if (v61 > (v58 + v58) * *(float_u *)v8) {
                v62 = *(float_u *)(v1 + v7);
                v63 = v62 * v21 + v59;
                v64 = as_f32((uint32_t)((uint128_t)as_u32(v63 / (v21 * v21 + v58)) ^ 0x80000000));
                *(float_u *)v22 = v60 + v62 * v62 + v64 * v63 + *(float_u *)v22;
                v65 = (void *)a8;
                if (v65 != NULL) {
                    *(float_u *)v65 = v64;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(uint32_u *)v5 = (uint128_t)*(uint32_u *)v4 ^ 0x80000000;
                    *(uint32_u *)v9 = *(uint32_u *)v8;
                }
            } else {
                v66 = v61 / v58;
                v67 = v10 - v66;
                v68 = v59 + v21 * v67;
                v69 = as_f32((uint32_t)((uint128_t)as_u32(v68 / (v21 * v21 + v58)) ^ 0x80000000));
                *(float_u *)v22 = v60 + v67 * v67 + v69 * v68 + *(float_u *)v22;
                v70 = (void *)a8;
                if (v70 != NULL) {
                    *(float_u *)v70 = v69;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(uint32_u *)v5 = (uint128_t)*(uint32_u *)v4 ^ 0x80000000;
                    *(float_u *)v9 = v66 - *(float_u *)v8;
                }
            }
        }
    } else {
        v71 = v6 + v7;
        v72 = *(float_u *)v71;
        if (!(v20 >= v72 * v13)) {
            v73 = (void *)a9;
            v74 = v10 * v72;
            v75 = v15 * v15 + v72 * v72;
            v76 = v15 * v13;
            v77 = v13 * v13;
            v78 = v10 * v10;
            v79 = v19 * v75 - (v74 + v76) * v18;
            if (v79 > (v75 + v75) * *(float_u *)v4) {
                v80 = *(float_u *)(v1 + v3);
                v81 = v18 * v80 + v76 + v74;
                v82 = as_f32((uint32_t)((uint128_t)as_u32(v81 / (v18 * v18 + v75)) ^ 0x80000000));
                *(float_u *)v73 = v80 * v80 + v77 + v78 + v82 * v81 + *(float_u *)v73;
                v83 = (void *)a8;
                if (v83 != NULL) {
                    *(float_u *)v83 = v82;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(uint32_u *)v5 = *(uint32_u *)v4;
                    *(uint32_u *)v9 = (uint128_t)*(uint32_u *)v8 ^ 0x80000000;
                }
            } else {
                v84 = v79 / v75;
                v85 = v19 - v84;
                v86 = v18 * v85 + v76 + v74;
                v87 = as_f32((uint32_t)((uint128_t)as_u32(v86 / (v18 * v18 + v75)) ^ 0x80000000));
                *(float_u *)v73 = v77 + v85 * v85 + v78 + v87 * v86 + *(float_u *)v73;
                v88 = (void *)a8;
                if (v88 != NULL) {
                    *(float_u *)v88 = v87;
                    *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                    *(float_u *)v5 = v84 - *(float_u *)v4;
                    *(uint32_u *)v9 = (uint128_t)*(uint32_u *)v8 ^ 0x80000000;
                }
            }
        } else {
            v89 = (void *)a8;
            if (v89 != NULL) {
                *(uint32_u *)(a4 + v11) = *(uint32_u *)(v2 + v11);
                v90 = 1.0f / *(float_u *)v14;
                *(float_u *)v5 = *(float_u *)v5 - *(float_u *)v17 * *(float_u *)v12 * v90;
                *(float_u *)v9 = *(float_u *)v9 - *(float_u *)v71 * *(float_u *)v12 * v90;
                *(uint32_u *)v89 = as_u32(v90 * *(float_u *)v12) ^ 0x80000000;
            }
        }
    }
    return;
}
