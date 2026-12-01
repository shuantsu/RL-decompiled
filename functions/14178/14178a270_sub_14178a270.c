/* sub_14178a270 @ 0x14178a270
 * 1273 bytes, 48 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 0 loops, 17 gotos, 2 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14178a270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765770_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14178a270_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a270_2) == 12, "");

struct s_14178a270_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a270_3) == 12, "");

struct s_14178a270_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a270_1) == 12, "");

struct s_14178a270_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a270_0) == 12, "");

// 0x14178a270 sub_14178a270 (1273 bytes)
// likely: the result (heuristic)
uint128_t sub_14178a270(struct s_14178a270_0 *a1, struct s_14178a270_1 *a2, struct s_14178a270_2 *a3, struct s_14178a270_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v31, v32, v33, v35, v36, v37, v39, v41;
    uint128_t v27, v29, v30, v34, v38, v40, v42, v43, v44, v45;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x8_f32;
    v4 = a3->f0x8_f32 - v3;
    v5 = a2->f0x0_f32;
    v6 = a4->f0x8_f32 - v3;
    v7 = v3 - a1->f0x8_f32;
    v8 = a3->f0x0_f32 - v5;
    v9 = a4->f0x0_f32 - v5;
    v10 = a2->f0x4_f32;
    v11 = v5 - a1->f0x0_f32;
    v12 = a3->f0x4_f32 - v10;
    v13 = a4->f0x4_f32 - v10;
    v14 = v10 - a1->f0x4_f32;
    v15 = v8 * v8 + v12 * v12 + v4 * v4;
    v16 = v13 * v12 + v9 * v8 + v6 * v4;
    v17 = v13 * v13 + v9 * v9 + v6 * v6;
    v18 = v11 * v8 + v14 * v12 + v7 * v4;
    v19 = v14 * v13 + v11 * v9 + v7 * v6;
    v20 = v14 * v14 + v11 * v11 + v7 * v7;
    v21 = v19 * v16 - v18 * v17;
    v22 = v18 * v16 - v19 * v15;
    v23 = as_f32(as_u32(v17 * v15 - v16 * v16) & 0x7fffffff);
    if (v22 + v21 > v23) {
        if (v21 >= 0.0f) {
            if (!(v22 >= 0.0f)) {
                v24 = v19 + v16;
                v25 = v18 + v15;
                if (!(v25 > v24)) {
                    if (!(v25 > 0.0f)) {
                        v26 = 0.0f;
                        v27 = (uint128_t)as_u32(v18 + v18 + v15);
                        v28 = 1.0f;
                        goto L_b42;
                    }
                    if (!(v18 >= 0.0f)) {
                        v29 = (uint128_t)as_u32(v18 / v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v27 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v18), 0, 32);
                        v28 = as_f32((uint32_t)v29);
                        v26 = 0.0f;
                        goto L_b42;
                    }
                    v28 = 0.0f;
                    v26 = 0.0f;
                    v30 = (uint128_t)as_u32(v20);
                    goto L_b43;
                }
                v31 = v25 - v24;
                v32 = v15 - (v16 + v16) + v17;
                if (!(v31 >= v32)) {
                    v33 = v31 / v32;
                    v28 = 1.0f - v33;
                    v34 = (uint128_t)as_u32(v33);
                    v27 = insert128(v34, as_u32((as_f32((uint32_t)v34) * v17 + v28 * v16 + (v19 + v19)) * as_f32((uint32_t)v34) + (as_f32((uint32_t)v34) * v16 + v28 * v15 + (v18 + v18)) * v28), 0, 32);
                    v26 = as_f32((uint32_t)v34);
                    goto L_b42;
                }
                v28 = 0.0f;
                v27 = (uint128_t)as_u32(v19 + v19 + v17);
                v26 = 1.0f;
                goto L_b42;
            }
            v35 = v19 + v17 - v16 - v18;
            if (!(v35 > 0.0f)) {
                v28 = 0.0f;
                v27 = (uint128_t)as_u32(v19 + v19 + v17);
                v26 = 1.0f;
                goto L_b42;
            }
        } else {
            v36 = v18 + v16;
            v37 = v19 + v17;
            if (!(v37 > v36)) {
                if (!(v37 > 0.0f)) {
                    v28 = 0.0f;
                    v27 = (uint128_t)as_u32(v19 + v19 + v17);
                    v26 = 1.0f;
                    goto L_b42;
                }
                if (!(v19 >= 0.0f)) {
                    v38 = (uint128_t)as_u32(v19 / v17) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v27 = insert128(v38, as_u32(as_f32((uint32_t)v38) * v19), 0, 32);
                    v28 = 0.0f;
                    v26 = as_f32((uint32_t)v38);
                    goto L_b42;
                }
                v28 = 0.0f;
                v26 = 0.0f;
                v30 = (uint128_t)as_u32(v20);
                goto L_b43;
            }
            v35 = v37 - v36;
        }
        v39 = v15 - (v16 + v16) + v17;
        if (!(v35 >= v39)) {
            v28 = v35 / v39;
            v40 = insert128(0x3f800000, as_u32(1.0f - v28), 0, 32);
            v27 = insert128(v40, as_u32((as_f32((uint32_t)v40) * v17 + v28 * v16 + (v19 + v19)) * as_f32((uint32_t)v40) + (as_f32((uint32_t)v40) * v16 + v28 * v15 + (v18 + v18)) * v28), 0, 32);
            v26 = as_f32((uint32_t)v40);
        } else {
            v26 = 0.0f;
            v27 = (uint128_t)as_u32(v18 + v18 + v15);
            v28 = 1.0f;
        }
    } else {
        if (v21 >= 0.0f) {
            if (v22 >= 0.0f) {
                if (!f32_lessgreater(v23, 0.0f)) {
                    v28 = 0.0f;
                    v26 = 0.0f;
                    v30 = 0x7f7fffff;
                    goto L_b43;
                }
                v41 = 1.0f / v23;
                v28 = v21 * v41;
                v42 = (uint128_t)as_u32(v22 * v41);
                v27 = insert128(v42, as_u32((as_f32((uint32_t)v42) * v17 + v28 * v16 + (v19 + v19)) * as_f32((uint32_t)v42) + (as_f32((uint32_t)v42) * v16 + v28 * v15 + (v18 + v18)) * v28), 0, 32);
                v26 = as_f32((uint32_t)v42);
                goto L_b42;
            }
            if (v18 >= 0.0f) {
                v28 = 0.0f;
                v26 = 0.0f;
                v30 = (uint128_t)as_u32(v20);
                goto L_b43;
            }
            if (as_f32(as_u32(v18) ^ 0x80000000) >= v15) {
                v26 = 0.0f;
                v27 = (uint128_t)as_u32(v18 + v18 + v15);
                v28 = 1.0f;
                goto L_b42;
            }
            v43 = 0x80000000;
        } else {
            if (v22 >= 0.0f || v18 >= 0.0f) {
                if (v19 >= 0.0f) {
                    v28 = 0.0f;
                    v26 = 0.0f;
                    v30 = (uint128_t)as_u32(v20);
                    goto L_b43;
                }
                if (!(as_f32(as_u32(v19) ^ 0x80000000) >= v17)) {
                    v44 = (uint128_t)as_u32(v19 / v17) ^ 0x80000000;
                    v27 = insert128(v44, as_u32(as_f32((uint32_t)v44) * v19), 0, 32);
                    v28 = 0.0f;
                    v26 = as_f32((uint32_t)v44);
                    goto L_b42;
                }
                v28 = 0.0f;
                v27 = (uint128_t)as_u32(v19 + v19 + v17);
                v26 = 1.0f;
                goto L_b42;
            }
            if (as_f32(as_u32(v18) ^ 0x80000000) >= v15) {
                v27 = (uint128_t)as_u32(v18 + v18 + v15);
                v28 = 1.0f;
                v26 = 0.0f;
                goto L_b42;
            }
            v43 = 0x80000000;
        }
        v45 = (uint128_t)as_u32(v18 / v15) ^ v43;
        v27 = insert128(v45, as_u32(as_f32((uint32_t)v45) * v18), 0, 32);
        v28 = as_f32((uint32_t)v45);
        v26 = 0.0f;
    }
L_b42:
    v30 = insert128(v27, as_u32(as_f32((uint32_t)v27) + v20), 0, 32);
L_b43:
    if (v2 != NULL) {
        *(float_u *)v2 = v28;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v26;
    }
    return v30 & 0x7fffffff;
}
