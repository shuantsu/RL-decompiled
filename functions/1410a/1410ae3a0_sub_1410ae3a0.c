/* sub_1410ae3a0 @ 0x1410ae3a0
 * 2389 bytes, 46 blocks, 476 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ae43b tanf (import)
 *   0x1410ae4b1 tanf (import)
 *   0x1410ae522 sub_14170a520
 *   0x1410ae582 sub_14170a520
 *   0x1410ae681 sub_14170a520
 *   0x1410ae7da sub_14170a520
 *   0x1410ae947 sub_14170a520
 *   0x1410aea9a sub_14170a520
 *   0x1410aeb62 cosf (import)
 *   0x1410aec0d sinf (import)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 69 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410ae3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410ae3a0 sub_1410ae3a0 (2389 bytes)
// likely: that there is no result (heuristic)
void sub_1410ae3a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint128_t xmm2; // = xmm2 at entry
    void *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v20, v22, v23, v24, v25, v26, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v73,
        v74, v75, v76, v77, v78, v79, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint32_t v4, v19, v27, v42, v56, v70;
    uint128_t v13, v14, v16, v21, v29, v44, v58, v72, v81, v83;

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
                        if (v4 != 7) {
                            if (v4 != 2) {
                                if (v4 != 8) {
                                    if (v4 != 1) {
                                        v7 = 0.0f;
                                        v8 = 0.0f;
                                        v9 = 0.0f;
                                        v10 = 0.0f;
                                        v11 = 0.0f;
                                        v12 = 0.0f;
                                    } else {
                                        v13 = (uint128_t)as_u32(v6 * 6.2831855f / v5);
                                        v14 = cosf(v13, v5, a3, 0.0) /* likely */;
                                        v15 = v2 * 0.025f;
                                        if (!(v15 >= -37.0f) || v15 > 37.0f) {
                                            v16 = (uint128_t)as_u32(v15);
                                            v17 = 0.0f;
                                        } else if (f32_lessgreater(v15, 0.0f)) {
                                            v18 = v15 * 27866352.0f + 1065353200.0f;
                                            v19 = f32_to_i64_trunc(v18);
                                            v20 = as_f32((v19 & 0x7fffff) + 0x3f800000);
                                            v16 = (uint128_t)as_u32(v18);
                                            v17 = ((v20 * 0.32518977f + 0.020805772f) * v20 + 0.65304345f) * as_f32(v19 & 0xff800000);
                                        } else {
                                            v16 = (uint128_t)as_u32(v15);
                                            v17 = 1.0f;
                                        }
                                        v21 = sinf(v13, v16) /* likely */;
                                        v9 = as_f32((uint32_t)v14) * -2.0f;
                                        v22 = as_f32((uint32_t)v21) * (0.5f / v3);
                                        v23 = v22 * v17;
                                        v24 = v22 / v17;
                                        v8 = v23 + 1.0f;
                                        v10 = 1.0f - v24;
                                        v11 = 1.0f - v23;
                                        v12 = v9;
                                        v7 = v24 + 1.0f;
                                    }
                                } else {
                                    v25 = v2 * 0.025f;
                                    if (!(v25 >= -37.0f) || v25 > 37.0f) {
                                        v26 = 0.0f;
                                    } else if (f32_lessgreater(v25, 0.0f)) {
                                        v27 = f32_to_i64_trunc(v25 * 27866352.0f + 1065353200.0f);
                                        v28 = as_f32((v27 & 0x7fffff) + 0x3f800000);
                                        v26 = ((v28 * 0.32518977f + 0.020805772f) * v28 + 0.65304345f) * as_f32(v27 & 0xff800000);
                                    } else {
                                        v26 = 1.0f;
                                    }
                                    v29 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                                    v30 = v26 - 1.0f;
                                    v31 = f32_sqrt(v26);
                                    v32 = v26 + 1.0f;
                                    v33 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 0, 4, 4));
                                    v34 = v33 * v30;
                                    v35 = v33 * v32;
                                    v36 = v34 + v32;
                                    v37 = as_f32((uint32_t)v29) * (0.5f / v3) * (v31 + v31);
                                    v38 = v32 - v34;
                                    v39 = v30 - v35;
                                    v7 = v37 + v38;
                                    v8 = (v37 + v36) * v26;
                                    v9 = (v35 + v30) * v26 * -2.0f;
                                    v10 = v38 - v37;
                                    v11 = (v36 - v37) * v26;
                                    v12 = v39 + v39;
                                }
                            } else {
                                v40 = v2 * 0.025f;
                                if (!(v40 >= -37.0f) || v40 > 37.0f) {
                                    v41 = 0.0f;
                                } else if (f32_lessgreater(v40, 0.0f)) {
                                    v42 = f32_to_i64_trunc(v40 * 27866352.0f + 1065353200.0f);
                                    v43 = as_f32((v42 & 0x7fffff) + 0x3f800000);
                                    v41 = ((v43 * 0.32518977f + 0.020805772f) * v43 + 0.65304345f) * as_f32(v42 & 0xff800000);
                                } else {
                                    v41 = 1.0f;
                                }
                                v44 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                                v45 = v41 - 1.0f;
                                v46 = v41 + 1.0f;
                                v47 = as_f32((uint32_t)v44) * f32_sqrt(v41) * 1.4142135f;
                                v48 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 0, 4, 4));
                                v49 = v48 * v45;
                                v50 = v48 * v46;
                                v51 = v49 + v46;
                                v52 = v46 - v49;
                                v53 = v45 - v50;
                                v7 = v47 + v52;
                                v8 = (v47 + v51) * v41;
                                v9 = (v50 + v45) * v41 * -2.0f;
                                v10 = v52 - v47;
                                v11 = (v51 - v47) * v41;
                                v12 = v53 + v53;
                            }
                        } else {
                            v54 = v2 * 0.025f;
                            if (!(v54 >= -37.0f) || v54 > 37.0f) {
                                v55 = 0.0f;
                            } else if (f32_lessgreater(v54, 0.0f)) {
                                v56 = f32_to_i64_trunc(v54 * 27866352.0f + 1065353200.0f);
                                v57 = as_f32((v56 & 0x7fffff) + 0x3f800000);
                                v55 = ((v57 * 0.32518977f + 0.020805772f) * v57 + 0.65304345f) * as_f32(v56 & 0xff800000);
                            } else {
                                v55 = 1.0f;
                            }
                            v58 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                            v59 = v55 - 1.0f;
                            v60 = v55 + 1.0f;
                            v61 = f32_sqrt(v55);
                            v62 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 0, 4, 4));
                            v63 = v62 * v59;
                            v64 = v60 - v63;
                            v65 = as_f32((uint32_t)v58) * (0.5f / v3) * (v61 + v61);
                            v66 = v62 * v60;
                            v67 = v63 + v60;
                            v7 = v65 + v67;
                            v8 = (v65 + v64) * v55;
                            v9 = (v55 + v55) * (v59 - v66);
                            v10 = v67 - v65;
                            v11 = (v64 - v65) * v55;
                            v12 = v59 * -2.0f - (v66 + v66);
                        }
                    } else {
                        v68 = v2 * 0.025f;
                        if (!(v68 >= -37.0f) || v68 > 37.0f) {
                            v69 = 0.0f;
                        } else if (f32_lessgreater(v68, 0.0f)) {
                            v70 = f32_to_i64_trunc(v68 * 27866352.0f + 1065353200.0f);
                            v71 = as_f32((v70 & 0x7fffff) + 0x3f800000);
                            v69 = ((v71 * 0.32518977f + 0.020805772f) * v71 + 0.65304345f) * as_f32(v70 & 0xff800000);
                        } else {
                            v69 = 1.0f;
                        }
                        v72 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                        v73 = v69 - 1.0f;
                        v74 = v69 + 1.0f;
                        v75 = as_f32((uint32_t)v72) * f32_sqrt(v69) * 1.4142135f;
                        v76 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 0, 4, 4));
                        v77 = v76 * v73;
                        v78 = v74 - v77;
                        v79 = v76 * v74;
                        v80 = v77 + v74;
                        v7 = v75 + v80;
                        v8 = (v75 + v78) * v69;
                        v9 = (v73 - v79) * (v69 + v69);
                        v10 = v80 - v75;
                        v11 = (v78 - v75) * v69;
                        v12 = v73 * -2.0f - (v79 + v79);
                    }
                } else {
                    v81 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                    v9 = as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 0, 4, 4)) * -2.0f;
                    v82 = as_f32((uint32_t)v81) * (0.5f / v3);
                    v8 = 1.0f;
                    v10 = 1.0f - v82;
                    v11 = 1.0f;
                    v12 = v9;
                    v7 = v82 + 1.0f;
                }
            } else {
                v83 = sub_14170a520(v6 * 6.2831855f / v5, __noarg, xmm2, /*out rbx*/ &a4, /*out rsi*/ &a2);
                v84 = as_f32((uint32_t)v83) * (0.5f / v3);
                v8 = v84;
                v9 = 0.0f;
                v10 = 1.0f - v84;
                v11 = as_f32(as_u32(v84) ^ 0x80000000);
                v12 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 0, 4, 4)) * -2.0f;
                v7 = v84 + 1.0f;
            }
        } else {
            v85 = as_f32((uint32_t)tanf(v6 * 3.1415927f / v5, v5, a3, 0.0) /* likely */);
            v86 = v85 * 1.4142135f;
            v87 = v85 * v85;
            v88 = v87 + 1.0f;
            v8 = 1.0f / (v86 + v88);
            v9 = v8 * -2.0f;
            v7 = 1.0f;
            v10 = (v88 - v86) * v8;
            v11 = v8;
            v12 = (1.0f - v87) * v9;
        }
    } else {
        v89 = 1.0f / as_f32((uint32_t)tanf(v6 * 3.1415927f / v5, v5, a3, 0.0) /* likely */);
        v90 = v89 * v89;
        v91 = v89 * 1.4142135f;
        v92 = v90 + 1.0f;
        v8 = 1.0f / (v92 + v91);
        v9 = v8 + v8;
        v7 = 1.0f;
        v10 = (v92 - v91) * v8;
        v11 = v8;
        v12 = (1.0f - v90) * v9;
    }
    v93 = 1.0f / v7;
    *(float_u *)a1 = v93 * v8;
    *(float_u *)a2 = v93 * v9;
    *(float_u *)a3 = v93 * v11;
    *(float_u *)a4 = v93 * v12;
    *(float_u *)v1 = v93 * v10;
    return;
}
