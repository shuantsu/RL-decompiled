/* sub_1411183c0 @ 0x1411183c0
 * 1797 bytes, 34 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111845b tanf (import)
 *   0x1411184d9 tanf (import)
 *   0x141118554 sub_14170a520
 *   0x1411185b9 sub_14170a520
 *   0x1411186c2 sub_14170a520
 *   0x141118821 sub_14170a520
 *   0x1411188d7 cosf (import)
 *   0x141118983 sinf (import)
 *   0x1411189fb sub_14170a520
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 50 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411183c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411183c0 sub_1411183c0 (1797 bytes)
// likely: that there is no result (heuristic)
void sub_1411183c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint128_t xmm2; // = xmm2 at entry
    void *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v19, v20, v22, v24, v25, v26, v27, v28,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    uint32_t v4, v21, v29, v43;
    uint128_t v13, v15, v16, v18, v23, v31, v45, v54, v56;

    v1 = (void *)a5;
    v2 = as_f32(a9);
    v3 = as_f32(a10);
    v4 = a6;
    v5 = as_f32(a7);
    v6 = f32_min_x86(v5 * 0.45f, as_f32(a8));
    if (v4 != 3) {
        if (v4 != 4) {
            if (v4 != 5) {
                if (v4 != 6) {
                    if (v4 != 0) {
                        if (v4 != 2) {
                            if (v4 != 1) {
                                if (v4 != 7) {
                                    v7 = 0.0f;
                                    v8 = 0.0f;
                                    v9 = 0.0f;
                                    v10 = 0.0f;
                                    v11 = 0.0f;
                                    v12 = 0.0f;
                                } else {
                                    v13 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                                    v9 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 0, 4, 4)) * -2.0f;
                                    v14 = as_f32((uint32_t)v13) * (0.5f / v3);
                                    v8 = 1.0f - v14;
                                    v7 = v14 + 1.0f;
                                    v10 = v8;
                                    v11 = v7;
                                    v12 = v9;
                                }
                            } else {
                                v15 = (uint128_t)as_u32(v6 * 6.2831855f / v5);
                                v16 = cosf(v15, v5) /* likely */;
                                v17 = v2 * 0.025f;
                                if (!(v17 >= -37.0f) || v17 > 37.0f) {
                                    v18 = (uint128_t)as_u32(v17);
                                    v19 = 0.0f;
                                } else if (f32_lessgreater(v17, 0.0f)) {
                                    v20 = v17 * 27866352.0f + 1065353200.0f;
                                    v21 = f32_to_i64_trunc(v20);
                                    v22 = as_f32((v21 & 0x7fffff) + 0x3f800000);
                                    v18 = (uint128_t)as_u32(v20);
                                    v19 = ((v22 * 0.32518977f + 0.020805772f) * v22 + 0.65304345f) * as_f32(v21 & 0xff800000);
                                } else {
                                    v18 = (uint128_t)as_u32(v17);
                                    v19 = 1.0f;
                                }
                                v23 = sinf(v15, v18) /* likely */;
                                v9 = as_f32((uint32_t)v16) * -2.0f;
                                v24 = as_f32((uint32_t)v23) * (0.5f / v3);
                                v25 = v24 * v19;
                                v26 = v24 / v19;
                                v7 = v26 + 1.0f;
                                v8 = v25 + 1.0f;
                                v10 = 1.0f - v26;
                                v11 = 1.0f - v25;
                                v12 = v9;
                            }
                        } else {
                            v27 = v2 * 0.025f;
                            if (!(v27 >= -37.0f) || v27 > 37.0f) {
                                v28 = 0.0f;
                            } else if (f32_lessgreater(v27, 0.0f)) {
                                v29 = f32_to_i64_trunc(v27 * 27866352.0f + 1065353200.0f);
                                v30 = as_f32((v29 & 0x7fffff) + 0x3f800000);
                                v28 = ((v30 * 0.32518977f + 0.020805772f) * v30 + 0.65304345f) * as_f32(v29 & 0xff800000);
                            } else {
                                v28 = 1.0f;
                            }
                            v31 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                            v32 = v28 - 1.0f;
                            v33 = v28 + 1.0f;
                            v34 = as_f32((uint32_t)v31) * f32_sqrt(v28) * 1.4142135f;
                            v35 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 0, 4, 4));
                            v36 = v32 * v35;
                            v37 = v33 * v35;
                            v38 = v33 + v36;
                            v39 = v33 - v36;
                            v40 = v32 - v37;
                            v9 = (v32 + v37) * v28 * -2.0f;
                            v7 = v39 + v34;
                            v8 = (v38 + v34) * v28;
                            v10 = v39 - v34;
                            v11 = (v38 - v34) * v28;
                            v12 = v40 + v40;
                        }
                    } else {
                        v41 = v2 * 0.025f;
                        if (!(v41 >= -37.0f) || v41 > 37.0f) {
                            v42 = 0.0f;
                        } else if (f32_lessgreater(v41, 0.0f)) {
                            v43 = f32_to_i64_trunc(v41 * 27866352.0f + 1065353200.0f);
                            v44 = as_f32((v43 & 0x7fffff) + 0x3f800000);
                            v42 = ((v44 * 0.32518977f + 0.020805772f) * v44 + 0.65304345f) * as_f32(v43 & 0xff800000);
                        } else {
                            v42 = 1.0f;
                        }
                        v45 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                        v46 = v42 - 1.0f;
                        v47 = v42 + 1.0f;
                        v48 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 0, 4, 4));
                        v49 = v46 * v48;
                        v50 = as_f32((uint32_t)v45) * f32_sqrt(v42) * 1.4142135f;
                        v51 = v47 * v48;
                        v52 = v47 - v49;
                        v53 = v47 + v49;
                        v7 = v53 + v50;
                        v8 = (v52 + v50) * v42;
                        v9 = (v42 + v42) * (v46 - v51);
                        v10 = v53 - v50;
                        v11 = (v52 - v50) * v42;
                        v12 = v46 * -2.0f - (v51 + v51);
                    }
                } else {
                    v54 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                    v55 = as_f32((uint32_t)v54) * (0.5f / v3);
                    v9 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 0, 4, 4)) * -2.0f;
                    v7 = v55 + 1.0f;
                    v8 = 1.0f;
                    v10 = 1.0f - v55;
                    v11 = 1.0f;
                    v12 = v9;
                }
            } else {
                v56 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                v8 = as_f32((uint32_t)v56) * (0.5f / v3);
                v7 = v8 + 1.0f;
                v9 = 0.0f;
                v10 = 1.0f - v8;
                v11 = as_f32(as_u32(v8) ^ 0x80000000);
                v12 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 0, 4, 4)) * -2.0f;
            }
        } else {
            v57 = as_f32((uint32_t)tanf(v6 * 3.1415927f / v5, v5) /* likely */);
            v58 = v57 * v57;
            v59 = v57 * 1.4142135f / v3;
            v60 = v58 + 1.0f;
            v8 = 1.0f / (v59 + v60);
            v9 = v8 * -2.0f;
            v7 = 1.0f;
            v10 = (v60 - v59) * v8;
            v11 = v8;
            v12 = (1.0f - v58) * v9;
        }
    } else {
        v61 = 1.0f / as_f32((uint32_t)tanf(v6 * 3.1415927f / v5, v5) /* likely */);
        v62 = v61 * v61;
        v63 = v62 + 1.0f;
        v64 = v61 * 1.4142135f / v3;
        v8 = 1.0f / (v63 + v64);
        v9 = v8 + v8;
        v7 = 1.0f;
        v10 = (v63 - v64) * v8;
        v11 = v8;
        v12 = (1.0f - v62) * v9;
    }
    v65 = 1.0f / v7;
    *(float_u *)a1 = v65 * v8;
    *(float_u *)a2 = v65 * v9;
    *(float_u *)a3 = v65 * v11;
    *(float_u *)a4 = v65 * v12;
    *(float_u *)v1 = v65 * v10;
    return;
}
