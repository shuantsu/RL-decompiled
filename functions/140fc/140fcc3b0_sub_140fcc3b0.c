/* sub_140fcc3b0 @ 0x140fcc3b0
 * 838 bytes, 52 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fcc3b0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2}; writes {rax}; preserves {xmm0, xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcc3b0 sub_140fcc3b0 (838 bytes)
// likely: that there is no result (heuristic)
void sub_140fcc3b0(float a1, float a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v11, *v15, *v19, *v23, *v27, *v32, *v36, *v40, *v44, *v48, *v52, *v59, *v63,
        *v67;
    uint64_t v3, v4, v6, v10, v14, v18, v22, v26, v31, v35, v39, v43, v47, v51, v58, v62, v66;
    uint32_t v5, v30, v55, v56, v57;
    float v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v33, v34, v37, v38, v41, v42, v45,
        v46, v49, v50, v53, v54, v60, v61, v64, v65, v68, v69;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if ((uint32_t)a4 < 4) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 * 3;
            v6 = (uint64_t)v5 << 2;
            v7 = v1 + v6;
            v8 = (as_f32(*(uint32_u *)v7 & 0x7fffffff) + 1.0f) * a1 + *(float_u *)v7;
            if (v8 >= -1.0f) {
                v9 = f32_min_x86(v8, 1.0f);
            } else {
                v9 = -1.0f;
            }
            *(float_u *)(v2 + v6) = v9;
            v10 = (uint64_t)(v5 + 1) << 2;
            v11 = v1 + v10;
            v12 = (as_f32(*(uint32_u *)v11 & 0x7fffffff) + 1.0f) * a2 + *(float_u *)v11;
            if (v12 >= -1.0f) {
                v13 = f32_min_x86(v12, 1.0f);
            } else {
                v13 = -1.0f;
            }
            *(float_u *)(v2 + v10) = v13;
            v14 = (uint64_t)(v5 + 2) << 2;
            v15 = v1 + v14;
            v16 = (as_f32(*(uint32_u *)v15 & 0x7fffffff) + 1.0f) * a3 + *(float_u *)v15;
            if (v16 >= -1.0f) {
                v17 = f32_min_x86(v16, 1.0f);
            } else {
                v17 = -1.0f;
            }
            *(float_u *)(v2 + v14) = v17;
            v18 = (uint64_t)(v5 + 3) << 2;
            v19 = v1 + v18;
            v20 = (as_f32(*(uint32_u *)v19 & 0x7fffffff) + 1.0f) * a1 + *(float_u *)v19;
            if (v20 >= -1.0f) {
                v21 = f32_min_x86(v20, 1.0f);
            } else {
                v21 = -1.0f;
            }
            *(float_u *)(v2 + v18) = v21;
            v22 = (uint64_t)(v5 + 4) << 2;
            v23 = v1 + v22;
            v24 = (as_f32(*(uint32_u *)v23 & 0x7fffffff) + 1.0f) * a2 + *(float_u *)v23;
            if (v24 >= -1.0f) {
                v25 = f32_min_x86(v24, 1.0f);
            } else {
                v25 = -1.0f;
            }
            *(float_u *)(v2 + v22) = v25;
            v26 = (uint64_t)(v5 + 5) << 2;
            v27 = v1 + v26;
            v28 = (as_f32(*(uint32_u *)v27 & 0x7fffffff) + 1.0f) * a3 + *(float_u *)v27;
            if (v28 >= -1.0f) {
                v29 = f32_min_x86(v28, 1.0f);
            } else {
                v29 = -1.0f;
            }
            *(float_u *)(v2 + v26) = v29;
            v30 = v4 + 3;
            v31 = (uint64_t)((v30 - 1) * 3) << 2;
            v32 = v1 + v31;
            v33 = (as_f32(*(uint32_u *)v32 & 0x7fffffff) + 1.0f) * a1 + *(float_u *)v32;
            if (v33 >= -1.0f) {
                v34 = f32_min_x86(v33, 1.0f);
            } else {
                v34 = -1.0f;
            }
            *(float_u *)(v2 + v31) = v34;
            v35 = (uint64_t)(v5 + 7) << 2;
            v36 = v1 + v35;
            v37 = (as_f32(*(uint32_u *)v36 & 0x7fffffff) + 1.0f) * a2 + *(float_u *)v36;
            if (v37 >= -1.0f) {
                v38 = f32_min_x86(v37, 1.0f);
            } else {
                v38 = -1.0f;
            }
            *(float_u *)(v2 + v35) = v38;
            v39 = (uint64_t)(v5 + 8) << 2;
            v40 = v1 + v39;
            v41 = (as_f32(*(uint32_u *)v40 & 0x7fffffff) + 1.0f) * a3 + *(float_u *)v40;
            if (v41 >= -1.0f) {
                v42 = f32_min_x86(v41, 1.0f);
            } else {
                v42 = -1.0f;
            }
            *(float_u *)(v2 + v39) = v42;
            v43 = (uint64_t)(v30 * 3) << 2;
            v44 = v1 + v43;
            v45 = (as_f32(*(uint32_u *)v44 & 0x7fffffff) + 1.0f) * a1 + *(float_u *)v44;
            if (v45 >= -1.0f) {
                v46 = f32_min_x86(v45, 1.0f);
            } else {
                v46 = -1.0f;
            }
            *(float_u *)(v2 + v43) = v46;
            v47 = (uint64_t)(v5 + 10) << 2;
            v48 = v1 + v47;
            v49 = (as_f32(*(uint32_u *)v48 & 0x7fffffff) + 1.0f) * a2 + *(float_u *)v48;
            if (v49 >= -1.0f) {
                v50 = f32_min_x86(v49, 1.0f);
            } else {
                v50 = -1.0f;
            }
            *(float_u *)(v2 + v47) = v50;
            v51 = (uint64_t)(v5 + 11) << 2;
            v52 = v1 + v51;
            v53 = (as_f32(*(uint32_u *)v52 & 0x7fffffff) + 1.0f) * a3 + *(float_u *)v52;
            if (v53 >= -1.0f) {
                v54 = f32_min_x86(v53, 1.0f);
            } else {
                v54 = -1.0f;
            }
            v55 = (uint32_t)v4 + 4;
            *(float_u *)(v2 + v51) = v54;
            v4 = v55;
        } while (v55 < (uint32_t)(a4 - 3));
        v3 = v55;
    }
    v56 = v3;
    while (v56 < (uint32_t)a4) {
        v57 = v3 * 3;
        v58 = (uint64_t)v57 << 2;
        v59 = v1 + v58;
        v60 = (as_f32(*(uint32_u *)v59 & 0x7fffffff) + 1.0f) * a1 + *(float_u *)v59;
        if (v60 >= -1.0f) {
            v61 = f32_min_x86(v60, 1.0f);
        } else {
            v61 = -1.0f;
        }
        *(float_u *)(v2 + v58) = v61;
        v62 = (uint64_t)(v57 + 1) << 2;
        v63 = v1 + v62;
        v64 = (as_f32(*(uint32_u *)v63 & 0x7fffffff) + 1.0f) * a2 + *(float_u *)v63;
        if (v64 >= -1.0f) {
            v65 = f32_min_x86(v64, 1.0f);
        } else {
            v65 = -1.0f;
        }
        *(float_u *)(v2 + v62) = v65;
        v66 = (uint64_t)(v57 + 2) << 2;
        v67 = v1 + v66;
        v68 = (as_f32(*(uint32_u *)v67 & 0x7fffffff) + 1.0f) * a3 + *(float_u *)v67;
        if (v68 >= -1.0f) {
            v69 = f32_min_x86(v68, 1.0f);
        } else {
            v69 = -1.0f;
        }
        v56 = (uint32_t)v3 + 1;
        *(float_u *)(v2 + v66) = v69;
        v3 = v56;
    }
    return;
}
