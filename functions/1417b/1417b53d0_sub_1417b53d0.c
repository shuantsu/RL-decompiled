/* sub_1417b53d0 @ 0x1417b53d0
 * 1781 bytes, 66 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b542b sub_1417b1460
 *   0x1417b5438 sub_1417b1460
 *   0x1417b5448 sub_141771df0
 * structure: 35 ifs, 0 switches, 0 loops, 16 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b53d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417b53d0 sub_1417b53d0 (1781 bytes)
// likely: the result (heuristic)
float sub_1417b53d0(struct s_141771df0_0 *a1, struct s_141771df0_2 *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    uint128_t v29;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    sub_1417b1460(a1, &local_c8);
    sub_1417b1460(a2, &local_d8);
    sub_141771df0(a1, &local_b8, a2);
    v1 = as_f32(local_c8);
    v2 = as_f32(local_c4);
    v3 = as_f32(local_c0);
    v4 = as_f32(local_d8);
    v5 = as_f32(local_d4);
    v6 = as_f32(local_d0);
    v7 = as_f32(local_b8);
    v8 = as_f32(local_b4);
    v9 = v1 * v1 + v2 * v2 + v3 * v3;
    v10 = v4 * v1 + v5 * v2 + v6 * v3;
    v11 = as_f32(local_b0);
    v12 = v4 * v4 + v5 * v5 + v6 * v6;
    v13 = as_f32(as_u32(v10) ^ 0x80000000);
    v14 = v7 * v1 + v8 * v2 + v11 * v3;
    v15 = v7 * v7 + v8 * v8 + v11 * v11;
    v16 = as_f32(as_u32(v12 * v9 - v13 * v13) & 0x7fffffff);
    if (!(v16 >= 0.01f)) {
        if (!(v13 > 0.0f)) {
            if (!(as_f32(as_u32(v14) ^ 0x80000000) >= v9)) {
                if (!(v14 > 0.0f)) {
                    v17 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v9) ^ 0x80000000));
                    v18 = v17 * v14;
                    v19 = v17;
                    v20 = 0.0f;
                    v21 = 0.0f;
                } else {
                    v22 = as_f32((uint32_t)((uint128_t)as_u32(v7 * v4 + v8 * v5 + v11 * as_f32(local_d0)) ^ 0x80000000));
                    v23 = v22 + v22;
                    if (v14 >= v10) {
                        v24 = v23;
                        v19 = 0.0f;
                        v21 = 0.0f;
                        v18 = v24 + v12;
                        v20 = 1.0f;
                    } else {
                        v20 = as_f32(as_u32(v14 / v13) ^ 0x80000000);
                        v18 = (v23 + v20 * v12) * v20;
                        v19 = 0.0f;
                        v21 = 0.0f;
                    }
                }
            } else {
                v20 = 0.0f;
                v19 = 1.0f;
                v18 = v14 + v14 + v9;
                v21 = v20;
            }
        } else {
            if (v14 >= 0.0f) {
                v19 = 0.0f;
                v20 = 0.0f;
                v25 = v15;
                v21 = 0.0f;
                goto L_b61;
            }
            if (as_f32(as_u32(v14) ^ 0x80000000) > v9) {
                v26 = v14 + v9;
                v27 = as_f32((uint32_t)((uint128_t)as_u32(v7 * v4 + v8 * v5 + v11 * as_f32(local_d0)) ^ 0x80000000));
                if (!(as_f32(as_u32(v26) ^ 0x80000000) >= v13)) {
                    v20 = as_f32(as_u32(v26 / v13) ^ 0x80000000);
                    v19 = 1.0f;
                    v25 = (v27 + v27 + (v13 + v13) + v20 * v12) * v20 + (v14 + v14 + v9 + v15);
                    v21 = 0.0f;
                    goto L_b61;
                }
                v19 = 1.0f;
                v20 = 1.0f;
                v25 = v14 + v14 + (v13 + v13) + (v27 + v27) + (v12 + v9 + v15);
                v21 = 0.0f;
                goto L_b61;
            }
            v28 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v9) ^ 0x80000000));
            v18 = v28 * v14;
            v19 = v28;
            v20 = 0.0f;
            v21 = 0.0f;
        }
    } else {
        v29 = (uint128_t)as_u32(v7 * v4 + v8 * v5 + v11 * v6) ^ 0x80000000;
        v30 = as_f32((uint32_t)v29) * v13 - v14 * v12;
        v31 = v14 * v13 - as_f32((uint32_t)v29) * v9;
        if (!(v30 >= 0.0f)) {
            if (!(v31 >= 0.0f)) {
                if (!(v14 >= 0.0f)) {
                    if (!(as_f32(as_u32(v14) ^ 0x80000000) >= v9)) {
                        v32 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v9) ^ 0x80000000));
                        v18 = v32 * v14;
                        v19 = v32;
                        v20 = 0.0f;
                        v21 = 0.0f;
                        goto L_b60;
                    }
                    v18 = v14 + v14 + v9;
                    v19 = 1.0f;
                    v20 = 0.0f;
                    v21 = 0.0f;
                    goto L_b60;
                }
                if (as_f32((uint32_t)v29) >= 0.0f) {
                    v19 = 0.0f;
                    v20 = 0.0f;
                    v25 = v15;
                    v21 = 0.0f;
                    goto L_b61;
                }
            } else {
                if (v31 > v16) {
                    v33 = v14 + v13;
                    if (!(v33 >= 0.0f)) {
                        v34 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29);
                        if (!(as_f32(as_u32(v33) ^ 0x80000000) >= v9)) {
                            v19 = as_f32(as_u32(v33 / v9) ^ 0x80000000);
                            v18 = v33 * v19 + v12 + v34;
                            v20 = 1.0f;
                            v21 = 0.0f;
                            goto L_b60;
                        }
                        v19 = 1.0f;
                        v20 = 1.0f;
                        v25 = v33 + v33 + v34 + (v12 + v9 + v15);
                        v21 = 0.0f;
                        goto L_b61;
                    }
                }
                if (as_f32((uint32_t)v29) >= 0.0f) {
                    v19 = 0.0f;
                    v20 = 0.0f;
                    v25 = v15;
                    v21 = 0.0f;
                    goto L_b61;
                }
            }
            if (!(as_f32((uint32_t)v29 ^ 0x80000000) >= v12)) {
                v35 = as_f32((uint32_t)(insert128(v29, as_u32(as_f32((uint32_t)v29) / v12), 0, 32) ^ 0x80000000));
                v18 = v35 * as_f32((uint32_t)v29);
                v19 = 0.0f;
                v20 = v35;
                v21 = 0.0f;
            } else {
                v36 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29);
                v19 = 0.0f;
                v21 = 0.0f;
                v18 = v36 + v12;
                v20 = 1.0f;
            }
        } else if (v30 > v16) {
            if (!(v31 >= 0.0f)) {
                if (!(as_f32(as_u32(v14) ^ 0x80000000) >= v9)) {
                    if (!(v14 >= 0.0f)) {
                        v37 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v9) ^ 0x80000000));
                        v18 = v37 * v14;
                        v19 = v37;
                        v20 = 0.0f;
                        v21 = 0.0f;
                        goto L_b60;
                    }
                    v19 = 0.0f;
                    v20 = 0.0f;
                    v25 = v15;
                    v21 = 0.0f;
                    goto L_b61;
                }
            } else if (v31 > v16) {
                v38 = v14 + v13;
                if (!(as_f32(as_u32(v38) ^ 0x80000000) > v9)) {
                    if (!(v38 >= 0.0f)) {
                        v39 = v38;
                        v20 = 1.0f;
                        v19 = as_f32(as_u32(v39 / v9) ^ 0x80000000);
                        v18 = v39 * v19 + v12 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29));
                        v21 = 0.0f;
                        goto L_b60;
                    }
                    v18 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v12;
                    v19 = 0.0f;
                    v20 = 1.0f;
                    v21 = 0.0f;
                    goto L_b60;
                }
            }
            v40 = as_f32((uint32_t)v29) + v13;
            if (!(v40 >= 0.0f)) {
                v41 = v14 + v14;
                if (as_f32(as_u32(v40) ^ 0x80000000) >= v12) {
                    v42 = v40;
                    v19 = 1.0f;
                    v20 = 1.0f;
                    v25 = v42 + v42 + v41 + (v12 + v9 + v15);
                    v21 = 0.0f;
                    goto L_b61;
                }
                v20 = as_f32(as_u32(v40 / v12) ^ 0x80000000);
                v18 = v40 * v20 + v9 + v41;
                v19 = 1.0f;
                v21 = 0.0f;
            } else {
                v20 = 0.0f;
                v19 = 1.0f;
                v18 = v14 + v14 + v9;
                v21 = v20;
            }
        } else if (!(v31 >= 0.0f)) {
            if (v14 >= 0.0f) {
                v19 = 0.0f;
                v20 = 0.0f;
                v25 = v15;
                v21 = 0.0f;
                goto L_b61;
            }
            if (!(as_f32(as_u32(v14) ^ 0x80000000) >= v9)) {
                v43 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v9) ^ 0x80000000));
                v18 = v43 * v14;
                v19 = v43;
                v20 = 0.0f;
                v21 = 0.0f;
            } else {
                v18 = v14 + v14 + v9;
                v19 = 1.0f;
                v20 = 0.0f;
                v21 = 0.0f;
            }
        } else if (v31 > v16) {
            v44 = v14 + v13;
            if (!(v44 >= 0.0f)) {
                if (as_f32(as_u32(v44) ^ 0x80000000) >= v9) {
                    v45 = v44 + v44;
                    v19 = 1.0f;
                    v20 = 1.0f;
                    v25 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v45 + (v12 + v9 + v15);
                    v21 = 0.0f;
                    goto L_b61;
                }
                v46 = v44;
                v20 = 1.0f;
                v19 = as_f32(as_u32(v46 / v9) ^ 0x80000000);
                v18 = v46 * v19 + v12 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29));
                v21 = 0.0f;
            } else {
                v18 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v12;
                v19 = 0.0f;
                v20 = 1.0f;
                v21 = 0.0f;
            }
        } else {
            v47 = 1.0f / v16;
            v20 = v31 * v47;
            v19 = v30 * v47;
            v18 = (v20 * v12 + v19 * v13 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29))) * v20 + (v20 * v13 + v19 * v9 + (v14 + v14)) * v19;
            v21 = 0.0f;
        }
    }
L_b60:
    v25 = v18 + v15;
L_b61:
    if (a3 != NULL) {
        *(float_u *)a3 = v19;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v20;
    }
    return f32_max_x86(v25, v21);
}
