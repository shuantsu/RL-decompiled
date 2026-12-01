/* sub_1419b1b50 @ 0x1419b1b50
 * 1728 bytes, 66 blocks, 399 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 0 loops, 22 gotos, 3 labels
 * premises: P5 26 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1419b1b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1419b1b50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1b50_1) == 12, "");

struct s_1419b1b50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1b50_3) == 12, "");

struct s_1419b1b50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1b50_0) == 12, "");

struct s_1419b1b50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1b50_2) == 12, "");

// 0x1419b1b50 sub_1419b1b50 (1728 bytes)
// likely: the result (heuristic)
uint128_t sub_1419b1b50(struct s_1419b1b50_0 *a1, struct s_1419b1b50_1 *a2, struct s_1419b1b50_2 *a3, struct s_1419b1b50_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v24, v26,
        v30, v31, v32, v35, v38, v40, v41, v44, v45;
    uint128_t v19, v20, v23, v25, v27, v28, v29, v33, v34, v36, v37, v39, v42, v43, v46, v47;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = a4->f0x4_f32;
    v7 = a4->f0x0_f32;
    v8 = a4->f0x8_f32;
    v9 = a1->f0x0_f32 - a3->f0x0_f32;
    v10 = a1->f0x4_f32 - a3->f0x4_f32;
    v11 = v4 * v4 + v3 * v3 + v5 * v5;
    v12 = a1->f0x8_f32 - a3->f0x8_f32;
    v13 = v7 * v4 + v6 * v3 + v8 * v5;
    v14 = v7 * v7 + v6 * v6 + v8 * v8;
    v15 = v4 * v9 + v3 * v10 + v5 * v12;
    v16 = as_f32(as_u32(v13) ^ 0x80000000);
    v17 = v9 * v9 + v10 * v10 + v12 * v12;
    v18 = as_f32(as_u32(v14 * v11 - v16 * v16) & 0x7fffffff);
    if (!(v18 >= 0.01f)) {
        if (!(v16 > 0.0f)) {
            if (!(as_f32(as_u32(v15) ^ 0x80000000) >= v11)) {
                if (!(v15 > 0.0f)) {
                    v19 = (uint128_t)as_u32(v15 / v11) ^ 0x80000000;
                    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v15), 0, 32);
                    v21 = as_f32((uint32_t)v19);
                    v22 = 0.0f;
                } else {
                    v23 = (uint128_t)as_u32(v7 * v9 + v6 * v10 + v8 * v12) ^ 0x80000000;
                    v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v23);
                    if (!(v15 >= v13)) {
                        v22 = as_f32(as_u32(v15 / v16) ^ 0x80000000);
                        v20 = insert128(v23, as_u32((v24 + v22 * v14) * v22), 0, 32);
                        v21 = 0.0f;
                    } else {
                        v20 = insert128(v23, as_u32(v24 + v14), 0, 32);
                        v21 = 0.0f;
                        v22 = 1.0f;
                    }
                }
            } else {
                v20 = (uint128_t)as_u32(v15 + v15 + v11);
                v21 = 1.0f;
                v22 = 0.0f;
            }
        } else {
            if (v15 >= 0.0f) {
                v21 = 0.0f;
                v22 = 0.0f;
                v25 = (uint128_t)as_u32(v17);
                goto L_b60;
            }
            if (as_f32(as_u32(v15) ^ 0x80000000) > v11) {
                v26 = v15 + v11;
                v27 = (uint128_t)as_u32(v7 * v9 + v6 * v10 + v8 * v12) ^ 0x80000000;
                if (!(as_f32(as_u32(v26) ^ 0x80000000) >= v16)) {
                    v22 = as_f32(as_u32(v26 / v16) ^ 0x80000000);
                    v21 = 1.0f;
                    v25 = insert128(v27, as_u32((as_f32((uint32_t)v27) + as_f32((uint32_t)v27) + (v16 + v16) + v22 * v14) * v22 + (v15 + v15 + v11 + v17)), 0, 32);
                    goto L_b60;
                }
                v21 = 1.0f;
                v22 = 1.0f;
                v25 = (uint128_t)as_u32(v15 + v15 + (v16 + v16) + (as_f32((uint32_t)v27) + as_f32((uint32_t)v27)) + (v14 + v11 + v17));
                goto L_b60;
            }
            v28 = (uint128_t)as_u32(v15 / v11) ^ 0x80000000;
            v20 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v15), 0, 32);
            v21 = as_f32((uint32_t)v28);
            v22 = 0.0f;
        }
    } else {
        v29 = (uint128_t)as_u32(v7 * v9 + v6 * v10 + v8 * v12) ^ 0x80000000;
        v30 = as_f32((uint32_t)v29) * v16 - v15 * v14;
        v31 = v15 * v16 - as_f32((uint32_t)v29) * v11;
        if (!(v30 >= 0.0f)) {
            if (!(v31 >= 0.0f)) {
                if (!(v15 >= 0.0f)) goto L_1419b1fcd;
                if (as_f32((uint32_t)v29) >= 0.0f) {
                    v21 = 0.0f;
                    v22 = 0.0f;
                    v25 = (uint128_t)as_u32(v17);
                    goto L_b60;
                }
            } else {
                if (v31 > v18) {
                    v32 = v15 + v16;
                    if (!(v32 >= 0.0f)) {
                        if (!(as_f32(as_u32(v32) ^ 0x80000000) >= v11)) {
                            v33 = (uint128_t)as_u32(v32);
                            v22 = 1.0f;
                            v21 = as_f32(as_u32(as_f32((uint32_t)v33) / v11) ^ 0x80000000);
                            v20 = insert128(v33, as_u32(as_f32((uint32_t)v33) * v21 + v14 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29))), 0, 32);
                            goto L_b59;
                        }
                        v34 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v29)), 0, 32);
                        v35 = v32 + v32;
                        v21 = 1.0f;
                        v22 = 1.0f;
                        v25 = insert128(v34, as_u32(as_f32((uint32_t)v34) + v35 + (v14 + v11 + v17)), 0, 32);
                        goto L_b60;
                    }
                }
                if (as_f32((uint32_t)v29) >= 0.0f) {
                    v21 = 0.0f;
                    v22 = 0.0f;
                    v25 = (uint128_t)as_u32(v17);
                    goto L_b60;
                }
            }
            if (!(as_f32((uint32_t)v29 ^ 0x80000000) >= v14)) {
                v36 = insert128(v29, as_u32(as_f32((uint32_t)v29) / v14), 0, 32) ^ 0x80000000;
                v20 = insert128(v36, as_u32(as_f32((uint32_t)v36) * as_f32((uint32_t)v29)), 0, 32);
                v21 = 0.0f;
                v22 = as_f32((uint32_t)v36);
                goto L_b59;
            }
            v20 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v14), 0, 32);
            v21 = 0.0f;
            v22 = 1.0f;
            goto L_b59;
        }
        if (v30 > v18) {
            if (!(v31 >= 0.0f)) {
                if (!(as_f32(as_u32(v15) ^ 0x80000000) >= v11)) {
                    if (!(v15 >= 0.0f)) {
                        v37 = (uint128_t)as_u32(v15 / v11) ^ 0x80000000;
                        v20 = insert128(v37, as_u32(as_f32((uint32_t)v37) * v15), 0, 32);
                        v21 = as_f32((uint32_t)v37);
                        v22 = 0.0f;
                        goto L_b59;
                    }
                    v21 = 0.0f;
                    v22 = 0.0f;
                    v25 = (uint128_t)as_u32(v17);
                    goto L_b60;
                }
            } else if (v31 > v18) {
                v38 = v15 + v16;
                if (!(as_f32(as_u32(v38) ^ 0x80000000) > v11)) {
                    if (!(v38 >= 0.0f)) {
                        v39 = (uint128_t)as_u32(v38);
                        v22 = 1.0f;
                        v21 = as_f32(as_u32(as_f32((uint32_t)v39) / v11) ^ 0x80000000);
                        v20 = insert128(v39, as_u32(as_f32((uint32_t)v39) * v21 + v14 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29))), 0, 32);
                        goto L_b59;
                    }
                    v20 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v14), 0, 32);
                    v21 = 0.0f;
                    v22 = 1.0f;
                    goto L_b59;
                }
            }
            v40 = as_f32((uint32_t)v29) + v16;
            if (v40 >= 0.0f) {
                v20 = (uint128_t)as_u32(v15 + v15 + v11);
                v21 = 1.0f;
                v22 = 0.0f;
                goto L_b59;
            }
            v41 = v15 + v15;
            if (!(as_f32(as_u32(v40) ^ 0x80000000) >= v14)) {
                v22 = as_f32(as_u32(v40 / v14) ^ 0x80000000);
                v20 = insert128(v29, as_u32(v40 * v22 + v11 + v41), 0, 32);
                v21 = 1.0f;
                goto L_b59;
            }
            v42 = insert128(v29, as_u32(v40), 0, 32);
            v21 = 1.0f;
            v22 = 1.0f;
            v43 = insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v42)), 0, 32);
        } else {
            if (!(v31 >= 0.0f)) {
                if (!(v15 >= 0.0f)) goto L_1419b1fcd;
                v21 = 0.0f;
                v22 = 0.0f;
                v25 = (uint128_t)as_u32(v17);
                goto L_b60;
            }
            if (!(v31 > v18)) {
                v44 = 1.0f / v18;
                v22 = v31 * v44;
                v21 = v30 * v44;
                v20 = (uint128_t)as_u32((v22 * v16 + v21 * v11 + (v15 + v15)) * v21 + (v22 * v14 + v21 * v16 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29))) * v22);
                goto L_b59;
            }
            v45 = v15 + v16;
            if (v45 >= 0.0f) {
                v20 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v29) + v14), 0, 32);
                v21 = 0.0f;
                v22 = 1.0f;
                goto L_b59;
            }
            if (!(as_f32(as_u32(v45) ^ 0x80000000) >= v11)) {
                v46 = (uint128_t)as_u32(v45);
                v22 = 1.0f;
                v21 = as_f32(as_u32(as_f32((uint32_t)v46) / v11) ^ 0x80000000);
                v20 = insert128(v46, as_u32(as_f32((uint32_t)v46) * v21 + v14 + (as_f32((uint32_t)v29) + as_f32((uint32_t)v29))), 0, 32);
                goto L_b59;
            }
            v41 = v45 + v45;
            v21 = 1.0f;
            v22 = 1.0f;
            v43 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v29)), 0, 32);
        }
        v25 = insert128(v43, as_u32(as_f32((uint32_t)v43) + v41 + (v14 + v11 + v17)), 0, 32);
        goto L_b60;
    L_1419b1fcd:
        if (!(as_f32(as_u32(v15) ^ 0x80000000) >= v11)) {
            v47 = (uint128_t)as_u32(v15 / v11) ^ 0x80000000;
            v20 = insert128(v47, as_u32(as_f32((uint32_t)v47) * v15), 0, 32);
            v21 = as_f32((uint32_t)v47);
            v22 = 0.0f;
        } else {
            v20 = (uint128_t)as_u32(v15 + v15 + v11);
            v21 = 1.0f;
            v22 = 0.0f;
        }
    }
L_b59:
    v25 = insert128(v20, as_u32(as_f32((uint32_t)v20) + v17), 0, 32);
L_b60:
    if (v2 != NULL) {
        *(float_u *)v2 = v21;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v22;
    }
    return v25 & 0x7fffffff;
}
