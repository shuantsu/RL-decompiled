/* sub_140fc69a0 @ 0x140fc69a0
 * 1076 bytes, 39 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc69a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc69a0 sub_140fc69a0 (1076 bytes)
// likely: that there is no result (heuristic)
void sub_140fc69a0(uint32_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v12;
    uint32_t v3, v7, v9, v45, v56, v58;
    void *v4, *v5, *v10, *v11, *v19, *v47, *v48;
    float v8, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v50, v51, v52, v53,
        v54, v55, v57;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = a4 - (uint64_t)a3;
    v3 = 0;
    v4 = a3;
    v5 = a2;
    do {
        if (a1 < 4) {
            v6 = 0;
            v7 = 0;
            v8 = 0.0f;
        } else {
            v9 = 0;
            v10 = a3 + 4;
            v11 = a2 + 8;
            v12 = 2;
            v8 = 0.0f;
            do {
                if (v3 == v9) {
                    v13 = 1.0f;
                } else {
                    v14 = *(float_u *)(v10 - 4);
                    v15 = *(float_u *)v4;
                    v16 = v14 + v14 + (v15 + v15);
                    v17 = as_f32(as_u32(v15 - v14) & 0x7fffffff);
                    v18 = (*(float_u *)(v11 - 8) * *(float_u *)v5 + *(float_u *)(v11 - 4) * *(float_u *)(v5 + 4) + (*(float_u *)v11 * *(float_u *)(v5 + 8) + (v16 - 1.0f))) / (v16 - (v17 + v17));
                    if (v18 >= 0.0f) {
                        v13 = f32_min_x86(v18, 1.0f);
                    } else {
                        v13 = 0.0f;
                    }
                }
                v19 = v10 + v2;
                v20 = *(float_u *)(v19 - 4);
                v21 = v8 + v20 * *(float_u *)(v10 - 4) * (v20 * v13);
                if (v3 == (uint32_t)(v12 - 1)) {
                    v22 = 1.0f;
                } else {
                    v23 = *(float_u *)v10;
                    v24 = *(float_u *)v4;
                    v25 = v23 + v23 + (v24 + v24);
                    v26 = as_f32(as_u32(v24 - v23) & 0x7fffffff);
                    v27 = (*(float_u *)(v11 + 4) * *(float_u *)v5 + *(float_u *)(v11 + 8) * *(float_u *)(v5 + 4) + (*(float_u *)(v11 + 12) * *(float_u *)(v5 + 8) + (v25 - 1.0f))) / (v25 - (v26 + v26));
                    if (v27 >= 0.0f) {
                        v22 = f32_min_x86(v27, 1.0f);
                    } else {
                        v22 = 0.0f;
                    }
                }
                v28 = *(float_u *)v19;
                v29 = v21 + v28 * v22 * (v28 * *(float_u *)v10);
                if (v3 == (uint32_t)v12) {
                    v30 = 1.0f;
                } else {
                    v31 = *(float_u *)(v10 + 4);
                    v32 = *(float_u *)v4;
                    v33 = v32 + v32 + (v31 + v31);
                    v34 = as_f32(as_u32(v32 - v31) & 0x7fffffff);
                    v35 = (*(float_u *)(v11 + 16) * *(float_u *)v5 + *(float_u *)(v11 + 20) * *(float_u *)(v5 + 4) + (*(float_u *)(v11 + 24) * *(float_u *)(v5 + 8) + (v33 - 1.0f))) / (v33 - (v34 + v34));
                    if (v35 >= 0.0f) {
                        v30 = f32_min_x86(v35, 1.0f);
                    } else {
                        v30 = 0.0f;
                    }
                }
                v36 = *(float_u *)(v19 + 4);
                v37 = v29 + v36 * *(float_u *)(v10 + 4) * (v36 * v30);
                if (v3 == (uint32_t)(v12 + 1)) {
                    v38 = 1.0f;
                } else {
                    v39 = *(float_u *)(v10 + 8);
                    v40 = *(float_u *)v4;
                    v41 = v39 + v39 + (v40 + v40);
                    v42 = as_f32(as_u32(v40 - v39) & 0x7fffffff);
                    v43 = (*(float_u *)(v11 + 28) * *(float_u *)v5 + *(float_u *)(v11 + 32) * *(float_u *)(v5 + 4) + (*(float_u *)(v11 + 36) * *(float_u *)(v5 + 8) + (v41 - 1.0f))) / (v41 - (v42 + v42));
                    if (v43 >= 0.0f) {
                        v38 = f32_min_x86(v43, 1.0f);
                    } else {
                        v38 = 0.0f;
                    }
                }
                v44 = *(float_u *)(v19 + 8);
                v45 = v9 + 4;
                v46 = v37 + v44 * v38 * (v44 * *(float_u *)(v10 + 8));
                v8 = v46;
                v9 = v45;
                v10 = v10 + 16;
                v11 = v11 + 48;
                v12 = (uint32_t)v12 + 4;
            } while (v9 < a1 - 3);
            if (v45 >= a1) goto continue_b35;
            v6 = (uint64_t)(((a1 - 4) >> 2) + 1) << 2;
            v7 = v45;
        }
        v47 = a3 + (v6 << 2);
        v48 = a2 + 8 + v6 * 12;
        do {
            if (v3 == v7) {
                v49 = 1.0f;
            } else {
                v50 = *(float_u *)v47;
                v51 = *(float_u *)v4;
                v52 = v50 + v50 + (v51 + v51);
                v53 = as_f32(as_u32(v51 - v50) & 0x7fffffff);
                v54 = (*(float_u *)(v48 - 8) * *(float_u *)v5 + *(float_u *)(v48 - 4) * *(float_u *)(v5 + 4) + (*(float_u *)v48 * *(float_u *)(v5 + 8) + (v52 - 1.0f))) / (v52 - (v53 + v53));
                if (v54 >= 0.0f) {
                    v49 = f32_min_x86(v54, 1.0f);
                } else {
                    v49 = 0.0f;
                }
            }
            v55 = *(float_u *)(v47 + v2);
            v56 = v7 + 1;
            v46 = v8 + v55 * *(float_u *)v47 * (v55 * v49);
            v7 = v56;
            v47 = v47 + 4;
            v48 = v48 + 12;
            v8 = v46;
        } while (v7 < a1);
    continue_b35:
        v57 = *(float_u *)(v4 + v2);
        v58 = v3 + 1;
        *(float_u *)(v4 + (v1 - (uint64_t)a3)) = v57 * *(float_u *)v4 * v57 / v46;
        v3 = v58;
        v4 = v4 + 4;
        v5 = v5 + 12;
    } while (v3 < a1);
    return;
}
