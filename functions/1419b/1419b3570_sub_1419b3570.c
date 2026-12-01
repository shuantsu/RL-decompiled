/* sub_1419b3570 @ 0x1419b3570
 * 1972 bytes, 33 blocks, 435 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419b3570(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b3570 sub_1419b3570 (1972 bytes)
// likely: that there is no result (heuristic)
void sub_1419b3570(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v5, *v6, *v8, *v10, *v13, *v14, *v16, *v19, *v24, *v40, *v45, *v50, *v55, *v60,
        *v68, *v73, *v74, *v84, *v89, *v90;
    uint64_t v4, v7, v12, v18;
    float v9, v11, v15, v17, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48, v49, v51, v52, v53, v54, v56, v57, v58,
        v59, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v87, v88, v91;
    uint8_t local_88[16];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (uint64_t)a2 << 2;
    v5 = v2 + v4;
    v6 = a4 + v4;
    v7 = (uint64_t)a1 << 2;
    v8 = v1 + v7;
    v9 = *(float_u *)v8;
    v10 = v3 + v7;
    v11 = *(float_u *)v10;
    v12 = (uint64_t)a3 << 2;
    v13 = v2 + v12;
    v14 = a4 + v12;
    v15 = *(float_u *)v13 + *(float_u *)v14;
    v16 = v3 + v4;
    v17 = *(float_u *)v16;
    v18 = (uint64_t)local_88 + v4;
    *(float_u *)v18 = *(float_u *)v5 + *(float_u *)v6;
    v19 = v3 + v12;
    v20 = *(float_u *)v19;
    *(float_u *)(local_88 + v12) = v15;
    v21 = *(float_u *)v18;
    v22 = v11 * v15;
    v23 = v20 * v9;
    if (!(v21 * v11 >= v17 * v9)) {
        v24 = (void *)a9;
        if (!(v22 >= v23)) {
            v25 = v11 * v11;
            v26 = v9 * v11;
            v27 = v20 * v20;
            v28 = v20 * v15;
            v29 = v9 * v9;
            v30 = v27 + v25;
            v31 = v21 * v30 - (v26 + v28) * v17;
            if (!(v31 >= 0.0f)) {
                v32 = v17 * v21;
                v33 = v17 * v17 + v25;
                v34 = v32 + v26;
                v35 = v29 + v21 * v21;
                v36 = v27 + v33;
                v37 = v15 * v33 - v34 * v20;
                if (!(v37 >= 0.0f)) {
                    v38 = v26 + v32 + v28;
                    v39 = as_f32((uint32_t)((uint128_t)as_u32(v38 / v36) ^ 0x80000000));
                    *(float_u *)v24 = v35 + v15 * v15 + v39 * v38 + *(float_u *)v24;
                    v40 = (void *)a8;
                    if (v40 == NULL) {
                        return;
                    }
                    *(float_u *)v40 = v39;
                    *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                    *(uint32_u *)v6 = (uint128_t)*(uint32_u *)v5 ^ 0x80000000;
                    v41 = as_f32(*(uint32_u *)v13 ^ 0x80000000);
                } else {
                    if (v37 > (v33 + v33) * *(float_u *)v13) {
                        v42 = *(float_u *)(v1 + v12);
                        v43 = v42 * v20 + v34;
                        v44 = as_f32((uint32_t)((uint128_t)as_u32(v43 / v36) ^ 0x80000000));
                        *(float_u *)v24 = v35 + v42 * v42 + v44 * v43 + *(float_u *)v24;
                        v45 = (void *)a8;
                        if (v45 == NULL) {
                            return;
                        }
                        *(float_u *)v45 = v44;
                        *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                        *(uint32_u *)v6 = (uint128_t)*(uint32_u *)v5 ^ 0x80000000;
                        *(uint32_u *)v14 = *(uint32_u *)v13;
                        return;
                    }
                    v46 = v37 / v33;
                    v47 = v15 - v46;
                    v48 = v20 * v47 + v34;
                    v49 = as_f32((uint32_t)((uint128_t)as_u32(v48 / v36) ^ 0x80000000));
                    *(float_u *)v24 = v35 + v47 * v47 + v49 * v48 + *(float_u *)v24;
                    v50 = (void *)a8;
                    if (v50 == NULL) {
                        return;
                    }
                    *(float_u *)v50 = v49;
                    *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                    *(uint32_u *)v6 = (uint128_t)*(uint32_u *)v5 ^ 0x80000000;
                    v41 = v46 - *(float_u *)v13;
                }
                *(float_u *)v14 = v41;
            } else {
                v51 = v15 * v15;
                if (v31 > (v30 + v30) * *(float_u *)v5) {
                    v52 = *(float_u *)(v1 + v4);
                    v53 = v52 * v17 + v26 + v28;
                    v54 = as_f32((uint32_t)((uint128_t)as_u32(v53 / (v17 * v17 + v30)) ^ 0x80000000));
                    *(float_u *)v24 = v29 + v52 * v52 + v51 + v54 * v53 + *(float_u *)v24;
                    v55 = (void *)a8;
                    if (v55 != NULL) {
                        *(float_u *)v55 = v54;
                        *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                        *(uint32_u *)v6 = *(uint32_u *)v5;
                        *(uint32_u *)v14 = (uint128_t)*(uint32_u *)v13 ^ 0x80000000;
                    }
                } else {
                    v56 = v31 / v30;
                    v57 = v21 - v56;
                    v58 = v17 * v57 + v26 + v28;
                    v59 = as_f32((uint32_t)((uint128_t)as_u32(v58 / (v17 * v17 + v30)) ^ 0x80000000));
                    *(float_u *)v24 = v29 + v57 * v57 + v51 + v59 * v58 + *(float_u *)v24;
                    v60 = (void *)a8;
                    if (v60 != NULL) {
                        *(float_u *)v60 = v59;
                        *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                        *(float_u *)v6 = v56 - *(float_u *)v5;
                        *(uint32_u *)v14 = (uint128_t)*(uint32_u *)v13 ^ 0x80000000;
                    }
                }
            }
        } else {
            v61 = v17 * v17 + v11 * v11;
            v62 = v17 * v21 + v9 * v11;
            v63 = v9 * v9 + v21 * v21;
            v64 = v15 * v61 - v62 * v20;
            if (v64 > (v61 + v61) * *(float_u *)v13) {
                v65 = *(float_u *)(v1 + v12);
                v66 = v65 * v20 + v62;
                v67 = as_f32((uint32_t)((uint128_t)as_u32(v66 / (v20 * v20 + v61)) ^ 0x80000000));
                *(float_u *)v24 = v63 + v65 * v65 + v67 * v66 + *(float_u *)v24;
                v68 = (void *)a8;
                if (v68 != NULL) {
                    *(float_u *)v68 = v67;
                    *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                    *(uint32_u *)v6 = (uint128_t)*(uint32_u *)v5 ^ 0x80000000;
                    *(uint32_u *)v14 = *(uint32_u *)v13;
                }
            } else {
                v69 = v64 / v61;
                v70 = v15 - v69;
                v71 = v20 * v70 + v62;
                v72 = as_f32((uint32_t)((uint128_t)as_u32(v71 / (v20 * v20 + v61)) ^ 0x80000000));
                *(float_u *)v24 = v63 + v70 * v70 + v72 * v71 + *(float_u *)v24;
                v73 = (void *)a8;
                if (v73 != NULL) {
                    *(float_u *)v73 = v72;
                    *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                    *(uint32_u *)v6 = (uint128_t)*(uint32_u *)v5 ^ 0x80000000;
                    *(float_u *)v14 = v69 - *(float_u *)v13;
                }
            }
        }
    } else if (!(v22 >= v23)) {
        v74 = (void *)a9;
        v75 = v9 * v11;
        v76 = v11 * v11 + v20 * v20;
        v77 = v20 * v15;
        v78 = v9 * v9;
        v79 = v15 * v15;
        v80 = v21 * v76 - (v75 + v77) * v17;
        if (v80 > (v76 + v76) * *(float_u *)v5) {
            v81 = *(float_u *)(v1 + v4);
            v82 = v17 * v81 + v75 + v77;
            v83 = as_f32((uint32_t)((uint128_t)as_u32(v82 / (v17 * v17 + v76)) ^ 0x80000000));
            *(float_u *)v74 = v78 + v81 * v81 + v79 + v83 * v82 + *(float_u *)v74;
            v84 = (void *)a8;
            if (v84 != NULL) {
                *(float_u *)v84 = v83;
                *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                *(uint32_u *)v6 = *(uint32_u *)v5;
                *(uint32_u *)v14 = (uint128_t)*(uint32_u *)v13 ^ 0x80000000;
            }
        } else {
            v85 = v80 / v76;
            v86 = v21 - v85;
            v87 = v17 * v86 + v75 + v77;
            v88 = as_f32((uint32_t)((uint128_t)as_u32(v87 / (v17 * v17 + v76)) ^ 0x80000000));
            *(float_u *)v74 = v78 + v86 * v86 + v79 + v88 * v87 + *(float_u *)v74;
            v89 = (void *)a8;
            if (v89 != NULL) {
                *(float_u *)v89 = v88;
                *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
                *(float_u *)v6 = v85 - *(float_u *)v5;
                *(uint32_u *)v14 = (uint128_t)*(uint32_u *)v13 ^ 0x80000000;
            }
        }
    } else {
        v90 = (void *)a8;
        if (v90 != NULL) {
            *(uint32_u *)(a4 + v7) = *(uint32_u *)(v2 + v7);
            v91 = 1.0f / *(float_u *)v10;
            *(float_u *)v6 = *(float_u *)v6 - *(float_u *)v16 * *(float_u *)v8 * v91;
            *(float_u *)v14 = *(float_u *)v14 - *(float_u *)v19 * *(float_u *)v8 * v91;
            *(uint32_u *)v90 = as_u32(v91 * *(float_u *)v8) ^ 0x80000000;
        }
    }
    return;
}
