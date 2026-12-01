/* sub_141789d60 @ 0x141789d60
 * 1293 bytes, 48 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141789db1 sub_141771df0
 *   0x141789dc1 sub_141771df0
 *   0x141789dd1 sub_141771df0
 * structure: 23 ifs, 0 switches, 0 loops, 17 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141789d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

// 0x141789d60 sub_141789d60 (1293 bytes)
// likely: the result (heuristic)
uint128_t sub_141789d60(struct s_141771df0_2 *a1, struct s_141771df0_0 *a2, struct s_141771df0_0 *a3, struct s_141771df0_0 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v26, v27, v28, v30, v31, v32, v34, v36;
    uint128_t v22, v24, v25, v29, v33, v35, v37, v38, v39, v40;
    void *v41, *v42;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    sub_141771df0(a3, &local_b8, a2);
    sub_141771df0(a4, &local_a8, a2);
    sub_141771df0(a2, &local_98, a1);
    v1 = as_f32(local_b8);
    v2 = as_f32(local_b4);
    v3 = as_f32(local_b0);
    v4 = as_f32(local_a8);
    v5 = as_f32(local_a4);
    v6 = as_f32(local_a0);
    v7 = as_f32(local_98);
    v8 = as_f32(local_94);
    v9 = as_f32(local_90);
    v10 = v1 * v1 + v2 * v2 + v3 * v3;
    v11 = v4 * v1 + v5 * v2 + v6 * v3;
    v12 = v4 * v4 + v5 * v5 + v6 * v6;
    v13 = v7 * v1 + v8 * v2 + v9 * v3;
    v14 = v7 * v7 + v8 * v8 + v9 * v9;
    v15 = v7 * v4 + v8 * v5 + v9 * v6;
    v16 = v15 * v11 - v13 * v12;
    v17 = v13 * v11 - v15 * v10;
    v18 = as_f32(as_u32(v12 * v10 - v11 * v11) & 0x7fffffff);
    if (v17 + v16 > v18) {
        if (v16 >= 0.0f) {
            if (!(v17 >= 0.0f)) {
                v19 = v15 + v11;
                v20 = v13 + v10;
                if (!(v20 > v19)) {
                    if (!(v20 > 0.0f)) {
                        v21 = 0.0f;
                        v22 = (uint128_t)as_u32(v13 + v13 + v10);
                        v23 = 1.0f;
                        goto L_b42;
                    }
                    if (!(v13 >= 0.0f)) {
                        v24 = (uint128_t)as_u32(v13 / v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v22 = insert128(v24, as_u32(as_f32((uint32_t)v24) * v13), 0, 32);
                        v23 = as_f32((uint32_t)v24);
                        v21 = 0.0f;
                        goto L_b42;
                    }
                    v23 = 0.0f;
                    v21 = 0.0f;
                    v25 = (uint128_t)as_u32(v14);
                    goto L_b43;
                }
                v26 = v20 - v19;
                v27 = v10 - (v11 + v11) + v12;
                if (!(v26 >= v27)) {
                    v28 = v26 / v27;
                    v23 = 1.0f - v28;
                    v29 = (uint128_t)as_u32(v28);
                    v22 = insert128(v29, as_u32((as_f32((uint32_t)v29) * v12 + v23 * v11 + (v15 + v15)) * as_f32((uint32_t)v29) + (as_f32((uint32_t)v29) * v11 + v23 * v10 + (v13 + v13)) * v23), 0, 32);
                    v21 = as_f32((uint32_t)v29);
                    goto L_b42;
                }
                v23 = 0.0f;
                v22 = (uint128_t)as_u32(v15 + v15 + v12);
                v21 = 1.0f;
                goto L_b42;
            }
            v30 = v15 + v12 - v11 - v13;
            if (!(v30 > 0.0f)) {
                v23 = 0.0f;
                v22 = (uint128_t)as_u32(v15 + v15 + v12);
                v21 = 1.0f;
                goto L_b42;
            }
        } else {
            v31 = v13 + v11;
            v32 = v15 + v12;
            if (!(v32 > v31)) {
                if (!(v32 > 0.0f)) {
                    v23 = 0.0f;
                    v22 = (uint128_t)as_u32(v15 + v15 + v12);
                    v21 = 1.0f;
                    goto L_b42;
                }
                if (!(v15 >= 0.0f)) {
                    v33 = (uint128_t)as_u32(v15 / v12) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v22 = insert128(v33, as_u32(as_f32((uint32_t)v33) * v15), 0, 32);
                    v23 = 0.0f;
                    v21 = as_f32((uint32_t)v33);
                    goto L_b42;
                }
                v23 = 0.0f;
                v21 = 0.0f;
                v25 = (uint128_t)as_u32(v14);
                goto L_b43;
            }
            v30 = v32 - v31;
        }
        v34 = v10 - (v11 + v11) + v12;
        if (!(v30 >= v34)) {
            v23 = v30 / v34;
            v35 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
            v22 = insert128(v35, as_u32((as_f32((uint32_t)v35) * v12 + v23 * v11 + (v15 + v15)) * as_f32((uint32_t)v35) + (as_f32((uint32_t)v35) * v11 + v23 * v10 + (v13 + v13)) * v23), 0, 32);
            v21 = as_f32((uint32_t)v35);
        } else {
            v21 = 0.0f;
            v22 = (uint128_t)as_u32(v13 + v13 + v10);
            v23 = 1.0f;
        }
    } else {
        if (v16 >= 0.0f) {
            if (v17 >= 0.0f) {
                if (!f32_lessgreater(v18, 0.0f)) {
                    v23 = 0.0f;
                    v21 = 0.0f;
                    v25 = 0x7f7fffff;
                    goto L_b43;
                }
                v36 = 1.0f / v18;
                v23 = v16 * v36;
                v37 = (uint128_t)as_u32(v17 * v36);
                v22 = insert128(v37, as_u32((as_f32((uint32_t)v37) * v12 + v23 * v11 + (v15 + v15)) * as_f32((uint32_t)v37) + (as_f32((uint32_t)v37) * v11 + v23 * v10 + (v13 + v13)) * v23), 0, 32);
                v21 = as_f32((uint32_t)v37);
                goto L_b42;
            }
            if (v13 >= 0.0f) {
                v23 = 0.0f;
                v21 = 0.0f;
                v25 = (uint128_t)as_u32(v14);
                goto L_b43;
            }
            if (as_f32(as_u32(v13) ^ 0x80000000) >= v10) {
                v21 = 0.0f;
                v22 = (uint128_t)as_u32(v13 + v13 + v10);
                v23 = 1.0f;
                goto L_b42;
            }
            v38 = 0x80000000;
        } else {
            if (v17 >= 0.0f || v13 >= 0.0f) {
                if (v15 >= 0.0f) {
                    v23 = 0.0f;
                    v21 = 0.0f;
                    v25 = (uint128_t)as_u32(v14);
                    goto L_b43;
                }
                if (!(as_f32(as_u32(v15) ^ 0x80000000) >= v12)) {
                    v39 = (uint128_t)as_u32(v15 / v12) ^ 0x80000000;
                    v22 = insert128(v39, as_u32(as_f32((uint32_t)v39) * v15), 0, 32);
                    v23 = 0.0f;
                    v21 = as_f32((uint32_t)v39);
                    goto L_b42;
                }
                v23 = 0.0f;
                v22 = (uint128_t)as_u32(v15 + v15 + v12);
                v21 = 1.0f;
                goto L_b42;
            }
            if (as_f32(as_u32(v13) ^ 0x80000000) >= v10) {
                v22 = (uint128_t)as_u32(v13 + v13 + v10);
                v23 = 1.0f;
                v21 = 0.0f;
                goto L_b42;
            }
            v38 = 0x80000000;
        }
        v40 = (uint128_t)as_u32(v13 / v10) ^ v38;
        v22 = insert128(v40, as_u32(as_f32((uint32_t)v40) * v13), 0, 32);
        v23 = as_f32((uint32_t)v40);
        v21 = 0.0f;
    }
L_b42:
    v25 = insert128(v22, as_u32(as_f32((uint32_t)v22) + v14), 0, 32);
L_b43:
    v41 = (void *)a5;
    if (v41 != NULL) {
        *(float_u *)v41 = v23;
    }
    v42 = (void *)a6;
    if (v42 != NULL) {
        *(float_u *)v42 = v21;
    }
    return v25 & 0x7fffffff;
}
