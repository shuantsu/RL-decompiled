/* sub_1419ad760 @ 0x1419ad760
 * 1218 bytes, 48 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 0 loops, 17 gotos, 2 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419ad760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1419ad760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad760_2) == 12, "");

struct s_1419ad760_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad760_3) == 12, "");

struct s_1419ad760_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad760_1) == 12, "");

struct s_1419ad760_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad760_0) == 12, "");

// 0x1419ad760 sub_1419ad760 (1218 bytes)
// likely: the result (heuristic)
float sub_1419ad760(struct s_1419ad760_0 *a1, struct s_1419ad760_1 *a2, struct s_1419ad760_2 *a3, struct s_1419ad760_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42;
    uint128_t v40;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x8_f32;
    v5 = a4->f0x8_f32;
    v6 = a4->f0x4_f32;
    v7 = a2->f0x4_f32 - a1->f0x4_f32;
    v8 = a2->f0x8_f32 - a1->f0x8_f32;
    v9 = a3->f0x0_f32;
    v10 = a4->f0x0_f32;
    v11 = a2->f0x0_f32 - a1->f0x0_f32;
    v12 = v9 * v9 + v3 * v3 + v4 * v4;
    v13 = v10 * v9 + v6 * v3 + v5 * v4;
    v14 = v9 * v11 + v3 * v7 + v4 * v8;
    v15 = v10 * v10 + v6 * v6 + v5 * v5;
    v16 = v10 * v11 + v6 * v7 + v5 * v8;
    v17 = v11 * v11 + v7 * v7 + v8 * v8;
    v18 = v16 * v13 - v14 * v15;
    v19 = v14 * v13 - v16 * v12;
    v20 = as_f32(as_u32(v15 * v12 - v13 * v13) & 0x7fffffff);
    if (v19 + v18 > v20) {
        if (v18 >= 0.0f) {
            if (!(v19 >= 0.0f)) {
                v21 = v16 + v13;
                v22 = v14 + v12;
                if (v22 > v21) {
                    v23 = v22 - v21;
                    v24 = v12 - (v13 + v13) + v15;
                    if (v23 >= v24) {
                        v25 = v16 + v16 + v15;
                        v26 = 0.0f;
                        v27 = 1.0f;
                        goto L_b39;
                    }
                    v28 = v23 / v24;
                    v26 = 1.0f - v28;
                    v29 = v28;
                    v25 = (v29 * v15 + v26 * v13 + (v16 + v16)) * v29 + (v29 * v13 + v26 * v12 + (v14 + v14)) * v26;
                    v27 = v29;
                    goto L_b39;
                }
                if (!(v22 > 0.0f)) {
                    v25 = v14 + v14 + v12;
                    v26 = 1.0f;
                    v27 = 0.0f;
                    goto L_b39;
                }
                if (!(v14 >= 0.0f)) {
                    v30 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v12) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v25 = v30 * v14;
                    v26 = v30;
                    v27 = 0.0f;
                    goto L_b39;
                }
                v26 = 0.0f;
                v27 = 0.0f;
                v31 = v17;
                goto L_b40;
            }
            v32 = v16 + v15 - v13 - v14;
            if (!(v32 > 0.0f)) {
                v25 = v16 + v16 + v15;
                v26 = 0.0f;
                v27 = 1.0f;
                goto L_b39;
            }
        } else {
            v33 = v14 + v13;
            v34 = v16 + v15;
            if (!(v34 > v33)) {
                if (!(v34 > 0.0f)) {
                    v25 = v16 + v16 + v15;
                    v26 = 0.0f;
                    v27 = 1.0f;
                    goto L_b39;
                }
                if (!(v16 >= 0.0f)) {
                    v35 = as_f32((uint32_t)((uint128_t)as_u32(v16 / v15) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v25 = v35 * v16;
                    v26 = 0.0f;
                    v27 = v35;
                    goto L_b39;
                }
                v26 = 0.0f;
                v27 = 0.0f;
                v31 = v17;
                goto L_b40;
            }
            v32 = v34 - v33;
        }
        v36 = v12 - (v13 + v13) + v15;
        if (!(v32 >= v36)) {
            v26 = v32 / v36;
            v37 = 1.0f - v26;
            v25 = (v37 * v15 + v26 * v13 + (v16 + v16)) * v37 + (v37 * v13 + v26 * v12 + (v14 + v14)) * v26;
            v27 = v37;
        } else {
            v25 = v14 + v14 + v12;
            v26 = 1.0f;
            v27 = 0.0f;
        }
    } else {
        if (v18 >= 0.0f) {
            if (v19 >= 0.0f) {
                if (!f32_lessgreater(v20, 0.0f)) {
                    v26 = 0.0f;
                    v27 = 0.0f;
                    v31 = 3.4028235e38f;
                    goto L_b40;
                }
                v38 = 1.0f / v20;
                v26 = v18 * v38;
                v39 = v19 * v38;
                v25 = (v39 * v15 + v26 * v13 + (v16 + v16)) * v39 + (v39 * v13 + v26 * v12 + (v14 + v14)) * v26;
                v27 = v39;
                goto L_b39;
            }
            if (v14 >= 0.0f) {
                v26 = 0.0f;
                v27 = 0.0f;
                v31 = v17;
                goto L_b40;
            }
            if (as_f32(as_u32(v14) ^ 0x80000000) >= v12) {
                v25 = v14 + v14 + v12;
                v26 = 1.0f;
                v27 = 0.0f;
                goto L_b39;
            }
            v40 = 0x80000000;
        } else {
            if (v19 >= 0.0f || v14 >= 0.0f) {
                if (v16 >= 0.0f) {
                    v26 = 0.0f;
                    v27 = 0.0f;
                    v31 = v17;
                    goto L_b40;
                }
                if (!(as_f32(as_u32(v16) ^ 0x80000000) >= v15)) {
                    v41 = as_f32((uint32_t)((uint128_t)as_u32(v16 / v15) ^ 0x80000000));
                    v25 = v41 * v16;
                    v26 = 0.0f;
                    v27 = v41;
                    goto L_b39;
                }
                v25 = v16 + v16 + v15;
                v26 = 0.0f;
                v27 = 1.0f;
                goto L_b39;
            }
            if (as_f32(as_u32(v14) ^ 0x80000000) >= v12) {
                v25 = v14 + v14 + v12;
                v26 = 1.0f;
                v27 = 0.0f;
                goto L_b39;
            }
            v40 = 0x80000000;
        }
        v42 = as_f32((uint32_t)((uint128_t)as_u32(v14 / v12) ^ v40));
        v25 = v42 * v14;
        v26 = v42;
        v27 = 0.0f;
    }
L_b39:
    v31 = v25 + v17;
L_b40:
    if (v2 != NULL) {
        *(float_u *)v2 = v26;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v27;
    }
    return f32_max_x86(v31, 0.0f);
}
